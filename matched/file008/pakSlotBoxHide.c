#include "context.h"
void pakSlotBoxHide(s32 a0) {
    s32 temp_s0;
    u8 *arg;
    extern void winSet();

    arg = (u8 *) &a0 + 3;
    winSet(*arg, "sx sy sf wa fa", 0, 0, 0, 0, 0);
    temp_s0 = *arg * 4;
    msgPrintf(temp_s0 & 0xFF, 0, 0, "");
    msgPrintf((temp_s0 + 1) & 0xFF, 0, 0, "");
    msgPrintf((temp_s0 + 2) & 0xFF, 0, 0, "");
    msgPrintf((temp_s0 + 3) & 0xFF, 0, 0, "");
}
