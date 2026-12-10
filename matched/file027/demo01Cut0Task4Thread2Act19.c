#include "common.h"

typedef struct demo01Cut0Task4Thread2Act19_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo01Cut0Task4Thread2Act19_Struct;

extern struct demo01Cut0Task0Thread0Act4Camera_StructA *demoGetTask(s32 a0);
extern s32 demoSyncDone();

s32 demo01Cut0Task4Thread2Act19(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x41) || (demoSyncDone() == 0)) {
        return 0x13;
    }
    return 0x14;
}
