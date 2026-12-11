#include "common.h"

extern void demoKindFileSlotsInit(s32 arg0, void *arg1);
extern s32 D_801DABD0;
extern u8 D_801E1110[];

void demoTask5FilesReset(void) {
    D_801DABD0 = 0;
    demoKindFileSlotsInit(0xA, D_801E1110);
}
