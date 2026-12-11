#include "common.h"

extern void demoKindFilesSlotsInit(s32 arg0, void *arg1);
extern u8 D_8038DD68[];

void demoGroundReset(void) {
    demoKindFilesSlotsInit(1, D_8038DD68);
}
