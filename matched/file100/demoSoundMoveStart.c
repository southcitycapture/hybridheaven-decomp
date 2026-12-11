#include "common.h"

struct demoSoundMoveStart_Struct {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
    f32 unk10;
    f32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
    s32 unk30;
};

extern struct demoSoundMoveStart_Struct D_8038E158;

void demoSoundMoveStart(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, s32 arg10) {
    D_8038E158.unk0 = arg0;
    D_8038E158.unk4 = arg1;
    D_8038E158.unk2C = 0;
    D_8038E158.unk30 = 0;
    D_8038E158.unk8 = arg2;
    D_8038E158.unkC = arg3;
    D_8038E158.unk10 = arg4;
    D_8038E158.unk14 = arg5;
    D_8038E158.unk18 = arg6;
    D_8038E158.unk1C = arg7;
    D_8038E158.unk20 = arg8;
    D_8038E158.unk24 = arg9;
    D_8038E158.unk28 = arg10;
}
