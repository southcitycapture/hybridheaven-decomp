#include "context.h"
void battleMotionCamAnchor(s32 arg0);
extern void gobjSetMidProc(s32, void (*)(void));
void battleMotionCamPlay(u64 arg0);

void battleMotionCamInit(s32 arg0, s32 arg1) {
    battleMotionCamAnchor(arg0);
    gobjSetMidProc(arg0, &battleMotionCamPlay);
}
