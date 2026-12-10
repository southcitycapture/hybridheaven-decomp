#include "context.h"

extern f32 D_801FC424;
extern f32 D_801FC428;
extern f32 D_801FC42C;
extern f32 D_801FC430;
extern f32 D_801FC434;
extern f32 D_801FC438;
extern f32 D_801FC43C;
extern f32 D_801FC440;

extern const f32 D_801FC424__load_demo00Cut2Task0Thread0Act15CameraWait;
extern const f32 D_801FC428__load_demo00Cut2Task0Thread0Act15CameraWait;
extern const f32 D_801FC42C__load_demo00Cut2Task0Thread0Act15CameraWait;
extern const f32 D_801FC430__load_demo00Cut2Task0Thread0Act15CameraWait;
extern const f32 D_801FC434__load_demo00Cut2Task0Thread0Act15CameraWait;
extern const f32 D_801FC438__load_demo00Cut2Task0Thread0Act15CameraWait;
extern const f32 D_801FC43C__load_demo00Cut2Task0Thread0Act15CameraWait;
extern const f32 D_801FC440__load_demo00Cut2Task0Thread0Act15CameraWait;
s32 demo00Cut2Task0Thread0Act15CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x0508189A) != 0) {
        demoCamSetEye((-187.3f), 16.4f, -10.0f);
        D_8038BD88((-164.9f), 14.3f, -9.2f);
        if (demoTimeElapsed(0x05175ADA) != 0) {
            demoCamSetEye((-180.7f), 15.9f, -15.7f);
            D_8038BD88((-164.9f), 14.3f, -9.2f);
            return 0x10;
        }
        return 0xF;
    }
    return 0xF;
}
