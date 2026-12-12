#include "context.h"
extern s32 demoSyncSet(s32 arg0, demo01Cut0Task7Thread0Act3_Struct *arg1);

typedef struct demo01Cut0Task7Thread0Act131_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo01Cut0Task7Thread0Act131_Struct;

extern demo01Cut0Task7Thread0Act131_Struct gDemo01Cut0Task7Thread0Act131Sync;

s32 demo01Cut0Task7Thread0Act131(s32 arg0, s32 arg1) {
    demo01Cut0Task7Thread0Act131_Struct sp1C;

    sp1C = gDemo01Cut0Task7Thread0Act131Sync;
    demoSyncSet(1, &sp1C);
    return 0x84;
}
