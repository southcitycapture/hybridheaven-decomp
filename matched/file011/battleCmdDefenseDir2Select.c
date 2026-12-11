#include "context.h"

extern void battleCmdSlideCursorPanel(void *, s32 *, s32);
extern s32 gobjDestroyDobjs(void *);
extern void battleCmdDefenseDirChosen();

struct battleCmdDefenseDir2Select_Part {
    u8 pad0[0x4];
    u16 unk4;
    u8 pad1[0x6];
    u16 unkC;
};

struct battleCmdDefenseDir2Select_Struct {
    u8 pad0[0x94];
    struct battleCmdDefenseDir2Select_Part *unk94;
    u8 pad1[0xD];
    s8 unkA5;
};

void battleCmdDefenseDir2Select(struct battleCmdDefenseDir2Select_Struct *arg0, s32 *arg1) {
    struct battleCmdDefenseDir2Select_Part *sp24;
    u16 sp22;
    s32 var_v0;

    sp24 = arg0->unk94;
    sp22 = sp24->unkC;
    battleCmdSlideCursorPanel(arg0, arg1, 0xF);
    if (sp22 & 0x100) {
        arg0->unkA5--;
        func_80020744(0x300);
        if (arg0->unkA5 < 0) {
            arg0->unkA5 = 1;
        }
    } else if (sp22 & 0x200) {
        func_80020744(0x300);
        arg0->unkA5++;
    }
    arg0->unkA5 = arg0->unkA5 % 2;
    battleCmdDefenseDirHighlight((struct battleCmdDefenseDirHighlight_Struct *) arg0, arg1);
    var_v0 = sp24->unk4;
    if (var_v0 & 0x4000) {
        gobjDestroyDobjs(arg0);
        arg0->unkA5 = 0;
        gobjSetMidProc(arg0, battleCmdDefenseMenuInit);
        var_v0 = sp24->unk4;
    }
    if (var_v0 & 0x8000) {
        func_80020744(0x104);
        gobjSetMidProc(arg0, battleCmdDefenseDirChosen);
    }
}
