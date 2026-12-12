#include "context.h"

extern u8 D_80389B00[];
extern void battleMgrWinWaitResult();

typedef struct battleMgrWinLoadResult_Struct {
    u8 pad0[0x9C];
    s32 unk9C;
    u8 pad1[0xB3 - 0xA0];
    u8 unkB3;
} battleMgrWinLoadResult_Struct;

void battleMgrWinLoadResult(battleMgrWinLoadResult_Struct *arg0, s32 arg1) {
    if (fileLoadThrottled((s32)arg0, 0x129, 0) != 0) {
        arg0->unk9C = gobjCreateChild(arg0, D_80389B00);
        arg0->unkB3 = 0;
        gobjSetMidProc(arg0, battleMgrWinWaitResult);
    }
}
