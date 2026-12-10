#include "context.h"

s32 contPakRumbleStart(u8);
extern u16 gRumblePatterns[];
extern u8 gRumblePattern[];

s32 rumbleUpdatePort(u8 arg0) {
    if (arg0 < 2) {
        if (((u16 *) gRumbleTimer)[arg0] != 0) {
            if (((u16 *) gRumbleTimer)[arg0] == 1) {
                if (contPakRumbleStop(arg0) == 0) {
                    ((u16 *) gRumbleTimer)[arg0] = 0;
                    return 1;
                }
                return 0;
            }
            if (((s32) gRumblePatterns[gRumblePattern[arg0]] >> ((s32) (((u16 *) gRumbleTimer)[arg0] - 2) % 16)) & 1) {
                contPakRumbleStart(arg0);
            } else {
                contPakRumbleStop(arg0);
            }
            if ((s32) ((u16 *) gRumbleTimer)[arg0] >= 2) {
                ((u16 *) gRumbleTimer)[arg0] = ((u16 *) gRumbleTimer)[arg0] - 1;
            }
            return 1;
        }
        return 1;
    }
    return 0;
}
