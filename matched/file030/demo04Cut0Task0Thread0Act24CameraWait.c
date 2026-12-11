#include "common.h"

extern s32 D_801EB580;
extern void D_8038BD88(f32, f32, f32);
extern s32 demoTimeElapsed(u64);
extern void demoCamSetEye(f32, f32, f32);
extern void demoCamMoveStart(void);
extern void demoSoundPlay(s32);
s32 demo04Cut0Task0Thread0Act24CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x1CFDE0) != 0) {
        demoCamSetEye((-43.5999985f), 29.8999996f, 80.6f);
        D_8038BD88((-59.7000008f), 14.6000004f, 61.1f);
        D_801EB580 = 0;
        demoCamMoveStart();
        demoSoundPlay(0x252);
        return 0x19;
    }
    return 0x18;
}
