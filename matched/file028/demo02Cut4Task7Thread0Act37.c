#include "common.h"

typedef struct demo02Cut4Task7Thread0Act37_Struct {
    s32 w[9];
} demo02Cut4Task7Thread0Act37_Struct;

s32 demoSyncSet(s32 arg0, demo02Cut4Task7Thread0Act37_Struct *arg1);
extern demo02Cut4Task7Thread0Act37_Struct D_80207620;

s32 demo02Cut4Task7Thread0Act37(s32 arg0, s32 arg1) {
    demo02Cut4Task7Thread0Act37_Struct sp1C;

    sp1C = D_80207620;
    demoSyncSet(3, &sp1C);
    return 38;
}
