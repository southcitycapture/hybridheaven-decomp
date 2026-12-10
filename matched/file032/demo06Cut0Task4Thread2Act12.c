#include "context.h"
extern void *demoGetTask(s32 arg0);

typedef struct demo06Cut0Task4Thread2Act12_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo06Cut0Task4Thread2Act12_Struct;

s32 demo06Cut0Task4Thread2Act12(s32 arg0, s32 arg1) {
    if ((((demo06Cut0Task4Thread2Act12_Struct *) demoGetTask(7))->unkC < 0x42) || (demoSyncDone() == 0)) {
        return 0xC;
    }
    return 0xD;
}
