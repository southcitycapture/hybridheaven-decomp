/* starting point: demo17Cut0Task0Thread0Act43 (file043), whose assembly is 95% the same as this function's */
#include "context.h"

typedef struct demo17Cut0Task4Thread1Act43_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo17Cut0Task4Thread1Act43_Struct;

s32 demo17Cut0Task4Thread1Act43(s32 arg0, s32 arg1) {
    if ((((demo17Cut0Task4Thread1Act43_Struct *)demoGetTask(7))->unkC < 0x37) || (demoSyncDone() == 0)) {
        return 0x2B;
    }
    return 0x2C;
}
