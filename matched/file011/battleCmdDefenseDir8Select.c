#include "common.h"
extern void (*D_80216D10[])(void *, s32);
extern void gobjSetMidProc();
void func_80020744(s32);
extern s32 gobjDestroyDobjs(void *);
struct battleCmdDefenseDirHighlight_Struct {
    u8 pad[0xA3];
    s8 unkA3;
    u8 unkA4;
    s8 unkA5;
};
void battleCmdDefenseDirHighlight(struct battleCmdDefenseDirHighlight_Struct *arg0, s32 *arg1);
extern void battleCmdSlideCursorPanel(void *, s32 *, s32);
extern void battleCmdDefenseMenuInit();
extern void battleCmdDefenseDirChosen();

typedef struct battleCmdDefenseDir8Select_StructA { u8 b[9]; } battleCmdDefenseDir8Select_StructA;
extern battleCmdDefenseDir8Select_StructA D_8023E51C;
typedef struct battleCmdDefenseDir8Select_StructB { u8 pad[0xC]; u16 unkC; } battleCmdDefenseDir8Select_StructB;
typedef struct battleCmdDefenseDir8Select_StructC { u8 pad[4]; u16 unk4; } battleCmdDefenseDir8Select_StructC;
typedef struct battleCmdDefenseDir8Select_Struct {
    u8 pad[0x94];
    battleCmdDefenseDir8Select_StructC *unk94;
    u8 pad2[0xA5-0x98];
    s8 unkA5;
    u8 pad3[2];
    u8 unkA8;
} battleCmdDefenseDir8Select_Struct;

void battleCmdDefenseDir8Select(battleCmdDefenseDir8Select_Struct *arg0, s32 *arg1) {
    battleCmdDefenseDir8Select_StructC *sp3C;
    u16 sp3A;
    s32 rows;
    battleCmdDefenseDir8Select_StructA sp28;
    sp3C = arg0->unk94;
    sp3A = ((battleCmdDefenseDir8Select_StructB *)sp3C)->unkC;
    sp28 = D_8023E51C;
    rows = 0xC;
    battleCmdSlideCursorPanel(arg0, arg1, rows);
    if (sp3A & 0x100) {
        arg0->unkA5 = arg0->unkA5 - 1;
        func_80020744(0x300);
        if (arg0->unkA5 < 0) {
            arg0->unkA5 = 7;
        }
    } else if (sp3A & 0x200) {
        func_80020744(0x300);
        arg0->unkA5 = arg0->unkA5 + 1;
    }
    arg0->unkA5 = arg0->unkA5 % 8;
    battleCmdDefenseDirHighlight((void *)arg0, arg1);
    if ((sp3C->unk4 & 0x4000) && (arg0->unkA8 != 0)) {
        gobjDestroyDobjs(arg0);
        arg0->unkA5 = 2;
        gobjSetMidProc(arg0, battleCmdDefenseMenuInit);
    }
    if (sp3C->unk4 & 0x8000) {
        func_80020744(0x104);
        gobjSetMidProc(arg0, battleCmdDefenseDirChosen);
    }
}
