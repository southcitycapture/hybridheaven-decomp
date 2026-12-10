#include "common.h"

typedef struct demo06Cut0Task7Thread0Act144_Struct {
    s32 w[9];
} demo06Cut0Task7Thread0Act144_Struct;

s32 demoSyncSet(s32 arg0, demo06Cut0Task7Thread0Act144_Struct *arg1);
extern demo06Cut0Task7Thread0Act144_Struct D_801EB23C;

s32 demo06Cut0Task7Thread0Act144(s32 arg0, s32 arg1) {
    demo06Cut0Task7Thread0Act144_Struct sp1C;

    sp1C = D_801EB23C;
    demoSyncSet(3, &sp1C);
    return 145;
}
