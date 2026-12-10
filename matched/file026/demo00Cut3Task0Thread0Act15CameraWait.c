#include "context.h"

extern f32 D_801FD058;
extern f32 D_801FD05C;
extern f32 D_801FD060;
extern f32 D_801FD064;
extern f32 D_801FD068;
extern f32 D_801FD06C;

s32 demo00Cut3Task0Thread0Act15CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x040F1FA0) != 0) {
        demoCamSetEye(-36.0f, (-19.6000004f), 48.3f);
        D_8038BD88((-9.10000038f), 9.60000038f, 7.6f);
        return 0x10;
    }
    D_801BBBF0.unkE8->unk2C->unk30 = D_801BBBF0.unkE8->unk2C->unk30 + (-0.0740740746f);
    D_801BBBF0.unkE8->unk2C->unk34 = D_801BBBF0.unkE8->unk2C->unk34 + 0.0296296291f;
    D_801BBBF0.unkE8->unk2C->unk38 = D_801BBBF0.unkE8->unk2C->unk38 + 0.0496296287f;
    return 0xF;
}
