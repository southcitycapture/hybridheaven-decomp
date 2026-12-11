#include "context.h"
extern struct battleCmdCButtonSetLayout_Struct D_80240880;
extern void gobjSetMidProc(void *, void *);

extern s32 battleCmdCButtonFindCode(s32);
extern s8 battleCmdCButtonSetTechEntry(void *, s32);
extern void battleSetCommandFromTech(void *);
extern void battleCmdDecide();

struct battleCmdCButtonCodeTechChosen_Struct {
    u8 pad0[0x98];
    struct battleCmdCButtonCodeTechChosen_Struct2 *unk98;
};

struct battleCmdCButtonCodeTechChosen_Struct2 {
    u8 pad0[0x2D9];
    u8 unk2D9;
};

struct battleCmdCButtonCodeTechChosen_Struct3 {
    u8 pad0[0x6A];
    u8 unk6A;
    u8 unk6B;
};


void battleCmdCButtonCodeTechChosen(void *arg0, s32 arg1) {
    struct battleCmdCButtonCodeTechChosen_Struct2 *sp1C;

    sp1C = ((struct battleCmdCButtonCodeTechChosen_Struct *)arg0)->unk98;
    sp1C->unk2D9 = battleCmdCButtonSetTechEntry(arg0, battleCmdCButtonFindCode((D_80240880.unk6B + (D_80240880.unk6A * 0xA)) & 0xFF) & 0xFF);
    battleSetCommandFromTech(sp1C);
    gobjSetMidProc(arg0, &battleCmdDecide);
}
