#include "context.h"

extern s32 demoGetMode(void);
s32 contPakRumbleStart(u8);
extern u8 gRumblePattern[];

s32 func_801518D4(u8 arg0, u8 arg1, s32 arg2) {
    if (demoGetMode() == 2) {
        return 0;
    }
    if (arg0 >= 2) {
        goto end;
    }
    if ((u16)arg2 == 0) {
        if (contPakRumbleStop(arg0) == 0) {
            gRumbleTimer[arg0] = 0;
            return 1;
        }
        goto end;
    }
    if (contPakRumbleStart(arg0) == 0) {
        gRumbleTimer[arg0] = ((u16 *)&arg2)[1];
        gRumblePattern[arg0] = arg1;
        return 1;
    }
end:
    return 0;
}
