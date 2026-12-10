#include "context.h"
extern f32 D_801FCEAC;
extern f32 D_801FCEB0;
extern f32 D_801FCEB4;
extern f32 D_801FCEB8;
extern f32 D_801FCEBC;
extern f32 D_801FCEC0;
extern f32 D_801FCEC4;
extern f32 D_801FCEC8;

s32 demo00Cut3Task0Thread0Act10CameraWait(s32 arg0, s32 arg1) {
    struct demo00Cut0Task0Thread0Act1CameraWait_Struct *p;
    if (demoTimeElapsed(0x0208531F) != 0) {
        demoCamSetEye((-50.0999985f), (-199.699997f), 29.6f);
        D_8038BD88(42.5f, (-4.19999981f), -24.3f);
        return 0xB;
    }
    p = (struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C;
    p->unk30 = p->unk30;
    p = (struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C;
    p->unk34 = p->unk34 + 1.11333334f;
    p = (struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C;
    p->unk38 = p->unk38 + (-0.0766666681f);
    p = (struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C;
    p->unk3C = p->unk3C + (-0.26222223f);
    p = (struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C;
    p->unk40 = p->unk40 + 0.0855555534f;
    p = (struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C;
    p->unk44 = p->unk44 + 0.115555555f;
    return 0xA;
}
