#include "context.h"

extern void func_801CBE90(void *, void *);

typedef struct battleItemUseSelfEnd_StructArg {
    u8 pad[0x5C];
    u8 *unk5C;
} battleItemUseSelfEnd_StructArg;

typedef struct battleItemUseSelfEnd_StructWord {
    u32 word;
} battleItemUseSelfEnd_StructWord;

typedef struct battleItemUseSelfEnd_StructBits {    /* the flag word, copied whole and cleared by the byte */
    u8 top : 1;
    u8 mid : 6;
    u8 bottom : 1;
    u8 high : 1;
    u8 middle : 4;
    u8 low : 3;
    u32 rest : 16;
} battleItemUseSelfEnd_StructBits;

typedef struct battleItemUseSelfEnd_StructFlags {
    u8 pad[0x30];
    battleItemUseSelfEnd_StructBits unk30;
    battleItemUseSelfEnd_StructBits unk34;
    battleItemUseSelfEnd_StructWord unk38;
    battleItemUseSelfEnd_StructWord unk3C;
    u8 pad40[0x324 - 0x40];
    void *unk324;
} battleItemUseSelfEnd_StructFlags;

void battleItemUseSelfEnd(battleItemUseSelfEnd_StructArg *arg0, void *arg1) {
    u8 *sp24;
    battleItemUseSelfEnd_StructFlags *var_v0;

    sp24 = arg0->unk5C;
    if (arg0 == (void *)D_801BBCCC) {
        var_v0 = (battleItemUseSelfEnd_StructFlags *)D_801BC03C;
    } else {
        var_v0 = (battleItemUseSelfEnd_StructFlags *)D_801BC3D8;
    }
    var_v0->unk30 = var_v0->unk34;
    var_v0->unk38 = var_v0->unk3C;
    var_v0->unk30.low = 0;
    var_v0->unk30.top = 0;
    var_v0->unk30.bottom = 0;
    var_v0->unk30.high = 0;
    battleItemRestoreMotion(arg0, arg1);
    func_801CBE90(arg0, arg1);
    motionClearHold(arg1, sp24 + 0x22);
    gobjSetMidProc(arg0, var_v0->unk324);
}
