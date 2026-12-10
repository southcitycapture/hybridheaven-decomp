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


extern u16 gRumblePatterns[];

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


extern void gobjSetMidProc(void *, s32);
extern void rumbleMgrMain();

void rumbleMgrInit(s32 arg0, s32 arg1) {
    u8 var_s0;

    var_s0 = 0;
    do {
        rumbleResetPort(var_s0);
        var_s0++;
    } while (var_s0 < 2);
    gobjSetMidProc(arg0, rumbleMgrMain);
}


void rumbleMgrMain(s32 arg0, s32 arg1) {
    s32 i;

    for (i = 0; i < 2; i = (i + 1) & 0xFF) {
        rumbleUpdatePort(i);
    }
}

