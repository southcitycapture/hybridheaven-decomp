#include "common.h"

extern s32 gDemo08Cut0Task4Thread0Step;

s32 demo08Cut0Task4Thread0Act7Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x419CE0) != 0) {
        gDemo08Cut0Task4Thread0Step = 0;
        return 8;
    }
    return 7;
}
