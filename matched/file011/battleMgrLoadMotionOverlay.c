#include "context.h"

extern s32 func_80126A0C(s32, s32, s32);
extern void gobjSetMidProc(void *obj, void *fn);
extern void battleMgrInitBattle();

void battleMgrLoadMotionOverlay(s32 arg0, s32 arg1) {
    if (func_80126A0C(arg0, 0x39, 1) != 0) {
        gobjSetMidProc((void *)arg0, battleMgrInitBattle);
    }
}
