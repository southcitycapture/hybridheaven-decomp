#include "context.h"

extern u16 D_80125808(u16, s32);

void kindPreloadFiles(s32 arg0) {
    s32 *dead = &arg0;
    s32 index;

    index = arg0 & 0xFFF;
    D_80125808(**gKindTable[index] & 0x0FFFFFFF, index);
    if ((index == 0x29) || (index == 0x2B) || (index == 0x2A)) {
        fileEnsureLoaded(0x8F);
        return;
    }
    if ((index == 0x11B) || (index == 0x11C)) {
        fileEnsureLoaded(0xF8);
        return;
    }
    if ((index == 0x2D) || (index == 0x2C)) {
        fileEnsureLoaded(0x8F);
        return;
    }
    if ((index == 0x141) || (index == 0x142)) {
        fileEnsureLoaded(0x104);
    }
}
