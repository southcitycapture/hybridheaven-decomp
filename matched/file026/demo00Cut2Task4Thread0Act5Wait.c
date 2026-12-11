#include "context.h"

struct demo00Cut2Task4Thread0Act5Wait_Struct3 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};

struct demo00Cut2Task4Thread0Act5Wait_Struct2 {
    u8 pad0[0x2C];
    struct demo00Cut2Task4Thread0Act5Wait_Struct3 *unk2C;
};

struct demo00Cut2Task4Thread0Act5Wait_Struct1 {
    u8 pad0[0x24];
    struct demo00Cut2Task4Thread0Act5Wait_Struct2 *unk24;
};

struct demo00Cut2Task4Thread0Act5Wait_Struct0 {
    u8 pad0[8];
    struct demo00Cut2Task4Thread0Act5Wait_Struct1 *unk8;
};

extern f32 D_801FC870;

s32 demo00Cut2Task4Thread0Act5Wait(s32 arg0, s32 arg1) {
    struct demo00Cut2Task4Thread0Act5Wait_Struct0 **pp;

    if (demoTimeElapsed(0x02A57D80) != 0) {
        pp = (struct demo00Cut2Task4Thread0Act5Wait_Struct0 **)&func_801DAAF0;
        pp += 9;
        (*pp)->unk8->unk24->unk2C->unk4 = 87.0f;
        (*pp)->unk8->unk24->unk2C->unk8 = 0.0f;
        (*pp)->unk8->unk24->unk2C->unkC = (-14.2700005f);
        (*pp)->unk8->unk24->unk2C->unk12 = 0x1800;
        demoMotionSet(0, 0x01680003, 0, 0x100, 1.0f);
        return 6;
    }
    return 5;
}
