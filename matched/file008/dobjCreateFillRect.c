#include "common.h"


typedef struct dobjCreateFillRect_Struct {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    u8 unk8;
    u8 unk9;
    u8 unkA;
    u8 unkB;
    u8 pad0[4];
    s16 unkC;
    s16 unkE;
    u8 unk10;
    u8 unk11;
    u8 unk12;
    u8 unk13;
    u8 pad14[0x24];
} dobjCreateFillRect_Struct;

typedef struct dobjCreateFillRect_Global {
    u8 pad0[0xC];
    dobjCreateFillRect_Struct *unkC;
} dobjCreateFillRect_Global;

extern dobjCreateFillRect_Global gSpriteDobjDesc;
extern s32 dobjCreateCount();

s32 dobjCreateFillRect(s32 arg1, s32 arg2, s16 arg3, s16 arg4, s16 arg5, s16 arg6, u16 arg7, u8 arg8, u8 arg9, u8 arg10, u8 arg11) {
    dobjCreateFillRect_Struct sp1C;

    sp1C.unk0 = arg3;
    sp1C.unk2 = arg4;
    sp1C.unk4 = arg5;
    sp1C.unk6 = arg6;
    sp1C.unk8 = arg8;
    sp1C.unk9 = arg9;
    sp1C.unkA = arg10;
    sp1C.unkB = arg11;
    sp1C.unkC = arg7 & 2;
    sp1C.unkE = 0;
    gSpriteDobjDesc.unkC = &sp1C;
    return dobjCreateCount(arg1, &gSpriteDobjDesc, arg2, arg4);
}
