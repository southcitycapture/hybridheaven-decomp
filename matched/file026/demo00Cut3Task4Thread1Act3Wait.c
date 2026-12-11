#include "context.h"

extern f32 D_801FD3F4;

struct demo00Cut3Task4Thread1Act3Wait_Struct3 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};

struct demo00Cut3Task4Thread1Act3Wait_Struct2 {
    u8 pad0[0x2C];
    struct demo00Cut3Task4Thread1Act3Wait_Struct3 *unk2C;
};

struct demo00Cut3Task4Thread1Act3Wait_Struct1 {
    u8 pad0[8];
    struct demo00Cut3Task4Thread1Act3Wait_Struct1 *unk8;
    u8 pad1[0x18];
    struct demo00Cut3Task4Thread1Act3Wait_Struct2 *unk24;
};

s32 demo00Cut3Task4Thread1Act3Wait(s32 arg0, s32 arg1) {
    struct demo00Cut3Task4Thread1Act3Wait_Struct1 **pp;

    if (demoTimeElapsed(0x017EFEDF) != 0) {
        pp = (struct demo00Cut3Task4Thread1Act3Wait_Struct1 **) &func_801DAAF0.unk24;
        pp += 0;
        (*pp)->unk8->unk8->unk24->unk2C->unk4 = 0.0f;
        (*pp)->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        (*pp)->unk8->unk8->unk24->unk2C->unkC = (-1.29999995f);
        (*pp)->unk8->unk8->unk24->unk2C->unk12 = 0x1800;
        demoMotionSet(1, 0x01B80023, 0, 0x1100, 3.0f);
        return 4;
    }
    return 3;
}
