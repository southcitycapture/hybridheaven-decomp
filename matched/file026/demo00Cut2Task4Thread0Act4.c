#include "common.h"

struct demo00Cut2Task4Thread0Act4_StructE {
    u8 pad0[0x8];
    f32 unk8;
};

struct demo00Cut2Task4Thread0Act4_StructD {
    u8 pad0[0x2C];
    struct demo00Cut2Task4Thread0Act4_StructE *unk2C;
};

struct demo00Cut2Task4Thread0Act4_StructC {
    u8 pad0[0x24];
    struct demo00Cut2Task4Thread0Act4_StructD *unk24;
};

struct demo00Cut2Task4Thread0Act4_StructB {
    u8 pad0[0x8];
    struct demo00Cut2Task4Thread0Act4_StructC *unk8;
};

struct demo00Cut2Task4Thread0Act4_StructA {
    u8 pad0[0x24];
    struct demo00Cut2Task4Thread0Act4_StructB *unk24;
};

extern s32 func_801CC470(s32, s32, u16, u16, f32);
extern struct demo00Cut2Task4Thread0Act4_StructA func_801DAAF0;

s32 demo00Cut2Task4Thread0Act4(s32 arg0, s32 arg1) {
    if (func_801DAAF0.unk24->unk8->unk24->unk2C->unk8 <= 0.0f) {
        func_801CC470(0, 0x01B80014, 0, 0x100, 1.0f);
        return 5;
    }
    return 4;
}
