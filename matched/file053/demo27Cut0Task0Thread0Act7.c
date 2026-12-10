#include "context.h"
extern struct demo27Cut0Task4Thread0Act10_Struct *demoGetTask(s32 arg0);
s32 demoSyncDone(void);

typedef struct demo27Cut0Task0Thread0Act7_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo27Cut0Task0Thread0Act7_Struct;

s32 demo27Cut0Task0Thread0Act7(s32 arg0, s32 arg1) {
    if (((demo27Cut0Task0Thread0Act7_Struct *)demoGetTask(7))->unkC < 0x17 || demoSyncDone() == 0) {
        return 7;
    }
    return 8;
}
