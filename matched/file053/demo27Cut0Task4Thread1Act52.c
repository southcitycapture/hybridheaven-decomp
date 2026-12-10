#include "common.h"

typedef struct demo27Cut0Task4Thread1Act52_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo27Cut0Task4Thread1Act52_Struct;

extern demo27Cut0Task4Thread1Act52_Struct *demoGetTask(s32 arg0);
extern s32 demoSyncDone(void);

s32 demo27Cut0Task4Thread1Act52(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x3C) || (demoSyncDone() == 0)) {
        return 0x34;
    }
    return 0x35;
}
