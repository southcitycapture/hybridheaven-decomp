#include "context.h"
extern s32 D_8038C17C(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);

extern f32 D_801FBD48;
extern f32 D_801FBD4C;
extern f32 D_801FBD50;
extern f32 D_801FBD54;
extern f32 D_801FBD58;
extern f32 D_801FBD5C;
extern f32 D_801FBD60;
extern f32 D_801FBD64;
extern f32 D_801FBD68;

extern const f32 D_801FBD48__load_demo00Cut1Task0Thread0Act4CameraWait;
extern const f32 D_801FBD4C__load_demo00Cut1Task0Thread0Act4CameraWait;
extern const f32 D_801FBD50__load_demo00Cut1Task0Thread0Act4CameraWait;
extern const f32 D_801FBD54__load_demo00Cut1Task0Thread0Act4CameraWait;
extern const f32 D_801FBD58__load_demo00Cut1Task0Thread0Act4CameraWait;
extern const f32 D_801FBD5C__load_demo00Cut1Task0Thread0Act4CameraWait;
extern const f32 D_801FBD60__load_demo00Cut1Task0Thread0Act4CameraWait;
extern const f32 D_801FBD64__load_demo00Cut1Task0Thread0Act4CameraWait;
extern const f32 D_801FBD68__load_demo00Cut1Task0Thread0Act4CameraWait;
s32 demo00Cut1Task0Thread0Act4CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x02C27B60) != 0) {
        if (demoTimeElapsed(0x02CA1C80) != 0) {
            return 5;
        }
    } else {
        D_8038C17C(0.0f, 3.0f, -18.1f, 20.5f, 25.7f, -19.0f, 20.7f, 25.3f, (-18.6f), 12.3f, 0.3f, (-17.3f), 12.7f, 0.2f, 25.5f, 21.0f);
    }
    return 4;
}
