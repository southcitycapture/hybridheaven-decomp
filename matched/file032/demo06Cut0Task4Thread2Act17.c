#include "context.h"

typedef struct demo06Cut0Task4Thread2Act17_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo06Cut0Task4Thread2Act17_Struct;

s32 demo06Cut0Task4Thread2Act17(s32 arg0, s32 arg1) {
    if ((((demo06Cut0Task4Thread2Act17_Struct *) demoGetTask(7))->unkC < 0x4D) || (demoSyncDone() == 0)) {
        return 0x11;
    }
    return 0x12;
}
