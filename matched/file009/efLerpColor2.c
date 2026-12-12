#include "context.h"

u8 efLerpU8(u8, u8, f32);
void efLerpColor2(u8 *arg0, u8 *arg1, f32 arg2) {
    arg1[0x4C] = efLerpU8(arg0[0x80], arg0[0x84], arg2);
    arg1[0x4D] = efLerpU8(arg0[0x81], arg0[0x85], arg2);
    arg1[0x4E] = efLerpU8(arg0[0x82], arg0[0x86], arg2);
    arg1[0x4F] = efLerpU8(arg0[0x83], arg0[0x87], arg2);
}
