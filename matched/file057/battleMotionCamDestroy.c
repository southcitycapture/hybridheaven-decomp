#include "context.h"

extern void battleMotionCamClear();
extern void gobjDestroy(s32);

void battleMotionCamDestroy(s32 arg0, s32 arg1) {
    battleMotionCamClear();
    gobjDestroy(arg0);
}
