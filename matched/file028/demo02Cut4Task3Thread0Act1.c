#include "context.h"

typedef struct demo02Cut4Task3Thread0Act1_StructB {
    u8 pad0[0x22];
    u8 unk22;
} demo02Cut4Task3Thread0Act1_StructB;

typedef struct demo02Cut4Task3Thread0Act1_StructA {
    u8 pad0[0x30];
    demo02Cut0Task3Thread0Act1_Struct2 *unk30;
} demo02Cut4Task3Thread0Act1_StructA;

#undef OBJ
#define OBJ ((demo02Cut0Task3Thread0Act1_Struct1 **)D_8038D8D0)

s32 demo02Cut4Task3Thread0Act1(s32 arg0, s32 arg1) {
    dobjCreate(D_8038D8CC, func_8038D830 + 0x5C);
    dobjCreate(D_8038D8CC, func_8038D830 + 0x5C);
    dobjCreate(D_8038D8CC, func_8038D830 + 0x5C);
    dobjCreate(D_8038D8CC, func_8038D830 + 0x5C);
    dobjCreate(D_8038D8CC, D_8038D89C);
    dobjCreate(D_8038D8CC, func_8038D830 + 0x5C);
    dobjCreate(D_8038D8CC, func_8038D830 + 0x5C);
    gobjCollectDobjs(D_8038D8CC);
    objSetDobjKindModel(D_8038D8CC, 0, 0x2D9, 0);
    objSetDobjKindModel(D_8038D8CC, 1, 0x2D9, 1);
    objSetDobjKindModel(D_8038D8CC, 2, 0x2D9, 2);
    objSetDobjKindModel(D_8038D8CC, 3, 0x2D9, 3);
    objSetDobjKindModel(D_8038D8CC, 4, 0x2D7, 0);
    objSetDobjKindModel(D_8038D8CC, 5, 0x2D9, 4);
    objSetDobjKindModel(D_8038D8CC, 6, 0x2D9, 5);
    OBJ[0]->unk30->unk4 = 22.0f;
    OBJ[0]->unk30->unk8 = 0.0f;
    OBJ[0]->unk30->unkC = -28.0f;
    OBJ[0]->unk30->unk12 = 0;
    OBJ[1]->unk30->unk4 = 22.0f;
    OBJ[1]->unk30->unk8 = 0.0f;
    OBJ[1]->unk30->unkC = -28.0f;
    OBJ[1]->unk30->unk12 = 0;
    OBJ[2]->unk30->unk4 = -22.0f;
    OBJ[2]->unk30->unk8 = 0.0f;
    OBJ[2]->unk30->unkC = -28.0f;
    OBJ[2]->unk30->unk12 = 0;
    OBJ[3]->unk30->unk4 = -22.0f;
    OBJ[3]->unk30->unk8 = -23.0f;
    OBJ[3]->unk30->unkC = -28.0f;
    OBJ[3]->unk30->unk12 = 0;
    OBJ[4]->unk30->unk4 = -22.0f;
    OBJ[4]->unk30->unk8 = 0.0f;
    OBJ[4]->unk30->unkC = -28.0f;
    OBJ[4]->unk30->unk12 = 0x200;
    OBJ[4]->unk30->unk30 = (s32)D_801D9110 | 0x40000000;
    OBJ[4]->unk30->unk24 = 0x100;
    OBJ[4]->unk30->unk48 = 0x66;
    OBJ[4]->unk30->unk49 = 0xE5;
    OBJ[4]->unk30->unk4A = 0xE5;
    OBJ[4]->unk30->unk4B = 0x7F;
    OBJ[5]->unk30->unk4 = 0.0f;
    OBJ[5]->unk30->unk8 = 0.0f;
    OBJ[5]->unk30->unkC = 0.0f;
    OBJ[5]->unk30->unk12 = 0;
    ((demo02Cut4Task3Thread0Act1_StructB *)OBJ[5])->unk22 = 1;
    OBJ[6]->unk30->unk4 = 0.0f;
    OBJ[6]->unk30->unk8 = 0.0f;
    OBJ[6]->unk30->unkC = 0.0f;
    OBJ[6]->unk30->unk12 = 0;
    ((demo02Cut4Task3Thread0Act1_StructB *)OBJ[6])->unk22 = 0;
    return 2;
}
