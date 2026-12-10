#include "context.h"

extern s32 demoSyncDone(void);

struct demo20Cut0Task4Thread2Act31_Struct {
    u8 pad0[0xC];
    s32 unkC;
};

s32 demo20Cut0Task4Thread2Act31(s32 arg0, s32 arg1) {
    if ((((struct demo20Cut0Task4Thread2Act31_Struct *)demoGetTask(7))->unkC < 0x31) || (demoSyncDone() == 0)) {
        return 31;
    }
    return 32;
}
