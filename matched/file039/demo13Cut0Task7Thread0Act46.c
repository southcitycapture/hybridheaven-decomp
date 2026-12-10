#include "common.h"

typedef struct demo13Cut0Task7Thread0Act46_Struct {
    s32 w[9];
} demo13Cut0Task7Thread0Act46_Struct;

s32 demoSyncSet(s32 arg0, demo13Cut0Task7Thread0Act46_Struct *arg1);
extern demo13Cut0Task7Thread0Act46_Struct D_801EA9E0;

s32 demo13Cut0Task7Thread0Act46(s32 arg0, s32 arg1) {
    demo13Cut0Task7Thread0Act46_Struct sp1C;

    sp1C = D_801EA9E0;
    demoSyncSet(3, &sp1C);
    return 47;
}
