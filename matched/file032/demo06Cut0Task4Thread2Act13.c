#include "context.h"

typedef struct demo06Cut0Task4Thread2Act13_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo06Cut0Task4Thread2Act13_Struct;

s32 demo06Cut0Task4Thread2Act13(s32 arg0, s32 arg1) {
    if ((((demo06Cut0Task4Thread2Act13_Struct *)demoGetTask(7))->unkC < 0x45) || (demoSyncDone() == 0)) {
        return 0xD;
    }
    return 0xE;
}
