#include "context.h"
extern void obj055WaitPlayer();
extern s32 motionPlay();

struct obj055Place_Sub {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x2];
    s16 unk12;
};

struct obj055Place_Mid {
    u8 pad0[0x2C];
    struct obj055Place_Sub *unk2C;
};

struct obj055Place_Obj {
    u8 pad0[0x78];
    s16 unk78;
};

struct obj055Place_Struct {
    u8 pad0[0x24];
    struct obj055Place_Mid *unk24;
    s32 unk28;
    s32 unk2C;
    u8 pad30[0x2C];
    struct obj055Place_Obj *unk5C;
    u8 pad60[0x14];
    s32 unk74;
    f32 unk78;
    f32 unk7C;
    f32 unk80;
    s16 unk84;
    s16 unk86;
    s16 unk88;
};

struct obj055Place_Ptrs {
    u16 *unk0;
    s32 *unk4;
};

extern s32 resSegToAddr(u16, s32);
extern void objSetDobjFromPlacement(void *, s32);
extern struct obj055Place_Ptrs *D_8017201C;

void obj055Place(struct obj055Place_Struct *arg0, s32 arg1) {
    struct obj055Place_Obj *sp24;
    struct obj055Place_Mid *temp_v1;

    sp24 = arg0->unk5C;
    motionPlay(arg1, sp24);
    objSetDobjFromPlacement(arg0, 0);
    sp24->unk78 = 1;
    arg0->unk2C = arg0->unk2C | 0xC00;
    arg0->unk74 = resSegToAddr(*D_8017201C->unk0, *D_8017201C->unk4);
    temp_v1 = arg0->unk24;
    arg0->unk78 = temp_v1->unk2C->unk4;
    arg0->unk7C = temp_v1->unk2C->unk8;
    arg0->unk80 = temp_v1->unk2C->unkC;
    arg0->unk84 = 0;
    arg0->unk86 = temp_v1->unk2C->unk12;
    arg0->unk88 = 0;
    gobjSetMidProc(arg0, &obj055WaitPlayer);
}
