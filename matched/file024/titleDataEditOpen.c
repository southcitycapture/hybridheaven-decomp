#include "context.h"
extern s32 D_801CC8C0;
void titleDataEditMain(s32 arg0, s32 arg1);

extern void pakEditMenuInit();
extern void joySetRepeat(s32, s32, s32, s32);
extern u8 D_801CCA34[];

void titleDataEditOpen(s32 arg0, s32 arg1) {
    pakEditMenuInit();
    D_801CC8C0 = gobjCreateChild(arg0, D_801CCA34);
    joySetRepeat(0x0C000C0C, 0xA, 2, 0);
    gobjSetMidProc(arg0, titleDataEditMain);
}
