#include "context.h"

extern void demoSoundMoveStart(f32, f32, f32, f32, f32, f32, s32, s32, s32, s32, s32);
extern s32 D_801ED100;

s32 demo18Cut0Task4Thread2Act44(s32 arg0, s32 arg1) {
    demoSoundMoveStart(10.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0x5A, 0x677, 4, 8, 0xA);
    D_801ED100 = 0;
    return 0x2D;
}
