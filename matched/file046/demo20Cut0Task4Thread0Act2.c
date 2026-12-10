#include "common.h"

struct demo20Cut0Task4Thread0Act2_StructD {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};

struct demo20Cut0Task4Thread0Act2_StructC {
    u8 pad0[0x2C];
    struct demo20Cut0Task4Thread0Act2_StructD *unk2C;
};

struct demo20Cut0Task4Thread0Act2_StructB {
    u8 pad0[0x24];
    struct demo20Cut0Task4Thread0Act2_StructC *unk24;
};

struct demo20Cut0Task4Thread0Act2_StructA {
    u8 pad0[8];
    struct demo20Cut0Task4Thread0Act2_StructB *unk8;
};

extern s32 func_801CC470(s32, s32, u16, u16, f32);
extern void func_8038D28C(s32 arg0);
extern struct demo20Cut0Task4Thread0Act2_StructA *D_801DAB14;

s32 demo20Cut0Task4Thread0Act2(s32 arg0, s32 arg1) {
    struct demo20Cut0Task4Thread0Act2_StructC *temp_v0;

    temp_v0 = D_801DAB14->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 0.0f;
        D_801DAB14->unk8->unk24->unk2C->unk8 = 0.0f;
        D_801DAB14->unk8->unk24->unk2C->unkC = -300.0f;
        D_801DAB14->unk8->unk24->unk2C->unk12 = 0;
        func_801CC470(0, 0x03480028, 0, 0x100, 10.0f);
        func_8038D28C(0x1FB);
        return 3;
    }
    return 2;
}
