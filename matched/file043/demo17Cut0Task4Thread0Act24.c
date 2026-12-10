#include "context.h"

extern void *demoGetTask(s32 arg0);
extern s32 demoSyncDone();

typedef struct demo17Cut0Task4Thread0Act24_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo17Cut0Task4Thread0Act24_Struct;

s32 demo17Cut0Task4Thread0Act24(s32 arg0, s32 arg1) {
    if ((((demo17Cut0Task4Thread0Act24_Struct *)demoGetTask(7))->unkC < 0x1C) || (demoSyncDone() == 0)) {
        return 0x18;
    }
    return 0x19;
}
