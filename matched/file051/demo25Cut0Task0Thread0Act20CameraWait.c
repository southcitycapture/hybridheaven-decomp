#include "context.h"

extern f32 D_801E7898;
extern f32 D_801E789C;
extern f32 D_801E78A0;
extern f32 D_801E78A4;
extern f32 D_801E78A8;

s32 demo25Cut0Task0Thread0Act20CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x01C22260) != 0) {
        func_8038BE98((33.29999923706055f));
        demoCamSetEye(((-27.799999237060547f)), (0.8999999761581421f), 66.4f);
        D_8038BD88((0.8999999761581421f), (13.300000190734863f), 86.6f);
        return 0x15;
    }
    return 0x14;
}
