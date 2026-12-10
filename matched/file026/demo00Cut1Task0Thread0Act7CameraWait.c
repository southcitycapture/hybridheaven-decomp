#include "context.h"
void D_8038BD88(f32, f32, f32);
extern void D_8038C158(void);
s32 demoTimeElapsed(u64 time);
void demoCamSetEye(f32, f32, f32);

extern s32 D_801FAFD8;
extern f32 D_801FBD90;
extern f32 D_801FBD94;
extern f32 D_801FBD98;
extern f32 D_801FBD9C;

extern const f32 D_801FBD90__load_demo00Cut1Task0Thread0Act7CameraWait;
extern const f32 D_801FBD94__load_demo00Cut1Task0Thread0Act7CameraWait;
extern const f32 D_801FBD98__load_demo00Cut1Task0Thread0Act7CameraWait;
extern const f32 D_801FBD9C__load_demo00Cut1Task0Thread0Act7CameraWait;
s32 demo00Cut1Task0Thread0Act7CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x045E7820) != 0) {
        D_8038C158();
        D_801FAFD8 = 0;
        return 8;
    }
    demoCamSetEye(70.6f, 11.3f, -2.7f);
    D_8038BD88(50.3f, 16.8f, 6.3f);
    return 7;
}
