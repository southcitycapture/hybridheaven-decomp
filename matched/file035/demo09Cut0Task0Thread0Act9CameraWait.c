#include "common.h"

extern void D_8038BD88(f32, f32, f32);
extern s32 demoMotionSet(s32, s32, u16, u16, f32);
extern void demoCamSetEye(f32, f32, f32);
extern void demoCamSetFov(f32);
extern void demoCamMoveStart(void);
extern f32 D_801E89CC;
extern f32 D_801E89D0;
extern f32 D_801E89D4;
extern f32 D_801E89D8;
extern f32 D_801E89DC;

s32 demo09Cut0Task0Thread0Act9CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x0115B5BE) != 0) {
        demoCamSetFov((4.900000095367432f));
        demoCamSetEye((1.600000023841858f), (10.300000190734863f), 76.7f);
        D_8038BD88((2.4000000953674316f), (12.199999809265137f), -0.1f);
        demoCamMoveStart();
        demoMotionSet(1, 0x03480087, 0, 1, 1.0f);
        return 0xA;
    }
    return 9;
}
