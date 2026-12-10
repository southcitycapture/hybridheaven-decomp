#include "common.h"

extern void *demoGetTask(s32);
extern s32 demoSyncDone(void);

typedef struct demo20Cut0Task4Thread3Act18_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo20Cut0Task4Thread3Act18_Struct;

s32 demo20Cut0Task4Thread3Act18(s32 arg0, s32 arg1) {
    if (((demo20Cut0Task4Thread3Act18_Struct *)demoGetTask(7))->unkC < 0x5E || demoSyncDone() == 0) {
        return 0x12;
    }
    return 0x13;
}
