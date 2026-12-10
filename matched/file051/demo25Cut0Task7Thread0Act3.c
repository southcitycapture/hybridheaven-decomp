#include "common.h"

typedef struct demo25Cut0Task7Thread0Act3_Struct {
    s32 w[9];
} demo25Cut0Task7Thread0Act3_Struct;

s32 demoSyncSet(s32 arg0, demo25Cut0Task7Thread0Act3_Struct *arg1);
extern demo25Cut0Task7Thread0Act3_Struct D_801E753C;

s32 demo25Cut0Task7Thread0Act3(s32 arg0, s32 arg1) {
    demo25Cut0Task7Thread0Act3_Struct sp1C;

    sp1C = D_801E753C;
    demoSyncSet(3, &sp1C);
    return 4;
}
