#include "common.h"


extern s32 gRumbleStopFrames[];
extern s32 gRumbleReady[];

s32 func_80002BAC(u8 arg0) {
    if (gRumbleReady[arg0] != 0) {
        gRumbleStopFrames[arg0] = 3;
    }
    return 0;
}
