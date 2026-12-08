/* hhinput.c: a mupen64plus input plugin that replays scripted buttons (Milestone 4 gameplay tests).
 *
 * It has no script of its own: the frontend (hhplay.c) dlopens it, calls hhin_set_source() with a function that
 * returns the BUTTONS word of controller 0 for the current emulated frame, then attaches it to the core.
 * Controller 0 is present with no pak; 1-3 are absent. Built against the plugin API headers of Debian's
 * libmupen64plus-dev (see tools/hh/hhplay/build.sh). */
#include <string.h>
#define M64P_PLUGIN_PROTOTYPES 1
#include "m64p_types.h"
#include "m64p_plugin.h"

static unsigned (*g_source)(int control);
static CONTROL *g_controls;

EXPORT void CALL hhin_set_source(unsigned (*fn)(int)) { g_source = fn; }

EXPORT m64p_error CALL PluginStartup(m64p_dynlib_handle core, void *ctx, void (*cb)(void *, int, const char *))
{ (void)core; (void)ctx; (void)cb; return M64ERR_SUCCESS; }
EXPORT m64p_error CALL PluginShutdown(void) { return M64ERR_SUCCESS; }
EXPORT m64p_error CALL PluginGetVersion(m64p_plugin_type *type, int *ver, int *api, const char **name, int *caps)
{
    if (type) *type = M64PLUGIN_INPUT;
    if (ver) *ver = 0x010000;
    if (api) *api = 0x020100;
    if (name) *name = "hhinput (scripted)";
    if (caps) *caps = 0;
    return M64ERR_SUCCESS;
}
EXPORT void CALL InitiateControllers(CONTROL_INFO info)
{
    g_controls = info.Controls;
    for (int i = 0; i < 4; i++) {
        g_controls[i].Present = i == 0; g_controls[i].RawData = 0;
        g_controls[i].Plugin = PLUGIN_NONE; g_controls[i].Type = CONT_TYPE_STANDARD;
    }
}
EXPORT void CALL GetKeys(int control, BUTTONS *keys) { keys->Value = g_source && control == 0 ? g_source(0) : 0; }
EXPORT void CALL ControllerCommand(int control, unsigned char *cmd) { (void)control; (void)cmd; }
EXPORT void CALL ReadController(int control, unsigned char *cmd) { (void)control; (void)cmd; }
EXPORT int  CALL RomOpen(void) { return 1; }
EXPORT void CALL RomClosed(void) {}
EXPORT void CALL SDL_KeyDown(int keymod, int keysym) { (void)keymod; (void)keysym; }
EXPORT void CALL SDL_KeyUp(int keymod, int keysym) { (void)keymod; (void)keysym; }
EXPORT void CALL RenderCallback(void) {}
