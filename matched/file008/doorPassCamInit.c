#include "common.h"

extern void gobjSetMidProc();
extern void doorPassCamMain();

void doorPassCamInit(s32 arg0, s32 arg1) {
    gobjSetMidProc(arg0, doorPassCamMain);
}
