#include "context.h"

extern void *demoGetTask(s32);
extern s32 demoSyncDone(void);

typedef struct demo13Cut0Task0Thread0Act13_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo13Cut0Task0Thread0Act13_Struct;

s32 demo13Cut0Task0Thread0Act13(s32 arg0, s32 arg1) {
    if ((((demo13Cut0Task0Thread0Act13_Struct *)demoGetTask(7))->unkC < 0xA) || (demoSyncDone() == 0)) {
        return 0xD;
    }
    return 0xE;
}
