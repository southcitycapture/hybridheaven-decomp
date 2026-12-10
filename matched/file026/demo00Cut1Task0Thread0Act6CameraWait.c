#include "context.h"

extern f32 D_801FBD80;
extern f32 D_801FBD84;
extern f32 D_801FBD88;
extern f32 D_801FBD8C;

extern const f32 D_801FBD80__load_demo00Cut1Task0Thread0Act6CameraWait;
extern const f32 D_801FBD84__load_demo00Cut1Task0Thread0Act6CameraWait;
extern const f32 D_801FBD88__load_demo00Cut1Task0Thread0Act6CameraWait;
extern const f32 D_801FBD8C__load_demo00Cut1Task0Thread0Act6CameraWait;
s32 demo00Cut1Task0Thread0Act6CameraWait(s32 arg0, s32 arg1) {
    struct demo00Cut0Task0Thread0Act1CameraWait_Struct *p;
    f32 delta;

    if (demoTimeElapsed(0x36A5420) != 0) {
        if (demoTimeElapsed(0x3F3A860) != 0) {
            return 7;
        }
        delta = (-0.009259259f);
        p = (struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C;
        p->unk34 = p->unk34 + delta;
        p = (struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C;
        p->unk40 = p->unk40 + delta;
        return 6;
    }
    if (demoTimeElapsed(0x30A32C0) != 0) {
        demoCamSetEye(71.2f, 14.8f, 90.0f);
        D_8038BD88(71.5f, 14.4f, 75.4f);
    }
    return 6;
}
