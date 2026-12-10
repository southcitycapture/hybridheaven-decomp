#include "context.h"

extern s32 randInt();

s32 battleRand(u16 arg0) {
    s32 temp_a1;

    temp_a1 = arg0;
    return randInt(temp_a1, temp_a1) & 0xFFFF;
}
