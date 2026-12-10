#include "context.h"

typedef struct demo25Cut0Task4Thread1Act9_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo25Cut0Task4Thread1Act9_Struct;

s32 demo25Cut0Task4Thread1Act9(s32 arg0, s32 arg1) {
    if ((((demo25Cut0Task4Thread1Act9_Struct *)demoGetTask(7))->unkC < 4) || (demoSyncDone() == 0)) {
        return 9;
    }
    return 10;
}
