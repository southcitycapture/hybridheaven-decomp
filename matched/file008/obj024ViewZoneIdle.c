#include "context.h"

s32 doorIsPassing();

void obj024ViewZoneIdle(s32 arg0, s32 arg1) {
    u8 *base;

    if (doorIsPassing() != 0) {
        base = (u8 *) &gGameWork;
        *(f32 *) (base + 0x29C) = *(f32 *) (base + 0x2A4);
        *(f32 *) (base + 0x2A0) = *(f32 *) (base + 0x2A8);
        *(u8 *) (base + 0xF35) = *(u8 *) (base + 0xF48);
    }
}
