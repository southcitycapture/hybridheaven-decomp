#include "context.h"
extern f32 D_801FD0B0, D_801FD0B4, D_801FD0B8, D_801FD0BC, D_801FD0C0, D_801FD0C4, D_801FD0C8;
extern f32 D_801FD0CC, D_801FD0D0, D_801FD0D4, D_801FD0D8, D_801FD0DC, D_801FD0E0;
#define PP(o) (*(struct demo00Cut0Task0Thread0Act1CameraWait_Struct **)((u8 *)D_801BBBF0.unkE8 + 0x2C))

s32 demo00Cut3Task0Thread0Act18CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x452C555)) {
        if (demoTimeElapsed(0x47149D5)) {
            demoCamSetEye((-20.6000004f), 948.0f, 23.5f);
            D_8038BD88(-15.5f, 0.0f, 15.5f);
            return 0x13;
        }
        PP()->unk30 += 0.268333346f;
        PP()->unk34 += 4.07666683f;
        PP()->unk38 += (-0.316666663f);
        PP()->unk3C += (-0.0416666679f);
        PP()->unk40 += 0.435000002f;
        PP()->unk44 += (-0.349999994f);
        return 0x12;
    }
    PP()->unk30 += (-0.49000001f);
    PP()->unk34 += 3.35500002f;
    PP()->unk38 += 0.311666667f;
    PP()->unk3C += 0.0199999996f;
    PP()->unk40 += 0.24666667f;
    PP()->unk44 += (-0.338333338f);
    return 0x12;
}
