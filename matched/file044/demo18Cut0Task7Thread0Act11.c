#include "common.h"

typedef struct demo18Cut0Task7Thread0Act11_Struct {
    s32 w[9];
} demo18Cut0Task7Thread0Act11_Struct;

s32 demoSyncSet(s32 arg0, demo18Cut0Task7Thread0Act11_Struct *arg1);
extern demo18Cut0Task7Thread0Act11_Struct D_801ED2AC;

s32 demo18Cut0Task7Thread0Act11(s32 arg0, s32 arg1) {
    demo18Cut0Task7Thread0Act11_Struct sp1C;

    sp1C = D_801ED2AC;
    demoSyncSet(3, &sp1C);
    return 12;
}
