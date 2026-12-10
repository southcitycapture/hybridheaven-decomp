#include "context.h"

typedef struct demo19Cut1Task7Thread0Act7_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo19Cut1Task7Thread0Act7_Struct;

extern demo19Cut1Task7Thread0Act7_Struct D_801E861C;

extern s32 demoSyncSet();
s32 demo19Cut1Task7Thread0Act7(s32 arg0, s32 arg1) {
    demo19Cut1Task7Thread0Act7_Struct sp1C;

    sp1C = D_801E861C;
    demoSyncSet(1, (void *) &sp1C);
    return 8;
}
