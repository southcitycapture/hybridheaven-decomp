#include "common.h"

typedef struct demo07Cut0Task4Thread2Act41_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo07Cut0Task4Thread2Act41_Struct;

extern demo07Cut0Task4Thread2Act41_Struct *demoGetTask(s32 arg0);
extern s32 demoSyncDone(void);

s32 demo07Cut0Task4Thread2Act41(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x3C) || (demoSyncDone() == 0)) {
        return 0x29;
    }
    return 0x2A;
}
