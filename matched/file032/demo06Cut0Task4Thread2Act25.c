#include "common.h"

extern void *demoGetTask(s32 arg0);
extern s32 demoSyncDone();

struct demo06Cut0Task4Thread2Act25_Struct {
    u8 pad[0xC];
    s32 unkC;
};

s32 demo06Cut0Task4Thread2Act25(s32 arg0, s32 arg1) {
    struct demo06Cut0Task4Thread2Act25_Struct *p;

    p = (struct demo06Cut0Task4Thread2Act25_Struct *) demoGetTask(7);
    if (p->unkC < 0x61 || demoSyncDone() == 0) {
        return 0x19;
    }
    return 0x1A;
}
