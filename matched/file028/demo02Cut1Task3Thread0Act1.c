#include "context.h"

#define O ((demo02Cut0Task3Thread0Act1_Struct1 **)D_8038D8D0)

s32 demo02Cut1Task3Thread0Act1(s32 arg0, s32 arg1) {
    u32 d = (u32)D_801D9110 | 0x40000000;

    dobjCreate(D_8038D8CC, func_8038D830 + 0x5C);
    dobjCreate(D_8038D8CC, func_8038D830 + 0x5C);
    dobjCreate(D_8038D8CC, D_8038D89C);
    dobjCreate(D_8038D8CC, func_8038D830 + 0x5C);
    dobjCreate(D_8038D8CC, func_8038D830 + 0x5C);
    dobjCreate(D_8038D8CC, D_8038D89C);
    dobjCreate(D_8038D8CC, func_8038D830 + 0x5C);
    gobjCollectDobjs(D_8038D8CC);
    objSetDobjKindModel(D_8038D8CC, 0, 0x2D9, 0);
    objSetDobjKindModel(D_8038D8CC, 1, 0x2D9, 1);
    objSetDobjKindModel(D_8038D8CC, 2, 0x2D7, 0);
    objSetDobjKindModel(D_8038D8CC, 3, 0x2D9, 2);
    objSetDobjKindModel(D_8038D8CC, 4, 0x2D9, 3);
    objSetDobjKindModel(D_8038D8CC, 5, 0x2D7, 0);
    objSetDobjKindModel(D_8038D8CC, 6, 0x2D9, 4);
    O[0]->unk30->unk4 = 22.0f;
    O[0]->unk30->unk8 = 0.0f;
    O[0]->unk30->unkC = -28.0f;
    O[0]->unk30->unk12 = 0;
    O[1]->unk30->unk4 = 22.0f;
    O[1]->unk30->unk8 = 0.0f;
    O[1]->unk30->unkC = -28.0f;
    O[1]->unk30->unk12 = 0;
    O[2]->unk30->unk4 = 22.0f;
    O[2]->unk30->unk8 = 0.0f;
    O[2]->unk30->unkC = -28.0f;
    O[2]->unk30->unk12 = 0x1E00;
    O[2]->unk30->unk30 = d;
    O[2]->unk30->unk24 = 0x100;
    O[2]->unk30->unk48 = 0x66;
    O[2]->unk30->unk49 = 0xE5;
    O[2]->unk30->unk4A = 0xE5;
    O[2]->unk30->unk4B = 0x7F;
    O[3]->unk30->unk4 = -22.0f;
    O[3]->unk30->unk8 = 0.0f;
    O[3]->unk30->unkC = -28.0f;
    O[3]->unk30->unk12 = 0;
    O[4]->unk30->unk4 = -22.0f;
    O[4]->unk30->unk8 = 0.0f;
    O[4]->unk30->unkC = -28.0f;
    O[4]->unk30->unk12 = 0;
    O[5]->unk30->unk4 = -22.0f;
    O[5]->unk30->unk8 = 0.0f;
    O[5]->unk30->unkC = -28.0f;
    O[5]->unk30->unk12 = 0x200;
    O[5]->unk30->unk30 = d;
    O[5]->unk30->unk24 = 0x100;
    O[5]->unk30->unk48 = 0x66;
    O[5]->unk30->unk49 = 0xE5;
    O[5]->unk30->unk4A = 0xE5;
    O[5]->unk30->unk4B = 0x7F;
    O[6]->unk30->unk4 = 0.0f;
    O[6]->unk30->unk8 = 0.0f;
    O[6]->unk30->unkC = 0.0f;
    O[6]->unk30->unk12 = 0;
    return 2;
}
