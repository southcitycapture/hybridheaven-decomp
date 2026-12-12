#include "context.h"
extern s32 demoSyncSet(s32 arg0, demo01Cut0Task7Thread0Act3_Struct *arg1);

typedef struct demo01Cut0Task7Thread0Act118_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo01Cut0Task7Thread0Act118_Struct;

extern demo01Cut0Task7Thread0Act118_Struct gDemo01Cut0Task7Thread0Act118Sync;

s32 demo01Cut0Task7Thread0Act118(s32 arg0, s32 arg1) {
    demo01Cut0Task7Thread0Act118_Struct sp18;

    sp18 = gDemo01Cut0Task7Thread0Act118Sync;
    demoSyncSet(2, &sp18);
    return 0x77;
}
