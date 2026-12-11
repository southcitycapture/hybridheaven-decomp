#include "context.h"

extern f32 D_801FC8A0;
extern f32 D_801FC8A4;

s32 demo00Cut2Task4Thread1Act18Wait(s32 arg0, s32 arg1) {
    struct demo00Cut2Task4Thread1Act3Wait_Node **p;

    if (demoTimeElapsed(0x040D9900) != 0) {
        p = (struct demo00Cut2Task4Thread1Act3Wait_Node **)((u32)&func_801DAAF0.unk24);
        (*p)->unk8->unk8->unk24->unk2C->unk4 = (-36.5999985f);
        (*p)->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        (*p)->unk8->unk8->unk24->unk2C->unkC = (-11.1999998f);
        (*p)->unk8->unk8->unk24->unk2C->unk12 = 0x1800;
        demoMotionSet(1, 0x01B8000E, 0, 0x100, 6.0f);
        return 0x13;
    }
    return 0x12;
}
