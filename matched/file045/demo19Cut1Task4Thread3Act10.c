#include "context.h"
extern s32 demoSyncDone();

typedef struct demo19Cut1Task4Thread3Act10_Struct {
    u8 pad0[0xC];
    s32 unkC;
} demo19Cut1Task4Thread3Act10_Struct;

s32 demo19Cut1Task4Thread3Act10(s32 arg0, s32 arg1) {
    if ((((demo19Cut1Task4Thread3Act10_Struct *)demoGetTask(7))->unkC < 0x11) || (demoSyncDone() == 0)) {
        return 0xA;
    }
    return 0xB;
}
