#include "context.h"
extern s32 gobjCreateChild();
extern void gobjSetMidProc();
extern void battleCmdItemScreenWait();

extern u8 gItemMenuBattleDesc[];

struct battleCmdItemScreenOpen_Struct {
    u8 pad0[0x91];
    s8 unk91;
    u8 pad1[0x6];
    s32 unk98;
    s32 unk9C;
    u8 pad2[0xA];
    s8 unkAA;
};

void battleCmdItemScreenOpen(struct battleCmdItemScreenOpen_Struct *arg0, s32 arg1) {
    struct battleCmdItemScreenOpen_Struct *temp_v0;
    s32 sp20;
    s32 sp1C;

    sp20 = arg0->unk98;
    sp1C = arg0->unk9C;
    temp_v0 = (struct battleCmdItemScreenOpen_Struct *) gobjCreateChild(arg0, gItemMenuBattleDesc);
    temp_v0->unk91 = arg0->unkAA;
    temp_v0->unk98 = sp20;
    temp_v0->unk9C = sp1C;
    gobjSetMidProc(arg0, battleCmdItemScreenWait);
}
