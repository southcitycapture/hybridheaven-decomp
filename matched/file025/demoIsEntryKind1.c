#include "common.h"

extern s32 roomGetEntryKind();

s32 demoIsEntryKind1(void) {
    return roomGetEntryKind() == 1;
}
