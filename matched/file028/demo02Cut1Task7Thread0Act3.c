#include "common.h"

typedef struct demo02Cut1Task7Thread0Act3_Struct {
    s32 w[9];
} demo02Cut1Task7Thread0Act3_Struct;

s32 demoSyncSet(s32 arg0, demo02Cut1Task7Thread0Act3_Struct *arg1);
extern demo02Cut1Task7Thread0Act3_Struct D_80206544;

s32 demo02Cut1Task7Thread0Act3(s32 arg0, s32 arg1) {
    demo02Cut1Task7Thread0Act3_Struct sp1C;

    sp1C = D_80206544;
    demoSyncSet(3, &sp1C);
    return 4;
}
