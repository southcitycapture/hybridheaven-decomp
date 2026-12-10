#include "context.h"

extern void *demoGetTask(s32);
extern s32 demoSyncDone(void);

typedef struct demo20Cut0Task4Thread3Act13_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo20Cut0Task4Thread3Act13_Struct;

s32 demo20Cut0Task4Thread3Act13(s32 arg0, s32 arg1) {
    if ((((demo20Cut0Task4Thread3Act13_Struct *)demoGetTask(7))->unkC < 0x56) || (demoSyncDone() == 0)) {
        return 0xD;
    }
    return 0xE;
}
