#include "context.h"

extern void *demoGetTask(s32 arg0);
extern s32 demoSyncDone();

typedef struct demo04Cut0Task0Thread0Act18_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo04Cut0Task0Thread0Act18_Struct;

s32 demo04Cut0Task0Thread0Act18(s32 arg0, s32 arg1) {
    if (((demo04Cut0Task0Thread0Act18_Struct *)demoGetTask(7))->unkC < 0x20 || demoSyncDone() == 0) {
        return 0x12;
    }
    return 0x13;
}
