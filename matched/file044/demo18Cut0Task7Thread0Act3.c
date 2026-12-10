#include "context.h"

typedef struct demo18Cut0Task7Thread0Act3_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo18Cut0Task7Thread0Act3_Struct;

extern demo18Cut0Task7Thread0Act3_Struct D_801ED27C;

extern s32 demoSyncSet();
s32 demo18Cut0Task7Thread0Act3(s32 arg0, s32 arg1) {
    demo18Cut0Task7Thread0Act3_Struct sp1C;
    void *sp;

    sp1C = D_801ED27C;
    sp = &sp1C;
    demoSyncSet(1, sp);
    return 0x4;
}
