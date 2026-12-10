#include "context.h"

extern s32 __osMotorAccess(void *, s32, s32);
extern s32 gRumbleReady[];
extern u8 gContPakPfs[];

s32 contPakRumbleStart(u8 arg0) {
    u32 temp_a2;

    temp_a2 = arg0 & 0xFF;
    if (gRumbleReady[temp_a2] != 0) {
        return __osMotorAccess(gContPakPfs + temp_a2 * 0x68, 1, temp_a2) & 0xFF;
    }
    return 0xFF;
}
