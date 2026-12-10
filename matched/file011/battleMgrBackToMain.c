#include "common.h"

extern void gobjSetMidProc(void *obj, void *fn);
extern s8 D_801BCC21;
extern void battleMgrStepMain();

typedef struct battleMgrBackToMain_Struct {
    u8 pad[0xB0];
    s16 unkB0;
} battleMgrBackToMain_Struct;

void battleMgrBackToMain(battleMgrBackToMain_Struct *arg0, void *arg1) {
    arg0->unkB0 = arg0->unkB0 - 1;
    if (arg0->unkB0 < 0) {
        D_801BCC21 = 5;
        gobjSetMidProc(arg0, battleMgrStepMain);
    }
}
