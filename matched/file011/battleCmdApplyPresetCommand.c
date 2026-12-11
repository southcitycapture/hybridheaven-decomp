#include "context.h"

typedef struct battleCmdApplyPresetCommand_StructQ {
    u8 pad[0x31];
    u8 high : 1;
    u8 middle : 4;
    u8 low : 3;
    u8 pad2[0x2D8 - 0x32];
    u8 unk2D8;
} battleCmdApplyPresetCommand_StructQ;
typedef struct battleCmdApplyPresetCommand_StructG {
    u8 pad[0x2D4];
    u8 *unk2D4;
    u8 unk2D8;
    u8 unk2D9;
} battleCmdApplyPresetCommand_StructG;
typedef struct battleCmdApplyPresetCommand_StructR {
    u8 pad[0x74];
    u8 unk74;
} battleCmdApplyPresetCommand_StructR;
typedef struct battleCmdApplyPresetCommand_Struct {
    u8 pad[0x90];
    battleCmdApplyPresetCommand_StructR *unk90;
    u8 pad2[0x4];
    battleCmdApplyPresetCommand_StructQ *unk98;
} battleCmdApplyPresetCommand_Struct;

extern u8 gTechTable[];
extern u8 D_801BCC25;

extern void battleCmdChosenNop(s32);
void battleCmdClose(struct battleCmdClose_Struct *arg0, s32 arg1);
void battleCmdApplyPresetCommand(battleCmdApplyPresetCommand_Struct *arg0, s32 arg1) {
    battleCmdApplyPresetCommand_StructG *p;
    battleCmdApplyPresetCommand_StructQ *q;
    battleCmdApplyPresetCommand_StructR *r;
    u8 u;

    r = arg0->unk90;
    p = (r->unk74 == 0 || r->unk74 == 2) ? (battleCmdApplyPresetCommand_StructG *)D_801BC03C : (battleCmdApplyPresetCommand_StructG *)D_801BC3D8;
    if (p->unk2D8 == 0xA) {
        battleComboStart(p, p->unk2D9, 0, arg0);
        gobjSetMidProc(arg0, battleCmdDecide);
        return;
    }
    if (p->unk2D8 != 0xB && p->unk2D8 != 0xC) {
        p->unk2D4 = gTechTable + p->unk2D9 * 0x1C;
        battleCmdChosenNop(p);
        gobjSetMidProc(arg0, battleCmdDecide);
        return;
    }
    q = arg0->unk98;
    u = q->unk2D8;
    if (u == 0xB || u == 0xC) {
        D_801BCC25 = 1;
        q->low = 0;
        q->high = 1;
    }
    gobjSetMidProc(arg0, battleCmdClose);
}
