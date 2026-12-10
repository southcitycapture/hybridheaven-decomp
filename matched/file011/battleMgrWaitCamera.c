#include "common.h"

extern void func_8021B790();
extern void gobjSetMidProc(void *obj, void *fn);
extern void battleMgrStartFight();
extern u8 D_801BBBF0[];

void battleMgrWaitCamera(u8 *arg0, s32 arg1) {
    func_8021B790();
    if (D_801BBBF0[0x299] != 0) {
        arg0[0x90] = 0;
        D_801BBBF0[0x1031] = 4;
        gobjSetMidProc(arg0, battleMgrStartFight);
    }
}
