#include "common.h"
extern void func_80020744(s32);
extern void gobjSetMidProc();
extern s8 D_8023E3A4;
extern u8 D_80240828[];
extern void (*D_80216D10[])(void *, s32);
extern s32 func_8001B204(s32, s16, s16, void *, ...);
extern void battleCmdBuildWindow(void *arg0, s32 arg1, void *arg2, s32 arg3, s32 arg4);
typedef struct battleCmdComboSlotSelect_Part {
    u8 pad0[4];
    u16 unk4;
    u8 pad1[6];
    u16 unkC;
} battleCmdComboSlotSelect_Part;
typedef struct battleCmdComboSlotSelect_Struct {
    u8 pad0[0x94];
    battleCmdComboSlotSelect_Part *unk94;
    u8 pad1[0xA];
    s8 unkA2;
    s8 unkA3;
    s8 unkA4;
    s8 unkA5;
    u8 pad2[6];
    u16 unkAC;
} battleCmdComboSlotSelect_Struct;
void battleCmdSlideWindow(struct battleCmdComboSlotSelect_Struct *arg0, s32 arg1, s32 arg2);
typedef struct battleCmdMoveCursorEnabled_Inner { u8 pad[0xC]; u16 unkC; } battleCmdMoveCursorEnabled_Inner;
typedef struct battleCmdMoveCursorEnabled_Struct {
    u8 pad[0x94];
    battleCmdMoveCursorEnabled_Inner *unk94;
    u8 pad2[0xA4 - 0x98];
    s8 unkA4;
    s8 unkA5;
} battleCmdMoveCursorEnabled_Struct;
s32 battleCmdMoveCursorEnabled(battleCmdMoveCursorEnabled_Struct *arg0);
u8 battleCmdPageEntryCount(void *arg0);
typedef struct battleCmdBuildFreeComboMenu_Struct {
    u8 pad[0xA3];
    s8 unkA3;
} battleCmdBuildFreeComboMenu_Struct;
void battleCmdBuildFreeComboMenu(battleCmdBuildFreeComboMenu_Struct *arg0, s32 arg1);
void battleCmdBuildAttackMenu(void *arg0, s32 arg1);
struct battleCmdAttackMenu_Struct1 {
    u8 pad0[4];
    u16 unk4;
    u8 pad6[6];
    u16 unkC;
};
typedef struct battleCmdAttackMenu_Struct {
    u8 pad0[0x94];
    struct battleCmdAttackMenu_Struct1 *unk94;
    u8 pad98[0x8];
    s8 unkA0;
    s8 unkA1;
    s8 unkA2;
    s8 unkA3;
    u8 pad4;
    s8 unkA5;
    s8 unkA6;
    u8 unkA7;
} battleCmdAttackMenu_Struct;
void battleCmdAttackMenu(battleCmdAttackMenu_Struct *arg0, s32 arg1);
typedef struct battleCmdFreeComboMenu_StructP {
    u8 pad0[4];
    u16 unk4;
    u8 pad1[6];
    u16 unkC;
} battleCmdFreeComboMenu_StructP;
typedef struct battleCmdFreeComboMenu_Struct {
    u8 pad0[0x94];
    battleCmdFreeComboMenu_StructP *unk94;
    u8 pad1[8];
    s8 unkA0;
    s8 unkA1;
    s8 unkA2;
    s8 unkA3;
    s8 unkA4;
    s8 unkA5;
    s8 unkA6;
    u8 unkA7;
} battleCmdFreeComboMenu_Struct;
void battleCmdFreeComboMenu(battleCmdFreeComboMenu_Struct *arg0, s32 arg1);
typedef struct battleCmdTechChosen_StructData {
    u8 pad[0xA];
    u8 unkA;
} battleCmdTechChosen_StructData;
typedef struct battleCmdTechChosen_StructEntry {
    battleCmdTechChosen_StructData *data;
    u32 pad;
} battleCmdTechChosen_StructEntry;
struct battleCmdComboSlotChosen_Inner {
    u8 pad[0x74];
    u8 unk74;
};
typedef struct battleCmdTechChosen_StructArg {
    u8 pad0[0x90];
    struct battleCmdComboSlotChosen_Inner *unk90;
    u8 pad1[0xD];
    s8 unkA1;
    u8 pad2[3];
    s8 unkA5;
    u8 pad3[6];
    u16 unkAC;
    u8 pad4[2];
    battleCmdTechChosen_StructEntry *unkB0;
} battleCmdTechChosen_StructArg;
void battleCmdTechChosen(battleCmdTechChosen_StructArg *arg0, s32 arg1);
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
void battleCmdFreeComboHitChosen(battleCmdFreeComboHitChosen_A *arg0, s32 arg1);

extern void battleCmdUpdatePageArrows();
extern void func_80020744(s32);
extern void gobjSetMidProc();

typedef struct battleCmdTechList_Struct {
    s16 unk0;
    s16 unk2;
    s32 unk4;
    s32 unk8;
} battleCmdTechList_Struct;

typedef struct battleCmdTechList_Part {
    u8 pad0[4];
    u16 unk4;
    u8 pad1[6];
    u16 unkC;
} battleCmdTechList_Part;

typedef struct battleCmdTechList_Obj {
    u8 pad0[0x94];
    battleCmdTechList_Part *unk94;
    u8 pad1[0x8];
    s8 unkA0;
    s8 unkA1;
    s8 unkA2;
    s8 unkA3;
    s8 unkA4;
    s8 unkA5;
    s8 unkA6;
    u8 pad2[5];
    u16 unkAC;
} battleCmdTechList_Obj;

extern u8 D_80237B7C[];

void battleCmdTechList(battleCmdTechList_Obj *arg0, s32 arg1) {
    battleCmdTechList_Part *p;
    battleCmdTechList_Struct *e;
    s32 v;
    extern void func_80020744(s32);
    extern void gobjSetMidProc();

    p = arg0->unk94;
    if (arg0->unkA2 == 0) {
        if (battleCmdMoveCursorEnabled((void *)arg0) == 0) {
            if ((p->unkC & 0x200) || (p->unk4 & 0x4000)) {
                func_80020744(0x300);
                arg0->unkA2 = 1;
                arg0->unkA1 = arg0->unkA1 - 1;
                if (arg0->unkA1 == 0) {
                    if (*(u8 *)(&D_8023E3A4) == 0) {
                        battleCmdBuildAttackMenu(arg0, arg1);
                    } else {
                        battleCmdBuildFreeComboMenu((void *)arg0, arg1);
                    }
                } else {
                    arg0->unkA3 = battleCmdPageEntryCount(arg0);
                    battleCmdBuildWindow(arg0, arg1, 0, 1, 2);
                }
            } else if (p->unkC & 0x100) {
                if (arg0->unkA0 != arg0->unkA1) {
                    func_80020744(0x300);
                    arg0->unkA2 = -1;
                    arg0->unkA1 = arg0->unkA1 + 1;
                    arg0->unkA3 = battleCmdPageEntryCount(arg0);
                    battleCmdBuildWindow(arg0, arg1, 0, 1, 2);
                }
            } else if ((p->unk4 & 0x8000) && (arg0->unkA5 < arg0->unkA4)) {
                func_80020744(0x104);
                v = arg0->unkA5;
                arg0->unkAC = 0;
                e = (battleCmdTechList_Struct *)(D_80240828 + v * 12);
                func_8001B204(v & 0xFF, e->unk0 + 0x3E8, e->unk2, "%f%m%s", 8, 4, e->unk4);
                if (*(u8 *)(&D_8023E3A4) == 0) {
                    gobjSetMidProc(arg0, battleCmdTechChosen);
                    return;
                }
                gobjSetMidProc(arg0, battleCmdFreeComboHitChosen);
                return;
            }
            battleCmdUpdatePageArrows((void *)arg0, arg1, 1);
        }
    }
    if (arg0->unkA2 == 1) {
        if (arg0->unkA1 == 0) {
            battleCmdSlideWindow((void *)arg0, arg1, 1);
        } else {
            battleCmdSlideWindow((void *)arg0, arg1, 3);
        }
        if (arg0->unkA2 == 0) {
            if (arg0->unkA1 == 0) {
                arg0->unkA5 = arg0->unkA6;
                if (*(u8 *)(&D_8023E3A4) == 0) {
                    gobjSetMidProc(arg0, battleCmdAttackMenu);
                    return;
                }
                gobjSetMidProc(arg0, battleCmdFreeComboMenu);
                return;
            }
            arg0->unkA5 = arg0->unkA3 / 2;
            gobjSetMidProc(arg0, D_80237B7C);
        }
    } else if (arg0->unkA2 == -1) {
        battleCmdSlideWindow((void *)arg0, arg1, 3);
        if (arg0->unkA2 == 0) {
            arg0->unkA5 = arg0->unkA3 / 2;
            gobjSetMidProc(arg0, D_80237B7C);
        }
    }
}
