#include "common.h"


extern struct battleFighterRumblePort_Struct gGameWork;

s32 battleFighterRumblePort(s32 arg0) {
    if ((arg0 == gGameWork.unkDC) && (gGameWork.unk2C != 0xF)) {
        return 0;
    }
    if ((gGameWork.unk2C == 0xA) || (gGameWork.unk2C == 0xB)) {
        return 1;
    }
    return 0x80;
}
