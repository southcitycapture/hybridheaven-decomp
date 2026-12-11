#include "context.h"

extern void demoScriptSpriteCreate(void *, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern f32 D_801EB368;
extern f32 D_801EB36C;
extern f32 D_801EB370;
extern f32 D_801EB374;
extern f32 D_801EB378;
extern f32 D_801EB37C;
extern f32 D_801EB380;
extern u8 D_801EB3D0[];
extern u8 D_801EB3D4[];
extern u8 D_801EB3D8[];

s32 demo13Cut0Task3Thread9Act5Wait(s32 arg0, s32 arg1) {
    f32 k;
    if (D_801EA65C == 0) goto c0;
    if (D_801EA65C == 1) goto c1;
    if (D_801EA65C == 2) goto c2;
    if (D_801EA65C == 3) goto c3;
    return 5;
c0:
    if (demoTimeElapsed(0x9A1D20) != 0) {
        demoSoundPlay(0x256);
        k = 0.400000006f;
        demoScriptSpriteCreate(D_801EB3D0, -64.0f, 12.0f, 62.0f, 0.0f, 163.0f, 323.0f, k, k, 2, 0);
        D_801EA65C = 1;
    }
    goto done;
c1:
    if (demoTimeElapsed(0xA037A0) != 0) {
        k = 0.400000006f;
        demoScriptSpriteCreate(D_801EB3D4, -64.0f, 13.0f, 64.0f, 6.0f, 171.0f, 274.0f, k, k, 2, 0);
        D_801EA65C = 2;
    }
    goto done;
c2:
    if (demoTimeElapsed(0xA7D8C0) != 0) {
        k = 0.400000006f;
        demoScriptSpriteCreate(D_801EB3D8, -65.0f, 14.0f, 65.0f, 0.0f, 175.0f, 267.0f, k, k, 2, 1);
        D_801EA65C = 3;
    }
    goto done;
c3:
    if (demoTimeElapsed(0xAF79E0) != 0) {
        k = 0.400000006f;
        demoScriptSpriteCreate(D_801EB3D0, -64.0f, 12.0f, 62.0f, 0.0f, 163.0f, 323.0f, k, k, 2, 0);
        return 6;
    }
done:
    return 5;
}
