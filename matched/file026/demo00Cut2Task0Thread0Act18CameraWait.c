#include "context.h"

extern f32 D_801FC474;
extern f32 D_801FC478;
extern f32 D_801FC47C;
extern f32 D_801FC480;

extern const f32 D_801FC474__load_demo00Cut2Task0Thread0Act18CameraWait;
extern const f32 D_801FC478__load_demo00Cut2Task0Thread0Act18CameraWait;
extern const f32 D_801FC47C__load_demo00Cut2Task0Thread0Act18CameraWait;
extern const f32 D_801FC480__load_demo00Cut2Task0Thread0Act18CameraWait;
s32 demo00Cut2Task0Thread0Act18CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x057A897A) != 0) {
        return 0x13;
    }
    demoCamSetEye((-176.3f), 44.6f, 2.8f);
    D_8038BD88((-156.3f), 9.4f, -11.0f);
    return 0x12;
}
