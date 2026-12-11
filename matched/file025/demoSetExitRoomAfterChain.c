#include "common.h"

void demoSkipChainedNumber(s32 *);
extern s16 D_801BBBF4;
extern s32 gDemoNumber;
extern s32 gDemoExitRooms[];

void demoSetExitRoomAfterChain(void) {
    demoSkipChainedNumber(&gDemoNumber);
    D_801BBBF4 = (s16) gDemoExitRooms[gDemoNumber];
}
