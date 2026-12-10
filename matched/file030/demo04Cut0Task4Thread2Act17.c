#include "common.h"

typedef struct demo04Cut0Task4Thread2Act17_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo04Cut0Task4Thread2Act17_Struct;

extern void *demoGetTask(s32 arg0);
extern s32 demoSyncDone();

s32 demo04Cut0Task4Thread2Act17(s32 arg0, s32 arg1) {
    demo04Cut0Task4Thread2Act17_Struct *obj;

    obj = demoGetTask(7);
    if (obj->unkC < 0x1D || demoSyncDone() == 0) {
        return 0x11;
    }
    return 0x12;
}
