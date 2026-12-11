#include "context.h"

extern void demoCamShakeStart(s32 a0, s32 a1);
extern f32 D_801FC468;
extern f32 D_801FC46C;
extern f32 D_801FC470;

extern const f32 D_801FC468__load_demo00Cut2Task0Thread0Act17Wait;
extern const f32 D_801FC46C__load_demo00Cut2Task0Thread0Act17Wait;
extern const f32 D_801FC470__load_demo00Cut2Task0Thread0Act17Wait;
s32 demo00Cut2Task0Thread0Act17Wait(s32 arg0, s32 arg1) {
    struct demo00Cut2Task0Thread0Act11CameraWait_Struct3 *temp;

    if (D_801FB394 == 0) {
        goto case0;
    }
    if (D_801FB394 == 1) {
        goto case1;
    }
    return 0x11;
case0:
    if (demoTimeElapsed(0x5482EDA) != 0) {
        demoCamShakeStart(2, 0);
        D_801FB394 = 1;
        return 0x11;
    }
    temp = D_801BBBF0.unkE8->unk2C;
    temp->unk30 = temp->unk30 + (-0.46666667f);
    temp = D_801BBBF0.unkE8->unk2C;
    temp->unk34 = temp->unk34 + (-0.5285714f);
    temp = D_801BBBF0.unkE8->unk2C;
    temp->unk38 = temp->unk38 + (-0.6857143f);
    goto ret11;
case1:
    if (demoTimeElapsed(0x54CC2BA) != 0) {
        return 0x12;
    }
ret11:
    return 0x11;
}
