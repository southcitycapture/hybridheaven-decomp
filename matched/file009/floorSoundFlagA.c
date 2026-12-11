#include "context.h"

extern void floorSoundFlags(s32, u8 *, u8 *);

u8 floorSoundFlagA(s32 arg0) {
    u8 sp1F;
    u8 sp1E;

    floorSoundFlags(arg0, &sp1F, &sp1E);
    return sp1F;
}
