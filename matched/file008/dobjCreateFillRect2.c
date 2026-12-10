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


extern s32 D_80146088(s32, void *, s32);
extern dobjCreateFillRect_Global gSpriteDobjDesc;

void dobjCreateFillRect2(s32 arg0, s32 arg1, s16 arg2, s16 arg3, s16 arg4, s16 arg5, u16 arg6, u8 arg7, u8 arg8, u8 arg9, u8 arg10, u16 arg11, u8 arg12, u8 arg13, u8 arg14, u8 arg15) {
    dobjCreateFillRect_Struct s;
    s32 alpha;

    s.unk0 = arg2;
    s.unk2 = arg3;
    s.unk4 = arg4;
    s.unk6 = arg5;
    s.unk8 = arg7;
    s.unk9 = arg8;
    s.unkA = arg9;
    s.unkB = arg10;
    s.unk10 = arg12;
    s.unk11 = arg13;
    alpha = arg15; s.unk12 = arg14; s.unk13 = alpha;
    s.unkC = arg6;
    s.unkE = arg11;
    gSpriteDobjDesc.unkC = &s;
    D_80146088(arg0, &gSpriteDobjDesc, arg1);
}
