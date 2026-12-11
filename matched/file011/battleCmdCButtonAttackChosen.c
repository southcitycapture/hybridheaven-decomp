#include "context.h"
extern struct battleCmdCButtonSetLayout_Struct D_80240880;
extern void gobjSetMidProc(void *, void *);

struct battleCmdCButtonAttackChosen_StructB {
    u8 pad[0x2D4];
    void *unk2D4;
    u8 unk2D8;
    u8 unk2D9;
};

extern s8 func_80243E50(u8, s32, u8, u8);
extern void battleSetCommandFromTech(void *);
extern void battleCmdDecide();
extern u8 gTechTable[];

typedef struct battleCmdCButtonAttackChosen_Arg0 {
    u8 pad0[0x98];
    struct battleCmdCButtonAttackChosen_StructB *unk98;
} battleCmdCButtonAttackChosen_Arg0;

void battleCmdCButtonAttackChosen(battleCmdCButtonAttackChosen_Arg0 *arg0, void *arg1) {
    s8 temp_v0;
    struct battleCmdCButtonAttackChosen_StructB *sp18;
    u8 *cfg;

    cfg = (u8 *) &D_80240880;
    sp18 = arg0->unk98;
    temp_v0 = func_80243E50(cfg[0x1B], ((s32) (cfg[0x1C] - 1) / 2) & 0xFF, cfg[0x1D], cfg[0x1E]);
    sp18->unk2D4 = (void *) ((temp_v0 * 0x1C) + gTechTable);
    sp18->unk2D9 = temp_v0;
    battleSetCommandFromTech(sp18);
    gobjSetMidProc(arg0, battleCmdDecide);
}
