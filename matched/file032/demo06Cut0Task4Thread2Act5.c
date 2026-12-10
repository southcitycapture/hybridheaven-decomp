#include "common.h"

typedef struct demo06Cut0Task4Thread2Act5_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo06Cut0Task4Thread2Act5_Struct;

void *demoGetTask(s32 arg0);
extern s32 demoSyncDone();
extern s32 D_801EADAC;

s32 demo06Cut0Task4Thread2Act5(s32 arg0, s32 arg1) {
    if ((((demo06Cut0Task4Thread2Act5_Struct *)demoGetTask(7))->unkC < 0x2F) || (demoSyncDone() == 0)) {
        return 5;
    }
    D_801EADAC = 0;
    return 6;
}
