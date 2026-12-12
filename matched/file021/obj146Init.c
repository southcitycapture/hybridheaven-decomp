#include "context.h"

extern void gobjSetPausable();
extern void obj146Main();

void obj146Init(s32 arg0, s32 arg1) {
    gobjSetPausable();
    if (evtFlagTest(0x1A9) != 0) {
        ((s8 *)&gGameWork)[0xF29] = 0;
        ((s8 *)&gGameWork)[0xF2A] = 0;
        ((s8 *)&gGameWork)[0xF2B] = 0;
        ((s8 *)&gGameWork)[0xF2C] = -0x20;
        ((s8 *)&gGameWork)[0xF2D] = -0x40;
        ((s8 *)&gGameWork)[0xF2E] = 0;
        gobjSetMidProc(arg0, obj146Main);
    }
}
