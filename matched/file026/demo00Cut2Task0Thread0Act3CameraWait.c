#include "context.h"
extern f32 D_801FC0BC;
extern f32 D_801FC0C0;
extern f32 D_801FC0C4;
extern f32 D_801FC0C8;
extern f32 D_801FC0CC;
extern f32 D_801FC0D0;
extern f32 D_801FC0D4;

extern const f32 D_801FC0BC__load_demo00Cut2Task0Thread0Act3CameraWait;
extern const f32 D_801FC0C0__load_demo00Cut2Task0Thread0Act3CameraWait;
extern const f32 D_801FC0C4__load_demo00Cut2Task0Thread0Act3CameraWait;
extern const f32 D_801FC0C8__load_demo00Cut2Task0Thread0Act3CameraWait;
extern const f32 D_801FC0CC__load_demo00Cut2Task0Thread0Act3CameraWait;
extern const f32 D_801FC0D0__load_demo00Cut2Task0Thread0Act3CameraWait;
extern const f32 D_801FC0D4__load_demo00Cut2Task0Thread0Act3CameraWait;
s32 demo00Cut2Task0Thread0Act3CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x016694E0) != 0) {
        demoCamSetEye(89.7f, 17.0f, -16.0f);
        D_8038BD88(74.0f, 15.5f, -11.4f);
        return 4;
    }
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk30 += (-0.5283333f);
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk34 += 0.011666667f;
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk38 += (-0.12f);
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk3C += (-0.0025f);
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk40 += 0.061666667f;
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk44 += (-0.02f);
    return 3;
}
