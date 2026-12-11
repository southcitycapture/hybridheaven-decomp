#include "context.h"

f32 func_80029280(f32);
f32 func_80032720(f32);
extern s32 demoCopyTask(s32, void *);
extern s32 demoLightSetCount(s32);
void demoLightSetAmbient(s32, s32, s32);
void demoLightSetColor(s32, s32, s32, s32);
void demoLightSetDir(s32, s32, s32, s32);

extern f32 D_801FC7F8;
extern f32 D_801FC7FC;
extern f32 D_801FC800;
extern f32 D_801FC804;
extern f32 D_801FD4B0;

s32 demo00Cut2Task1Thread0Act4Wait(s32 arg0, s32 arg1) {
    s32 sp28[126];
    s8 sp27;
    s8 sp25[2];

    demoCopyTask(3, sp28);
    if (sp28[3] >= 4) {
        demoLightSetCount(3);
        demoLightSetAmbient(0x64, 0x64, 0x64);
        demoLightSetColor(0, 0x64, 0x64, 0x64);
        demoLightSetDir(0, -0x64, 0, 0);
        demoLightSetColor(1, 0, 0, 0);
        demoLightSetColor(2, 0, 0, 0);
        return 5;
    }
    if (demoTimeElapsed(0x81B320) != 0) {
        D_801FD4B0 += 0.130454034f;
        if (6.28318548f < D_801FD4B0) {
            D_801FD4B0 = 0.0f;
        }
        demoLightSetCount(2);
        demoLightSetAmbient(0x64, 0x64, 0x64);
        sp27 = (s8) (s32) (func_80032720(D_801FD4B0) * 80.0f);
        sp25[1] = (s8) (s32) (func_80029280(D_801FD4B0) * 80.0f);
        demoLightSetColor(0, 0xBC, 0xBC, 0xBC);
        demoLightSetDir(0, sp27, 0x14, sp25[1]);
        demoLightSetColor(1, 0xBC, 0xBC, 0xBC);
        sp27 = (s8) (s32) (func_80032720(D_801FD4B0 + 3.14159274f) * 80.0f);
        demoLightSetDir(1, sp27, 0x14, (s8) (s32) (func_80029280(D_801FD4B0 + 3.14159274f) * 80.0f));
    }
    return 4;
}
