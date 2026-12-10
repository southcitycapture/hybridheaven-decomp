#include "context.h"

struct doorCodeTurnToDoor_Struct {
    u8 pad0[0x24];
    struct doorCodeTurnToDoor_StructC *unk24;
    u8 pad1[0x92 - 0x28];
    u8 unk92;
};

struct doorCodeTurnToDoor_StructA {
    u8 pad0[0x2C];
    struct doorCodeTurnToDoor_StructB *unk2C;
};

struct doorCodeTurnToDoor_StructB {
    u8 pad0[0x12];
    s16 unk12;
};

struct doorCodeTurnToDoor_StructC {
    u8 pad0[0x30];
    struct doorCodeTurnToDoor_StructB *unk30;
};

struct doorCodeTurnToDoor_StructLocal {
    s16 a;
    s16 pad0;
    s32 b;
    f32 c;
    u8 pad1[0x14];
};

extern void *D_801BBCD0;
extern s16 func_801FD284(s16, s16, f32, void *);
extern void doorCodeCheckKey();

void doorCodeTurnToDoor(struct doorCodeTurnToDoor_Struct *arg0, s32 arg1) {
    struct doorCodeTurnToDoor_StructLocal sp20;
    s16 var_a1;

    if (arg0->unk92 == 1) {
        var_a1 = (s16) (arg0->unk24->unk30->unk12 + 0x1000) & 0x1FFF;
    } else {
        var_a1 = arg0->unk24->unk30->unk12;
    }
    ((struct doorCodeTurnToDoor_StructA *) D_801BBCD0)->unk2C->unk12 = func_801FD284(((struct doorCodeTurnToDoor_StructA *) D_801BBCD0)->unk2C->unk12, var_a1, 0.1f, arg0);
    if (func_801C3044() == 0) {
        sp20.a = 0x1000;
        sp20.b = 0x0168002D;
        sp20.c = 3.0f;
        func_801C2F0C(4, (struct doorCodeWaitArrive_Struct *) &sp20);
        gobjSetMidProc((s32) arg0, doorCodeCheckKey);
    }
}
