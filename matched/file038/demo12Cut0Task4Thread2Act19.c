#include "context.h"
extern struct demo12Cut0Task4Thread0Act24_Struct *demoGetTask(s32 a0);
extern s32 demoSyncDone(void);

typedef struct demo12Cut0Task4Thread2Act19_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo12Cut0Task4Thread2Act19_Struct;


s32 demo12Cut0Task4Thread2Act19(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0xC) || (demoSyncDone() == 0)) {
        return 0x13;
    }
    return 0x14;
}
