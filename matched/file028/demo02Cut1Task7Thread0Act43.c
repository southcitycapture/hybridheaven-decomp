#include "common.h"

typedef struct demo02Cut1Task7Thread0Act43_Struct {
    s32 w[9];
} demo02Cut1Task7Thread0Act43_Struct;

s32 demoSyncSet(s32 arg0, demo02Cut1Task7Thread0Act43_Struct *arg1);
extern demo02Cut1Task7Thread0Act43_Struct D_80206634;

s32 demo02Cut1Task7Thread0Act43(s32 arg0, s32 arg1) {
    demo02Cut1Task7Thread0Act43_Struct sp1C;

    sp1C = D_80206634;
    demoSyncSet(3, &sp1C);
    return 44;
}
