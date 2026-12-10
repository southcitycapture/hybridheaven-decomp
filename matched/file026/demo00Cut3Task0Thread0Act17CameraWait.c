#include "context.h"

extern f32 D_801FD098;
extern f32 D_801FD09C;
extern f32 D_801FD0A0;
extern f32 D_801FD0A4;
extern f32 D_801FD0A8;
extern f32 D_801FD0AC;

s32 demo00Cut3Task0Thread0Act17CameraWait(s32 arg0, s32 arg1) {
    struct demo00Cut2Task0Thread0Act11CameraWait_Struct1 *p;

    if (demoTimeElapsed((u64) 0x043440D5) != 0) {
        demoCamSetEye((-16.7999992f), (-178.899994f), 54.0f);
        D_8038BD88(21.5f, (-16.8999996f), -16.8f);
        return 0x12;
    }
    p = &D_801BBBF0;
    p->unkE8->unk2C->unk30 = p->unkE8->unk2C->unk30 + (-0.0457142889f);
    p->unkE8->unk2C->unk34 = p->unkE8->unk2C->unk34 + (-0.337142855f);
    p->unkE8->unk2C->unk38 = p->unkE8->unk2C->unk38 + 0.0257142857f;
    return 0x11;
}
