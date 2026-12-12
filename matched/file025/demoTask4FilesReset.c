#include "context.h"

extern void demoKindFilesSlotsInit(s32, void *);
extern void demoKindFileSlotsInit(s32, void *);
extern s32 D_801DAAC4;
extern u8 gDemoTask4KindFiles[];
extern u8 D_801E0B38[];

void demoTask4FilesReset(void) {
    D_801DAAC0 = 0;
    D_801DAAC4 = 0;
    demoKindFilesSlotsInit(0xA, gDemoTask4KindFiles);
    demoKindFileSlotsInit(0xA, D_801E0B38);
}
