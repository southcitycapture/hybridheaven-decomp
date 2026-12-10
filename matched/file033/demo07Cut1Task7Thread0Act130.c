#include "context.h"
s32 demoSyncSet(s32 arg0, demo07Cut0Task7Thread0Act18_Struct *arg1);

typedef struct demo07Cut1Task7Thread0Act130_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo07Cut1Task7Thread0Act130_Struct;

extern demo07Cut1Task7Thread0Act130_Struct D_801F3A54;

s32 demo07Cut1Task7Thread0Act130(s32 arg0, s32 arg1) {
    demo07Cut1Task7Thread0Act130_Struct sp1C;

    sp1C = D_801F3A54;
    demoSyncSet(1, &sp1C);
    return 0x83;
}
