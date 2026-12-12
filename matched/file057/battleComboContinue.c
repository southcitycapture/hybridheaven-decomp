#include "common.h"
extern void battleCommitCommandCost(s32 arg0);

extern void battleComboNext();
extern s32 battleCmdOpenFreeComboNext();
extern s32 D_801BBCCC;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
void gobjSetMidProc(void *arg0, void *arg1);
void battleStrikeReturn();
void battleFreeComboWaitInput();
extern void battleStrikeStart(s32 arg0, s32 arg1);
typedef struct battleComboContinue_Bits {
    u32 b31 : 1;
    u32 rest : 31;
} battleComboContinue_Bits;

void battleComboContinue(s32 arg0, s32 arg1) {
    u8 *a1;
    u8 *v0;

    if (arg0 == D_801BBCCC) {
        a1 = D_801BC03C;
    } else {
        a1 = D_801BC3D8;
    }
    if (*(s16 *)((v0 = (arg0 != D_801BBCCC) ? D_801BC03C : D_801BC3D8) + 2) <= 0 || ((*(u32 *)(v0 + 0x30) << 1) >> 30) != 0 || a1[0x375] >= a1[0x376]) {
        gobjSetMidProc((void *)arg0, (void *)battleStrikeReturn);
        return;
    }
    if (a1[0x375] != 0 || (v0[0x2D8] != 0xF && v0[0x2D8] != 0 && v0[0x2D8] != 1) || (v0[0x30] & 1) != 1) {
        if (a1[0x2D8] == 9) {
            a1[0x31] = (a1[0x31] & 0xFFF8) | 2;
            ((battleComboContinue_Bits *)(v0 + 0x30))->b31 = 1;
            battleCmdOpenFreeComboNext(arg0, a1);
            gobjSetMidProc((void *)arg0, (void *)battleFreeComboWaitInput);
            return;
        }
        battleComboNext(a1);
        {
            extern void battleCommitCommandCost();
            battleCommitCommandCost();
        }
        battleStrikeStart(arg0, arg1);
    }
}
