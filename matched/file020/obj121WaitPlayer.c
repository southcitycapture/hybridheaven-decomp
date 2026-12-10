#include "common.h"

extern void gobjSetMidProc(void *, void *);
extern void sndPlay(s32);
extern s32 func_801C3D20(f32, f32, f32);
extern void obj121SpawnEffects();

void obj121WaitPlayer(void *arg0, void *arg1) {
    if (func_801C3D20(410.0f, 660.0f, 40.0f) != 0) {
        ((s16 *)arg0)[0x3C / 2] = 0;
        ((s16 *)arg0)[0x90 / 2] = 1;
        ((s16 *)arg0)[0x92 / 2] = 8;
        sndPlay(0x155);
        gobjSetMidProc(arg0, obj121SpawnEffects);
    }
}
