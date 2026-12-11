#include "common.h"

extern s16 D_801BBBF4;
extern s32 gDemoNumber;
extern s32 gDemoExitRooms[];

void demoSetExitRoom(void) {
    D_801BBBF4 = (s16) gDemoExitRooms[gDemoNumber];
}
