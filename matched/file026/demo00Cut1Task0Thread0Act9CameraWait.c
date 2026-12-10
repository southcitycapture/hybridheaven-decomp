#include "context.h"
extern s32 D_8038C17C(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);

extern f32 D_801FBDF0;
extern f32 D_801FBDF4;
extern f32 D_801FBDF8;
extern f32 D_801FBDFC;
extern f32 D_801FBE00;
extern f32 D_801FBE04;
extern f32 D_801FBE08;
extern f32 D_801FBE0C;

extern const f32 D_801FBDF0__load_demo00Cut1Task0Thread0Act9CameraWait;
extern const f32 D_801FBDF4__load_demo00Cut1Task0Thread0Act9CameraWait;
extern const f32 D_801FBDF8__load_demo00Cut1Task0Thread0Act9CameraWait;
extern const f32 D_801FBDFC__load_demo00Cut1Task0Thread0Act9CameraWait;
extern const f32 D_801FBE00__load_demo00Cut1Task0Thread0Act9CameraWait;
extern const f32 D_801FBE04__load_demo00Cut1Task0Thread0Act9CameraWait;
extern const f32 D_801FBE08__load_demo00Cut1Task0Thread0Act9CameraWait;
extern const f32 D_801FBE0C__load_demo00Cut1Task0Thread0Act9CameraWait;
s32 demo00Cut1Task0Thread0Act9CameraWait(s32 arg0, s32 arg1) {
    f32 k;

    if (demoTimeElapsed(0x069D4490) != 0) {
        return 0xA;
    }
    k = 22.3f;
    D_8038C17C(0.0f, 19.5f, 70.2f, 10.1f, (-2.7f), 70.7f, 12.1f, (-2.8f), 50.0f, 15.5f, 6.3f, 50.5f, 17.2f, 6.2f, k, k);
    return 9;
}
