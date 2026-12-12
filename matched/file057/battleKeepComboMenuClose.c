#include "context.h"

struct battleKeepComboMenuClose_Struct {
    u8 pad[0x94];
    s32 unk94;
};

extern void joyResetRepeat(s32);
extern void gobjDestroy(void *);
extern void gobjSetMidProc(s32, void *);
extern s32 msgPrintf(u8, s16, s16, u8 *, ...);
extern u8 D_8038BD78[];
extern u8 D_8038BD7C[];
extern u8 D_8038BD80[];
extern u8 D_8038BD84[];
extern u8 D_8038BD88[];
extern u8 D_8038BD8C[];
extern u8 D_8038BD90[];
extern u8 D_8038BD94[];
extern void battleMgrJudgeAction();

void battleKeepComboMenuClose(struct battleKeepComboMenuClose_Struct *arg0, s32 arg1) {
    joyResetRepeat(0);
    msgPrintf(1, 0, 0, D_8038BD78);
    msgPrintf(2, 0, 0, D_8038BD7C);
    msgPrintf(3, 0, 0, D_8038BD80);
    msgPrintf(4, 0, 0, D_8038BD84);
    msgPrintf(5, 0, 0, D_8038BD88);
    msgPrintf(6, 0, 0, D_8038BD8C);
    msgPrintf(7, 0, 0, D_8038BD90);
    msgPrintf(8, 0, 0, D_8038BD94);
    gobjSetMidProc(arg0->unk94, battleMgrJudgeAction);
    gobjDestroy(arg0);
}
