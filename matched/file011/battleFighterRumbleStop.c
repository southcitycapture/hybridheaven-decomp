#include "common.h"

extern u8 battleFighterRumbleSet(s32, u8);

void battleFighterRumbleStop(s32 a0) {
    battleFighterRumbleSet(a0, 0);
}
