/* hhplay.c: a headless mupen64plus frontend that plays a button script from power-on (Milestone 4 gameplay tests).
 *
 *   hhplay --core LIB --plugindir DIR --datadir DIR --configdir DIR --input hhinput.so --out DIR
 *          --script FILE [--sig FILE] [--load STATE --base FRAME] ROM
 *
 * It drives the core (Debian's libmupen64plus2) itself: Rice video, HLE RSP, no audio, and hhinput.so as the input
 * plugin, which asks this program for controller 0's buttons. The script is text, one command per line, frames
 * counted by the core's frame callback (as mupen64plus-ui-console's --testshots counts them):
 *
 *   F BUTTONS [X Y] [for N]  from frame F hold BUTTONS (A B Z L R S=start CU CD CL CR DU DD DL DR, joined by '+',
 *                            '-' for none) with the stick at X,Y (-80..80); with "for N" release after N frames
 *   shot F[,F...]            screenshot (OUT/shots/, numbered in order) at these frames
 *   watch N                  every N frames compare RAM with the --sig signatures (overlay text present in RAM) and
 *                            log changes to OUT/watch.log ("F +file012" / "F -file012")
 *   peek F ADDR WORDS        log WORDS words of RAM at ADDR (hex) to OUT/peek.log at frame F
 *   dump F PATH              write the 8 MiB RDRAM, big-endian, to PATH at frame F
 *   save F PATH              write a savestate (exploration only: a state belongs to one ROM's memory layout)
 *   poke F1 F2 ADDR VALUE N  write the N-byte (1, 2 or 4) big-endian VALUE at ADDR (hex) at every frame F1..F2 (a
 *                            "warp": tools/hh/shift_play.py resolves @SYMBOL addresses per ROM before this runs);
 *                            ADDR may be *PTR+OFF: at OFF from the pointer in the word at PTR (skipped while that word
 *                            is not a KSEG0 RAM address)
 *   end F                    stop at frame F
 * Lines starting with '#' are comments. The speed limiter is off. Frames are frames the game draws: a game that hangs
 * draws none, so a watchdog stops the run when no frame comes for HHPLAY_WATCHDOG seconds (default 30) and writes
 * "hung after frame F" to OUT/status (otherwise "ended at frame F") and the RAM to OUT/hang.ram. */
#include <dlfcn.h>
#include <pthread.h>
#include <time.h>
#include <unistd.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "m64p_types.h"
#include "m64p_frontend.h"
#include "m64p_config.h"
#include "m64p_debugger.h"

#define MAXEV 20000
#define MAXSIG 256
typedef struct { unsigned frame, value, until; } Event;           /* until = 0: held until the next event */
typedef struct { unsigned frame; int kind; unsigned addr, n; char path[512]; unsigned to, value, off; } Act; /* kind 0 shot 1 peek 2 dump 3 save 4 poke 5 poke through a pointer */
typedef struct { char name[64]; unsigned addr, len; unsigned char *bytes; int present; } Sig;

static Event ev[MAXEV]; static int nev;
static Act act[MAXEV]; static int nact;
static Sig sig[MAXSIG]; static int nsig;
static unsigned end_frame = 3600, watch_every = 0, base = 0, load_at = (unsigned)-1;
static volatile unsigned cur_buttons;
static const char *out, *load_path;
static FILE *watch_log, *peek_log;
static volatile time_t last_frame_time; static volatile unsigned last_frame; static volatile int hung;

static ptr_CoreDoCommand DoCommand;
static ptr_DebugMemGetPointer MemGetPointer;
static unsigned char *rdram;

static void die(const char *m, const char *a) { fprintf(stderr, "hhplay: %s %s\n", m, a ? a : ""); exit(2); }

static unsigned parse_buttons(char *s)
{
    static const struct { const char *n; unsigned bit; } B[] = {
        {"DR", 0}, {"DL", 1}, {"DD", 2}, {"DU", 3}, {"S", 4}, {"START", 4}, {"Z", 5}, {"B", 6}, {"A", 7},
        {"CR", 8}, {"CL", 9}, {"CD", 10}, {"CU", 11}, {"R", 12}, {"L", 13}};
    unsigned v = 0;
    if (!strcmp(s, "-")) return 0;
    for (char *t = strtok(s, "+"); t; t = strtok(NULL, "+")) {
        unsigned i;
        for (i = 0; i < sizeof B / sizeof B[0]; i++) if (!strcasecmp(t, B[i].n)) { v |= 1u << B[i].bit; break; }
        if (i == sizeof B / sizeof B[0]) die("unknown button", t);
    }
    return v;
}

static int cmp_ev(const void *a, const void *b)
{ const Event *x = a, *y = b; return x->frame < y->frame ? -1 : x->frame > y->frame; }

static void read_script(const char *path)
{
    FILE *f = fopen(path, "r"); char line[1024];
    if (!f) die("cannot open script", path);
    while (fgets(line, sizeof line, f)) {
        char *p = line; while (*p == ' ' || *p == '\t') p++;
        if (*p == '#' || *p == '\n' || !*p) continue;
        char w[8][512] = {{0}}; int n = sscanf(p, "%511s %511s %511s %511s %511s %511s %511s", w[0], w[1], w[2], w[3], w[4], w[5], w[6]);
        if (nev >= MAXEV || nact >= MAXEV) die("script too long", path);
        if (!strcmp(w[0], "end")) end_frame = strtoul(w[1], 0, 0);
        else if (!strcmp(w[0], "watch")) watch_every = strtoul(w[1], 0, 0);
        else if (!strcmp(w[0], "shot")) {
            for (char *t = strtok(w[1], ","); t; t = strtok(NULL, ",")) { act[nact].kind = 0; act[nact++].frame = strtoul(t, 0, 0); }
        } else if (!strcmp(w[0], "peek")) {
            act[nact] = (Act){strtoul(w[1], 0, 0), 1, strtoul(w[2], 0, 16), strtoul(w[3], 0, 0), ""}; nact++;
        } else if (!strcmp(w[0], "poke")) {
            int ind = n >= 4 && w[3][0] == '*';
            char *plus = ind ? strchr(w[3], '+') : NULL;
            act[nact] = (Act){strtoul(w[1], 0, 0), ind ? 5 : 4, strtoul(w[3] + ind, 0, 16), strtoul(w[5], 0, 0), "",
                              strtoul(w[2], 0, 0), strtoul(w[4], 0, 0), plus ? strtoul(plus + 1, 0, 16) : 0};
            if (n < 6 || (act[nact].n != 1 && act[nact].n != 2 && act[nact].n != 4)) die("bad poke", p);
            nact++;
        } else if (!strcmp(w[0], "dump") || !strcmp(w[0], "save")) {
            act[nact] = (Act){strtoul(w[1], 0, 0), w[0][0] == 'd' ? 2 : 3, 0, 0, ""};
            snprintf(act[nact].path, sizeof act[nact].path, "%s", w[2]); nact++;
        } else {
            char *e; unsigned fr = strtoul(w[0], &e, 0); int k = 2;
            if (*e) die("bad line", p);
            unsigned v = parse_buttons(w[1]);
            if (n >= 4 && strcmp(w[2], "for")) {
                v |= (unsigned)(atoi(w[2]) & 0xFF) << 16 | (unsigned)(atoi(w[3]) & 0xFF) << 24; k = 4;
            }
            unsigned until = 0;
            if (n > k && !strcmp(w[k], "for")) until = fr + strtoul(w[k + 1], 0, 0);
            ev[nev++] = (Event){fr, v, until};
        }
    }
    fclose(f);
    qsort(ev, nev, sizeof ev[0], cmp_ev);
}

static void read_sigs(const char *path)
{
    FILE *f = fopen(path, "r"); char name[64], hex[4096]; unsigned addr;
    if (!f) die("cannot open signatures", path);
    while (nsig < MAXSIG && fscanf(f, "%63s %x %4095s", name, &addr, hex) == 3) {
        Sig *s = &sig[nsig++]; snprintf(s->name, sizeof s->name, "%s", name);
        s->addr = addr; s->len = strlen(hex) / 2; s->bytes = malloc(s->len); s->present = 0;
        for (unsigned i = 0; i < s->len; i++) sscanf(hex + 2 * i, "%2hhx", &s->bytes[i]);
    }
    fclose(f);
}

static unsigned char ram8(unsigned a) { return rdram[(a & 0x7FFFFF) ^ 3]; }   /* RDRAM is host-endian words */

static void do_watch(unsigned fr)
{
    for (int i = 0; i < nsig; i++) {
        Sig *s = &sig[i]; int here = 1;
        for (unsigned j = 0; j < s->len && here; j++) here = ram8(s->addr + j) == s->bytes[j];
        if (here != s->present) { fprintf(watch_log, "%u %c%s\n", fr, here ? '+' : '-', s->name); s->present = here; }
    }
    fflush(watch_log);
}

static unsigned source(int control) { (void)control; return cur_buttons; }

static void *watchdog(void *arg)
{
    int limit = *(int *)arg;
    for (;;) {
        sleep(1);
        if (last_frame_time && time(NULL) - last_frame_time > limit) {
            char path[1024]; snprintf(path, sizeof path, "%s/hang.ram", out);   /* RAM as the game hung, for a post-mortem */
            FILE *f = rdram ? fopen(path, "wb") : NULL;
            if (f) { for (unsigned a = 0; a < 0x800000; a++) fputc(ram8(a), f); fclose(f); }
            hung = 1; DoCommand(M64CMD_STOP, 0, NULL); return NULL;
        }
    }
}

static void frame_cb(unsigned idx)
{
    last_frame_time = time(NULL);
    if (load_path && load_at == (unsigned)-1) { load_at = idx; DoCommand(M64CMD_STATE_LOAD, 1, (void *)load_path); return; }
    unsigned fr = load_path ? base + (idx - load_at) : idx;
    last_frame = fr;
    if (!rdram) rdram = MemGetPointer(M64P_DBG_PTR_RDRAM);
    unsigned v = 0;
    for (int i = 0; i < nev && ev[i].frame <= fr; i++) v = ev[i].until && fr >= ev[i].until ? 0 : ev[i].value;
    cur_buttons = v;
    for (int i = 0; i < nact; i++) {
        if (act[i].kind == 4 || act[i].kind == 5) {
            unsigned a = act[i].addr;
            if (act[i].kind == 5) {
                a = (unsigned)ram8(a) << 24 | ram8(a + 1) << 16 | ram8(a + 2) << 8 | ram8(a + 3);
                if (a < 0x80000000u || a >= 0x80800000u) continue;
                a += act[i].off;
            }
            if (fr >= act[i].frame && fr <= act[i].to)
                for (unsigned j = 0; j < act[i].n; j++)
                    rdram[((a + j) & 0x7FFFFF) ^ 3] = act[i].value >> 8 * (act[i].n - 1 - j);
            continue;
        }
        if (act[i].frame != fr) continue;
        if (act[i].kind == 0) DoCommand(M64CMD_TAKE_NEXT_SCREENSHOT, 0, NULL);
        else if (act[i].kind == 1) {
            fprintf(peek_log, "%u %08X:", fr, act[i].addr);
            for (unsigned j = 0; j < act[i].n; j++) {
                unsigned a = act[i].addr + 4 * j;
                fprintf(peek_log, " %02X%02X%02X%02X", ram8(a), ram8(a + 1), ram8(a + 2), ram8(a + 3));
            }
            fputc('\n', peek_log); fflush(peek_log);
        } else if (act[i].kind == 2) {
            FILE *f = fopen(act[i].path, "wb");
            if (f) { for (unsigned a = 0; a < 0x800000; a++) fputc(ram8(a), f); fclose(f); }
        } else DoCommand(M64CMD_STATE_SAVE, 1, act[i].path);
    }
    if (watch_every && fr % watch_every == 0) do_watch(fr);
    if (fr >= end_frame) DoCommand(M64CMD_STOP, 0, NULL);
}

static void debug_cb(void *ctx, int level, const char *msg)
{ fprintf(stderr, "%s: %s\n", (const char *)ctx, msg); (void)level; }

static void *load_plugin(void *core, const char *path, const char *tag)
{
    void *h = dlopen(path, RTLD_NOW | RTLD_LOCAL);
    if (!h) die("dlopen", dlerror());
    m64p_error (*start)(void *, void *, ptr_DebugCallback) = (m64p_error (*)(void *, void *, ptr_DebugCallback))dlsym(h, "PluginStartup");
    if (!start || start(core, (void *)tag, debug_cb)) die("PluginStartup failed", path);
    return h;
}

int main(int argc, char **argv)
{
    const char *corelib = 0, *plugindir = 0, *datadir = 0, *configdir = 0, *input = 0, *script = 0, *sigs = 0, *rom = 0;
    for (int i = 1; i < argc; i++) {
        const char *a = argv[i];
        if (i + 1 < argc && a[0] == '-' && a[1] == '-') {
            const char *v = argv[++i];
            if (!strcmp(a, "--core")) corelib = v; else if (!strcmp(a, "--plugindir")) plugindir = v;
            else if (!strcmp(a, "--datadir")) datadir = v; else if (!strcmp(a, "--configdir")) configdir = v;
            else if (!strcmp(a, "--input")) input = v; else if (!strcmp(a, "--out")) out = v;
            else if (!strcmp(a, "--script")) script = v; else if (!strcmp(a, "--sig")) sigs = v;
            else if (!strcmp(a, "--load")) load_path = v; else if (!strcmp(a, "--base")) base = strtoul(v, 0, 0);
            else die("unknown option", a);
        } else rom = a;
    }
    if (!corelib || !plugindir || !datadir || !configdir || !input || !out || !script || !rom) die("missing arguments", 0);
    read_script(script);
    if (sigs) read_sigs(sigs);
    char buf[1024];
    snprintf(buf, sizeof buf, "%s/watch.log", out); watch_log = fopen(buf, "w");
    snprintf(buf, sizeof buf, "%s/peek.log", out); peek_log = fopen(buf, "w");
    if (!watch_log || !peek_log) die("cannot write to", out);

    void *core = dlopen(corelib, RTLD_NOW | RTLD_LOCAL);
    if (!core) die("dlopen", dlerror());
#define SYM(T, n) T n = (T)dlsym(core, #n); if (!n) die("missing symbol", #n)
    SYM(ptr_CoreStartup, CoreStartup); SYM(ptr_CoreDoCommand, CoreDoCommand); SYM(ptr_CoreAttachPlugin, CoreAttachPlugin);
    SYM(ptr_CoreDetachPlugin, CoreDetachPlugin); SYM(ptr_CoreShutdown, CoreShutdown);
    SYM(ptr_ConfigOpenSection, ConfigOpenSection); SYM(ptr_ConfigSetParameter, ConfigSetParameter);
    SYM(ptr_DebugMemGetPointer, DebugMemGetPointer);
    DoCommand = CoreDoCommand; MemGetPointer = DebugMemGetPointer;
    if (CoreStartup(0x020001, configdir, datadir, "core", debug_cb, NULL, NULL)) die("CoreStartup failed", 0);

    m64p_handle sec; int f = 0, w = 320, h = 240;
    ConfigOpenSection("Core", &sec);
    snprintf(buf, sizeof buf, "%s/shots/", out);
    ConfigSetParameter(sec, "ScreenshotPath", M64TYPE_STRING, buf);
    ConfigSetParameter(sec, "SaveStatePath", M64TYPE_STRING, out);
    ConfigSetParameter(sec, "SaveSRAMPath", M64TYPE_STRING, out);
    ConfigSetParameter(sec, "OnScreenDisplay", M64TYPE_BOOL, &f);
    if (getenv("HHPLAY_EMU")) { int e = atoi(getenv("HHPLAY_EMU")); ConfigSetParameter(sec, "R4300Emulator", M64TYPE_INT, &e); }
    ConfigOpenSection("Video-General", &sec);
    ConfigSetParameter(sec, "Fullscreen", M64TYPE_BOOL, &f);
    ConfigSetParameter(sec, "ScreenWidth", M64TYPE_INT, &w);
    ConfigSetParameter(sec, "ScreenHeight", M64TYPE_INT, &h);

    FILE *rf = fopen(rom, "rb"); if (!rf) die("cannot open", rom);
    fseek(rf, 0, SEEK_END); long rs = ftell(rf); fseek(rf, 0, SEEK_SET);
    void *rd = malloc(rs); if (fread(rd, 1, rs, rf) != (size_t)rs) die("cannot read", rom); fclose(rf);
    if (CoreDoCommand(M64CMD_ROM_OPEN, (int)rs, rd)) die("ROM_OPEN failed", rom);
    free(rd);

    snprintf(buf, sizeof buf, "%s/mupen64plus-video-%s.so", plugindir, getenv("HHPLAY_GFX") ? getenv("HHPLAY_GFX") : "rice");
    void *gfx = load_plugin(core, buf, "video");
    void *inp = load_plugin(core, input, "input");
    snprintf(buf, sizeof buf, "%s/mupen64plus-rsp-hle.so", plugindir); void *rsp = load_plugin(core, buf, "rsp");
    void (*set_source)(unsigned (*)(int)) = (void (*)(unsigned (*)(int)))dlsym(inp, "hhin_set_source");
    if (!set_source) die("input plugin lacks hhin_set_source", input);
    set_source(source);
    if (CoreAttachPlugin(M64PLUGIN_GFX, gfx) || CoreAttachPlugin(M64PLUGIN_AUDIO, NULL) ||
        CoreAttachPlugin(M64PLUGIN_INPUT, inp) || CoreAttachPlugin(M64PLUGIN_RSP, rsp)) die("attach failed", 0);
    int zero = 0;
    CoreDoCommand(M64CMD_CORE_STATE_SET, M64CORE_SPEED_LIMITER, &zero);
    CoreDoCommand(M64CMD_SET_FRAME_CALLBACK, 0, (void *)frame_cb);
    static int limit; limit = getenv("HHPLAY_WATCHDOG") ? atoi(getenv("HHPLAY_WATCHDOG")) : 30;
    pthread_t wd; pthread_create(&wd, NULL, watchdog, &limit); pthread_detach(wd);
    CoreDoCommand(M64CMD_EXECUTE, 0, NULL);
    snprintf(buf, sizeof buf, "%s/status", out);
    FILE *st = fopen(buf, "w");
    if (st) { fprintf(st, "%s after frame %u\n", hung ? "hung" : "ended", last_frame); fclose(st); }
    do_watch(last_frame);
    for (int t = M64PLUGIN_GFX; t <= M64PLUGIN_INPUT; t++) CoreDetachPlugin(t);
    CoreDoCommand(M64CMD_ROM_CLOSE, 0, NULL);
    CoreShutdown();
    fclose(watch_log); fclose(peek_log);
    return 0;
}
