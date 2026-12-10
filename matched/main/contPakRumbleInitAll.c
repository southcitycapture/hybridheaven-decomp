#include "context.h"

s32 contPakRumbleInit(s32);
extern s32 gRumbleStopFrames[];
extern s32 gRumbleReady[];

void contPakRumbleInitAll(void) {
    s32 var_s0;

    for (var_s0 = 0; var_s0 != 4; var_s0++) {
        if (contPakRumbleInit(var_s0 & 0xFF) == 0) {
            gRumbleReady[var_s0] = 1;
            gRumbleStopFrames[var_s0] = 3;
        }
    }
}
