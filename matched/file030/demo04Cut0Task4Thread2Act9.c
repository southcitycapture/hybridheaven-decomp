#include "context.h"

typedef struct demo04Cut0Task4Thread2Act9_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo04Cut0Task4Thread2Act9_Struct;

s32 demo04Cut0Task4Thread2Act9(s32 arg0, s32 arg1) {
    if ((((demo04Cut0Task4Thread2Act9_Struct *)demoGetTask(7))->unkC < 0xC) || (demoSyncDone() == 0)) {
        return 9;
    }
    return 10;
}
