#include "context.h"

typedef struct demo04Cut0Task4Thread2Act13_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo04Cut0Task4Thread2Act13_Struct;

s32 demo04Cut0Task4Thread2Act13(s32 arg0, s32 arg1) {
    if ((((demo04Cut0Task4Thread2Act13_Struct *)demoGetTask(7))->unkC < 0x14) || (demoSyncDone() == 0)) {
        return 0xD;
    }
    return 0xE;
}
