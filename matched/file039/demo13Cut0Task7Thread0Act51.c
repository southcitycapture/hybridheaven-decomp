#include "common.h"

typedef struct demo13Cut0Task7Thread0Act51_Struct {
    s32 w[9];
} demo13Cut0Task7Thread0Act51_Struct;

s32 demoSyncSet(s32 arg0, demo13Cut0Task7Thread0Act51_Struct *arg1);
extern demo13Cut0Task7Thread0Act51_Struct D_801EAA04;

s32 demo13Cut0Task7Thread0Act51(s32 arg0, s32 arg1) {
    demo13Cut0Task7Thread0Act51_Struct sp1C;

    sp1C = D_801EAA04;
    demoSyncSet(3, &sp1C);
    return 52;
}
