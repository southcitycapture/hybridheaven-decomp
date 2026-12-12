#include "context.h"

extern s32 fileLoadThrottled(s32, s32, s32);
extern void gobjSetMidProc(void *obj, void *fn);
extern void battleMgrInitBattle();

void battleMgrLoadMotionOverlay(s32 arg0, s32 arg1) {
    if (fileLoadThrottled(arg0, 0x39, 1) != 0) {
        gobjSetMidProc((void *)arg0, battleMgrInitBattle);
    }
}
