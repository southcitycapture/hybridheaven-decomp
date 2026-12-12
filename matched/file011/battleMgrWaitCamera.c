#include "common.h"

extern void battleUpdateFighterDistance();
extern void gobjSetMidProc(void *obj, void *fn);
extern void battleMgrStartFight();
extern u8 gGameWork[];

void battleMgrWaitCamera(u8 *arg0, s32 arg1) {
    battleUpdateFighterDistance();
    if (gGameWork[0x299] != 0) {
        arg0[0x90] = 0;
        gGameWork[0x1031] = 4;
        gobjSetMidProc(arg0, battleMgrStartFight);
    }
}
