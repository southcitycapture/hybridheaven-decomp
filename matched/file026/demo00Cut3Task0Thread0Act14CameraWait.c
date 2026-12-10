#include "context.h"

extern f32 D_801FD03C;
extern f32 D_801FD040;
extern f32 D_801FD044;
extern f32 D_801FD048;
extern f32 D_801FD04C;
extern f32 D_801FD050;
extern f32 D_801FD054;

s32 demo00Cut3Task0Thread0Act14CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x03CA757F) != 0) {
        demoCamSetEye(15.3000002f, 54.4000015f, -10.0f);
        D_8038BD88(-3.0f, 8.60000038f, 2.1f);
        return 0xF;
    }
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk30 += 0.00307692308f;
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk34 += (-0.00256410264f);
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk38 += 0.0220512822f;
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk3C += (-0.000512820494f);
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk40 = ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk40;
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk44 = ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk44;
    return 0xE;
}
