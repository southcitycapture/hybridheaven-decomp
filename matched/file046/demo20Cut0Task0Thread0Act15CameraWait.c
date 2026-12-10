#include "common.h"
#include "functions.h"

extern void func_8038BE98(f32 arg0);
extern void demoCamSetEye(f32 arg0, f32 arg1, f32 arg2);
extern void D_8038BD88(f32 arg0, f32 arg1, f32 arg2);
extern f32 D_801EB33C;
extern f32 D_801EB340;
extern f32 D_801EB344;
extern f32 D_801EB348;
extern f32 D_801EB34C;

s32 demo20Cut0Task0Thread0Act15CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x16E360) != 0) {
        func_8038BE98((33.29999923706055f));
        demoCamSetEye((26.299999237060547f), (10.800000190734863f), 186.0f);
        D_8038BD88((35.900001525878906f), (15.899999618530273f), 207.0f);
        return 0x10;
    }
    return 0xF;
}
