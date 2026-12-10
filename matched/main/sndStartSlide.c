#include "common.h"
extern void (*D_80047E0C[])(void);
extern void *D_800CBDA4;
typedef struct func_80021EB8_StructEvent {
    u8 a, b;
    u8 pad[2];
    s32 value;
} func_80021EB8_StructEvent;
#define event ((func_80021EB8_StructEvent *) entry)
extern s16 D_800CBAD8[];
typedef struct func_80021EB8_StructState {
    u8 a, b, c, d, e, f;
    u8 pad[2];
    s32 value;
} func_80021EB8_StructState;
#define state ((func_80021EB8_StructState *) D_800CBAD8)



/* An event from the music to the game (commands 0xFA-0xFE), queued up to 8 at 0x800C36C0. */

/* A random variation (gSndVariationTable, 0x80039190: 8 per group): the request's low id, and
 * each parameter's maximum. */

/* A random variation to play (command 0xF9), queued up to 4 at 0x800C3638 with the track's
 * slides; audio.c's sndServeMusicChanges serves it. */


/* The request side's types (GGA src/audio.c). */






extern SndCmd D_800CBDD8[]; /* GGA gSndEventQueue */
extern u8 D_800CBDD0;       /* GGA gSndEventCount */
extern SndTrack D_801B5520[]; /* GGA gSndTracks */

/* GGA: sndStartSlide */
void sndStartSlide(s32 kind, u32 id) {
    u8 ticks = D_800CBDD8[D_800CBDD0].ticks;
    s16 target = D_800CBDD8[D_800CBDD0].target;
    s32 i;
    s32 step;

    for (i = 0; i < 16; i++) {
        *(SndTrack **) &D_800CBDA4 = &D_801B5520[i];
        if (id == (((SndTrack *) D_800CBDA4)->id & 0x7FFF) && target != ((SndTrack *) D_800CBDA4)->slide[kind]) {
            step = target - ((SndTrack *) D_800CBDA4)->slide[kind];
            step /= ticks;
            ((SndTrack *) D_800CBDA4)->slideTicks[kind] = ticks;
            ((SndTrack *) D_800CBDA4)->slideTarget[kind] = target;
            ((SndTrack *) D_800CBDA4)->slideStep[kind] = step;
        }
    }
}
