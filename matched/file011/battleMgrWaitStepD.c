#include "common.h"

typedef struct battleMgrWaitStepD_Struct {
    u8 pad0[0x9B];
    u8 unk9B;
    u8 pad1[0xAE - 0x9C];
    u8 unkAE;
    u8 unkAF;
    s16 unkB0;
} battleMgrWaitStepD_Struct;

extern void gobjSetMidProc(void *obj, void *fn);
extern void func_80020744(s32);
extern s32 func_80126E88(s32);
extern s8 D_801BCC21;
extern void battleMgrStepEnd();

void battleMgrWaitStepD(battleMgrWaitStepD_Struct *arg0, s32 arg1) {
    battleMgrWaitStepD_Struct *temp = arg0;

    if (arg0->unkAE != 0 && arg0->unkAF == 0 && arg0->unk9B == 0) {
        arg0->unkB0 = arg0->unkB0 - 1;
        if (arg0->unkB0 < 0) {
            arg0->unkB0 = 0x1E;
            func_80020744(7);
            func_80126E88(0x125);
            D_801BCC21 = 0xE;
            gobjSetMidProc(temp, battleMgrStepEnd);
        }
    }
}
