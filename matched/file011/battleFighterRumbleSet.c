#include "common.h"

s32 contPakRumbleInit(u8);
s32 contPakRumbleStart(u8);
s32 contPakRumbleStop(u8);
s32 battleFighterRumblePort(s32 arg0);

u8 battleFighterRumbleSet(s32 arg0, u8 arg1) {
    u8 s0;
    u8 ret;

    s0 = arg0 = battleFighterRumblePort(arg0);
    ret = 0;
    if (!(arg0 & 0x80)) {
        if (arg1 == 1) {
            ret = arg0 = contPakRumbleStart(s0);
        } else {
            ret = arg0 = contPakRumbleStop(s0);
        }
        if (arg0 != 0) {
            ret = arg0 = contPakRumbleInit(s0);
            if (arg0 == 0) {
                if (arg1 == 1) {
                    ret = contPakRumbleStart(s0);
                } else {
                    ret = contPakRumbleStop(s0);
                }
            }
        }
    }
    return ret;
}
