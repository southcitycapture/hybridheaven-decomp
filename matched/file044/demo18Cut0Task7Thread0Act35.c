#include "context.h"
s32 demoSyncSet(s32 arg0, demo18Cut0Task7Thread0Act6_Struct *arg1);

typedef struct demo18Cut0Task7Thread0Act35_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo18Cut0Task7Thread0Act35_Struct;

extern demo18Cut0Task7Thread0Act35_Struct D_801ED324;

s32 demo18Cut0Task7Thread0Act35(s32 arg0, s32 arg1) {
    demo18Cut0Task7Thread0Act35_Struct sp1C;

    sp1C = D_801ED324;
    demoSyncSet(1, &sp1C);
    return 0x24;
}
