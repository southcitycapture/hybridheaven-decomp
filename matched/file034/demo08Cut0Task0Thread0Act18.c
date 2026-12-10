#include "context.h"

extern void *demoGetTask(s32 arg0);
extern s32 demoSyncDone(void);

typedef struct demo08Cut0Task0Thread0Act18_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo08Cut0Task0Thread0Act18_Struct;

s32 demo08Cut0Task0Thread0Act18(s32 arg0, s32 arg1) {
    if (((demo08Cut0Task0Thread0Act18_Struct *)demoGetTask(7))->unkC < 0x30 || demoSyncDone() == 0) {
        return 0x12;
    }
    return 0x13;
}
