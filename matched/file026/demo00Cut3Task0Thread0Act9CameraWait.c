#include "context.h"
extern f32 D_801FCE84, D_801FCE88, D_801FCE8C, D_801FCE90, D_801FCE94, D_801FCE98, D_801FCE9C, D_801FCEA0, D_801FCEA4, D_801FCEA8;

s32 demo00Cut3Task0Thread0Act9CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x01DA8C5F) != 0) {
        demoCamSetEye(13.1999998f, 99.8000031f, 4.0f);
        D_8038BD88((-7.19999981f), 25.7999992f, 1.0f);
        return 0xA;
    }
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk30 += 0.216666669f;
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk34 += 0.288333327f;
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk38 += 0.333333343f;
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk3C += (-0.0149999997f);
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk40 += 0.24666667f;
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk44 += 0.00499999989f;
    return 9;
}
