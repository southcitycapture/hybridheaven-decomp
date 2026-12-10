#include "common.h"

typedef struct demo19Cut1Task7Thread0Act53_Struct {
    s32 w[9];
} demo19Cut1Task7Thread0Act53_Struct;

s32 demoSyncSet(s32 arg0, demo19Cut1Task7Thread0Act53_Struct *arg1);
extern demo19Cut1Task7Thread0Act53_Struct D_801E86F4;

s32 demo19Cut1Task7Thread0Act53(s32 arg0, s32 arg1) {
    demo19Cut1Task7Thread0Act53_Struct sp1C;

    sp1C = D_801E86F4;
    demoSyncSet(3, &sp1C);
    return 54;
}
