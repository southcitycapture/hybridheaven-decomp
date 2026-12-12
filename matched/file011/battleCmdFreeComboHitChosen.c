#include "common.h"
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern s8 D_8023E3A4;
extern u8 D_8023E3AC;
extern void (*gObj022KindSetupProcs[])(void *, s32);
extern void gobjSetMidProc();
extern s32 battleComboStart();
extern void battleCmdChosenNop(void *);
typedef struct battleCmdFreeComboHitChosen_B {
    u8 pad[0x74];
    u8 unk74;
} battleCmdFreeComboHitChosen_B;
typedef struct battleCmdFreeComboHitChosen_E {
    u8 pad[0xA];
    u8 unkA;
} battleCmdFreeComboHitChosen_E;
typedef struct battleCmdFreeComboHitChosen_F {
    battleCmdFreeComboHitChosen_E *unk0;
    s32 unk4;
} battleCmdFreeComboHitChosen_F;
typedef struct battleCmdFreeComboHitChosen_D {
    s32 unk0;
    s32 unk4;
    battleCmdFreeComboHitChosen_F arr[1];
} battleCmdFreeComboHitChosen_D;
typedef struct battleCmdFreeComboHitChosen_A {
    u8 pad0[0x90];
    battleCmdFreeComboHitChosen_B *unk90;
    u8 pad1[0xA1 - 0x94];
    s8 unkA1;
    u8 pad2[3];
    s8 unkA5;
    u8 pad3[0xAC - 0xA6];
    u16 unkAC;
    u8 pad4[2];
    battleCmdFreeComboHitChosen_D *unkB0;
} battleCmdFreeComboHitChosen_A;
typedef struct battleCmdDecide_StructInner {
    u8 pad[0x31];
    u8 high : 1;
    u8 middle : 4;
    u8 low : 3;
} battleCmdDecide_StructInner;
typedef struct battleCmdDecide_Struct {
    u8 pad[0x98];
    battleCmdDecide_StructInner *unk98;
} battleCmdDecide_Struct;
void battleCmdDecide(battleCmdDecide_Struct *arg0, s32 arg1);


typedef struct battleCmdFreeComboHitChosen_C {
    u8 pad[0x2D4];
    battleCmdFreeComboHitChosen_E *unk2D4;
    u8 unk2D8;
    u8 unk2D9;
} battleCmdFreeComboHitChosen_C;

typedef struct battleCmdFreeComboHitChosen_Struct_S {
    battleCmdFreeComboHitChosen_D *b;
    u8 idx;
} battleCmdFreeComboHitChosen_Struct_S;

void battleCmdFreeComboHitChosen(battleCmdFreeComboHitChosen_A *arg0, s32 arg1) {
    battleCmdFreeComboHitChosen_Struct_S s;
    battleCmdFreeComboHitChosen_C *a;
    u8 t;
    battleCmdFreeComboHitChosen_B *p;

    p = arg0->unk90;
    t = p->unk74;
    a = (t == 0 || t == 2) ? (battleCmdFreeComboHitChosen_C *)D_801BC03C : (battleCmdFreeComboHitChosen_C *)D_801BC3D8;
    s.b = arg0->unkB0;
    if (arg0->unkAC >= 0x20) {
        s.idx = arg0->unkA5 + arg0->unkA1 * 5 - 5;
        a->unk2D4 = s.b->arr[s.idx].unk0;
        a->unk2D9 = a->unk2D4->unkA;
        a->unk2D8 = 9;
        if ((u8)D_8023E3A4 == 1) {
            battleComboStart(a, 0, 1, arg0);
        }
        D_8023E3A4 = 2;
        D_8023E3AC += 1;
        battleCmdChosenNop(a);
        gobjSetMidProc(arg0, battleCmdDecide);
    }
}
