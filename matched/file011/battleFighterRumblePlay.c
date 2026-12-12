#include "context.h"

s32 rumblePlay(s32, u8, u16);                    /* extern */

s32 battleFighterRumblePlay(s32 arg0, u16 arg1, u8 arg2) {
    s32 temp_v0;

    temp_v0 = battleFighterRumblePort(arg0);
    if (!(temp_v0 & 0x80)) {
        return rumblePlay(temp_v0 & 0xFF, arg2, arg1) & 0xFF;
    }
    return 0;
}
