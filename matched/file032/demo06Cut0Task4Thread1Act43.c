#include "context.h"

typedef struct demo06Cut0Task4Thread1Act43_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo06Cut0Task4Thread1Act43_Struct;

s32 demo06Cut0Task4Thread1Act43(s32 arg0, s32 arg1) {
    if ((((demo06Cut0Task4Thread1Act43_Struct *)demoGetTask(7))->unkC < 0x71) || (demoSyncDone() == 0)) {
        return 0x2B;
    }
    return 0x2C;
}
