#include "context.h"

typedef struct demo04Cut0Task4Thread0Act14_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo04Cut0Task4Thread0Act14_Struct;

extern void *demoGetTask(s32 arg0);
extern s32 demoSyncDone();

s32 demo04Cut0Task4Thread0Act14(s32 arg0, s32 arg1) {
    demo04Cut0Task4Thread0Act14_Struct *obj;

    obj = demoGetTask(7);
    if (obj->unkC < 0xC || demoSyncDone() == 0) {
        return 0xE;
    }
    return 0xF;
}
