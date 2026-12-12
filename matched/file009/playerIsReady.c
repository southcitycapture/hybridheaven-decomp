#include "common.h"

struct playerIsReady_StructB {
    u8 pad[0x63];
    u8 unk63;
};

struct playerIsReady_StructA {
    u8 pad[0xDC];
    struct playerIsReady_StructB *unkDC;
    s32 unkE0;
};

extern struct playerIsReady_StructA gGameWork;

s32 playerIsReady(void) {
    if ((gGameWork.unkE0 != 0) && (gGameWork.unkDC->unk63 != 0)) {
        return 1;
    }
    return 0;
}
