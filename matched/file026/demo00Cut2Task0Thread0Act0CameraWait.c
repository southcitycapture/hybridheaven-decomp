#include "common.h"
#include "functions.h"

extern f32 D_801FC070;
extern f32 D_801FC074;
extern f32 D_801FC078;
extern f32 D_801FC07C;
extern f32 D_801FC080;
extern f32 D_801FC084;

void demoCamSetNear(f32);
void demoCamSetFov(f32);
void demoCamSetEye(f32, f32, f32);
void D_8038BD88(f32, f32, f32);

extern const f32 D_801FC070__load_demo00Cut2Task0Thread0Act0CameraWait;
extern const f32 D_801FC074__load_demo00Cut2Task0Thread0Act0CameraWait;
extern const f32 D_801FC078__load_demo00Cut2Task0Thread0Act0CameraWait;
extern const f32 D_801FC07C__load_demo00Cut2Task0Thread0Act0CameraWait;
extern const f32 D_801FC080__load_demo00Cut2Task0Thread0Act0CameraWait;
extern const f32 D_801FC084__load_demo00Cut2Task0Thread0Act0CameraWait;
s32 demo00Cut2Task0Thread0Act0CameraWait(s32 arg0, s32 arg1) {
    demoCamSetNear(5.0f);
    demoCamSetFov(33.3f);
    demoCamSetEye(-195.0f, 2.0f, -102.0f);
    D_8038BD88((-313.0f), 10.0f, 63.0f);
    if (demoTimeElapsed(0x53EC60) != 0) {
        demoCamSetEye(175.7f, 18.7f, -36.6f);
        D_8038BD88((-29.4f), 11.1f, -32.5f);
        return 1;
    }
    return 0;
}
