#include "context.h"

typedef struct demo06Cut0Task4Thread2Act44_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo06Cut0Task4Thread2Act44_Struct;

s32 demo06Cut0Task4Thread2Act44(s32 arg0, s32 arg1) {
    if ((((demo06Cut0Task4Thread2Act44_Struct *)demoGetTask(7))->unkC < 0x9E) || (demoSyncDone() == 0)) {
        return 0x2C;
    }
    return 0x2D;
}
