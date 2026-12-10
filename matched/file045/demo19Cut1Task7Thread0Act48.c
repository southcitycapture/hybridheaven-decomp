#include "common.h"

typedef struct demo19Cut1Task7Thread0Act48_Struct {
    s32 w[9];
} demo19Cut1Task7Thread0Act48_Struct;

s32 demoSyncSet(s32 arg0, demo19Cut1Task7Thread0Act48_Struct *arg1);
extern demo19Cut1Task7Thread0Act48_Struct D_801E86D0;

s32 demo19Cut1Task7Thread0Act48(s32 arg0, s32 arg1) {
    demo19Cut1Task7Thread0Act48_Struct sp1C;

    sp1C = D_801E86D0;
    demoSyncSet(3, &sp1C);
    return 49;
}
