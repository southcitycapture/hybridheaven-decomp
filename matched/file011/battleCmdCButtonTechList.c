#include "context.h"

typedef struct battleCmdCButtonTechList_Sub {
    u8 pad0[4];
    u16 unk4;
    u8 pad6[6];
    u16 unkC;
} battleCmdCButtonTechList_Sub;

typedef struct battleCmdCButtonTechList_Arg {
    u8 pad0[0x94];
    battleCmdCButtonTechList_Sub *unk94;
} battleCmdCButtonTechList_Arg;

typedef struct battleCmdCButtonTechList_Inner {
    u8 pad0[0x10];
    s32 unk10;
} battleCmdCButtonTechList_Inner;

typedef struct battleCmdCButtonTechList_G {
    battleCmdCButtonTechList_Inner *unk0;
    u8 pad4[0x1C];
    u8 unk20;
    u8 unk21;
    u8 unk22;
} battleCmdCButtonTechList_G;

#define G ((battleCmdCButtonTechList_G *)&D_80240880)

extern s32 battleCmdCButtonReadCode(void *);
void battleCmdCButtonTechListCancelFade(void *, s32);
void battleCmdCButtonCodeTechChosen(void *arg0, s32 arg1);

extern void func_8023B148(void *, s32);
void battleCmdCButtonTechList(battleCmdCButtonTechList_Arg *arg0, s32 arg1) {
    battleCmdCButtonTechList_Sub *sp1C;
    u8 flag;

    flag = 0;
    sp1C = arg0->unk94;
    func_8023AD74();
    if ((sp1C->unkC & 0x200) && (G->unk20 > 0)) {
        G->unk20--;
        flag = 1;
    }
    if ((sp1C->unkC & 0x100) && (G->unk20 < G->unk22)) {
        G->unk20++;
        flag = 1;
    }
    if (flag) {
        func_80020744(0x300);
        dobjListDestroy(D_80240888);
        func_8023B2E8();
        func_8023A790((s32)arg0);
    }
    func_8023AC94();
    func_8023A9D8(0xFF);
    func_8023B3CC(0xFF);
    if (battleCmdCButtonReadCode(arg0) != 0) {
        func_80020744(0x104);
        gobjSetMidProc(arg0, battleCmdCButtonCodeTechChosen);
        return;
    }
    if (sp1C->unk4 & 0x4000) {
        if (func_80236374(arg0) != 0) {
            gobjSetMidProc(arg0, battleCmdCButtonTechListCancelFade);
            return;
        }
        msgClearLines(8);
        dobjListDestroy(G->unk0->unk10);
        D_802408A0 = 0;
        func_8023A5D4((s32)arg0);
        battleCmdCButtonSetLabels(D_802408A0);
        func_8023B148(arg0, 0xFF);
        gobjSetMidProc(arg0, battleCmdCButtonMenu);
    }
}
