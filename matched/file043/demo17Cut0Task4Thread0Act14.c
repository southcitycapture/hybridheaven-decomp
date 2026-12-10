#include "context.h"

typedef struct demo17Cut0Task4Thread0Act14_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo17Cut0Task4Thread0Act14_Struct;

s32 demo17Cut0Task4Thread0Act14(s32 arg0, s32 arg1) {
    if ((((demo17Cut0Task4Thread0Act14_Struct *) demoGetTask(7))->unkC < 4) || (demoSyncDone() == 0)) {
        return 14;
    }
    return 15;
}
