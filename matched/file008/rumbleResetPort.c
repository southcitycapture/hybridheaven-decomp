#include "common.h"

s32 contPakRumbleInit(u8);
s32 contPakRumbleStop(u8);
extern s16 gRumbleTimer[];

s32 rumbleResetPort(u8 arg0) {
    u8 temp_a0;

    temp_a0 = arg0;
    if (temp_a0 < 2) {
        gRumbleTimer[temp_a0] = 0;
        if (contPakRumbleInit(temp_a0) == 0 && contPakRumbleStop(temp_a0) == 0) {
            return 1;
        }
    }
    return 0;
}
