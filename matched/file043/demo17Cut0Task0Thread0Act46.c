#include "context.h"

typedef struct demo17Cut0Task0Thread0Act46_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo17Cut0Task0Thread0Act46_Struct;

s32 demoSyncDone(void);

s32 demo17Cut0Task0Thread0Act46(s32 arg0, s32 arg1) {
    if (((demo17Cut0Task0Thread0Act46_Struct *) demoGetTask(7))->unkC < 0x52 || demoSyncDone() == 0) {
        return 0x2E;
    }
    return 0x2F;
}
