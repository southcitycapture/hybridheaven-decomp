#include "common.h"

s32 battleMotionCamApplyFrame(u64 arg0);                          /* extern */
extern void gobjSetMidProc(s32, void (*)(void));
extern void battleMotionCamRelease();

void battleMotionCamPlay(u64 arg0) {
    if (battleMotionCamApplyFrame(arg0) != 0) {
        gobjSetMidProc(*(s32 *)&arg0, &battleMotionCamRelease);
    }
}
