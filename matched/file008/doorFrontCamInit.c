#include "context.h"

extern s32 gDoorCameraBusy;
extern void doorFrontCamMain();

void doorFrontCamInit(s32 arg0, s32 arg1) {
    gDoorCameraBusy = 1;
    gobjSetMidProc(arg0, (void *) doorFrontCamMain);
}
