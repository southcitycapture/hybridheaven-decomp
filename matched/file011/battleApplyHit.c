#include "common.h"
extern u8 gGameWork[];
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern s32 D_80230DD4(s32, u16, s32, void *);
typedef struct battleNoExcludedKind_Inner {
    u8 pad0[0x36];
    u16 unk36;
} battleNoExcludedKind_Inner;
typedef struct battleNoExcludedKind_Struct {
    u8 pad0[0xDC];
    battleNoExcludedKind_Inner *unkDC;
    u8 pad1[0xEC - 0xE0];
    battleNoExcludedKind_Inner *unkEC;
} battleNoExcludedKind_Struct;
#define G (*(battleNoExcludedKind_Struct *)gGameWork)
typedef struct battleCalcAttackPower_Ent { s16 v; u8 pad[4]; } battleCalcAttackPower_Ent;
typedef struct battleCalcAttackPower_StructB {
    u8 pad0[7];
    u8 unk7;
    u8 pad8;
    u8 unk9;
    u8 unkA;
    u8 padB[2];
    u8 unkD;
    u8 unkE;
    u8 padF[2];
    u8 unk11;
} battleCalcAttackPower_StructB;
typedef struct battleCalcAttackPower_Struct {
    u8 pad0[0x30];
    u32 unk30;
    u8 pad34[0x4E - 0x34];
    u16 unk4E;
    u8 pad50[0x82 - 0x50];
    u16 unk82;
    u16 unk84;
    u16 unk86;
    u16 unk88;
    u16 unk8A;
    u16 unk8C;
    u8 pad8E[0x9A - 0x8E];
    u16 unk9A;
    u8 pad9C[0xAA - 0x9C];
    battleCalcAttackPower_Ent unkAA[1];
    u8 pad_[0x2D4 - 0xB0];
    battleCalcAttackPower_StructB *unk2D4;
} battleCalcAttackPower_Struct;
u16 battleCalcAttackPower(battleCalcAttackPower_Struct *self);
struct battleCalcStaminaDamage_Inner {
    u8 pad0[8];
    u8 unk8;
    u8 pad9;
    u8 unkA;
};
struct battleCalcStaminaDamage_Struct {
    u8 pad0[0xAA];
    s16 unkAA[1];
    u8 pad1[0x2D4 - 0xAC];
    struct battleCalcStaminaDamage_Inner *unk2D4;
    u8 pad2[0x300 - 0x2D8];
    u16 unk300;
};
void battleCalcStaminaDamage(s32 arg0, struct battleCalcStaminaDamage_Struct *arg1);
s32 battleCalcDefensePower(void *arg);
struct battleOverleveledPartRecoil_Struct {
    u8 pad0[0x82];
    u16 unk82;
    u16 a[5];
    u8 pad1[0x2B8 - 0x8E];
    s16 w[6];
    u8 pad2[0x2D9 - 0x2C4];
    u8 unk2D9;
    u8 pad3[0x397 - 0x2DA];
    u8 unk397;
};
void battleOverleveledPartRecoil(struct battleOverleveledPartRecoil_Struct *arg0, u16 arg1);
typedef struct battleApplyHit_Obj2 {
    u8 pad0[0x9C];
    u8 unk9C;
} battleApplyHit_Obj2;
typedef struct battleApplyHit_Obj {
    u8 pad0[0x5C];
    battleApplyHit_Obj2 *unk5C;
} battleApplyHit_Obj;
typedef struct battleApplyHit_Struct {
    u8 pad0[0x30];
    u8 unk30;
    u8 pad1[0x2D8 - 0x31];
    u8 unk2D8;
    u8 pad2[0x2DA - 0x2D9];
    u8 unk2DA;
    u8 pad3[0x396 - 0x2DB];
    u8 unk396;
} battleApplyHit_Struct;
typedef struct battleApplyHit_G {
    u8 pad0[0xDC];
    battleApplyHit_Obj *unkDC;
    u8 padE0[0xEC - 0xE0];
    battleApplyHit_Obj *unkEC;
    u8 padF0[0x44C - 0xF0];
    battleApplyHit_Struct unk44C;
    u8 pad7E8[0x1030 - 0x44C - sizeof(battleApplyHit_Struct)];
    u8 unk1030;
} battleApplyHit_G;


#undef G
#define G ((battleApplyHit_G *)gGameWork)
extern s32 battleUseItem();
extern s32 battleApplyVsSpecial();

void battleApplyHit(s32 arg0) {
    s32 state;
    battleApplyHit_Struct *var_a3;
    battleApplyHit_Struct *var_s0;
    battleApplyHit_Obj2 *var_a0;
    u16 sp26;

    if (G->unk1030 == 0) {
        var_s0 = (battleApplyHit_Struct *)D_801BC03C;
    } else {
        var_s0 = (battleApplyHit_Struct *)D_801BC3D8;
    }
    if (var_s0 == &G->unk44C) {
        var_a3 = (battleApplyHit_Struct *)D_801BC3D8;
    } else {
        var_a3 = (battleApplyHit_Struct *)D_801BC03C;
    }
    if (arg0 == (s32)G->unkDC) {
        var_a0 = G->unkEC->unk5C;
    } else {
        var_a0 = G->unkDC->unk5C;
    }
    state = var_s0->unk2D8;
    if (state < 0xB || state == 0xF) {
        battleCalcStaminaDamage(arg0, (struct battleCalcStaminaDamage_Struct *)var_s0);
        sp26 = battleCalcAttackPower((battleCalcAttackPower_Struct *)var_s0);
        battleOverleveledPartRecoil((struct battleOverleveledPartRecoil_Struct *)var_s0, D_80230DD4(arg0, sp26, battleCalcDefensePower(var_a3) & 0xFFFF, var_a3));
        if (var_a3->unk396 != 0) {
            var_a3->unk396 = 0;
            var_a3->unk30 = var_a3->unk30 & 0xFFE1;
        }
    } else if (var_s0->unk2DA != 0) {
        if (var_a0->unk9C == 2) {
            var_a0->unk9C = 3;
        }
        if (var_s0->unk2D8 == 0xC) {
            battleUseItem(arg0, var_s0);
        }
        if (var_s0->unk2D8 == 0x13) {
            battleApplyVsSpecial(arg0, var_s0);
        }
    }
}
