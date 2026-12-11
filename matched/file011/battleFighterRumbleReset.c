#include "context.h"

s32 rumbleResetPort(s32);

s32 battleFighterRumbleReset(s32 arg0) {
    s32 temp_v0;
    s32 temp_a0;

    temp_v0 = battleFighterRumblePort(arg0);
    temp_a0 = temp_v0 & 0xFF;
    if (!(temp_v0 & 0x80)) {
        return rumbleResetPort(temp_a0) & 0xFF;
    }
    return 5;
}
