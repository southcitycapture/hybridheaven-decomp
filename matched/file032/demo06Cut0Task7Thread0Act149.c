#include "common.h"

typedef struct demo06Cut0Task7Thread0Act149_Struct {
    s32 w[9];
} demo06Cut0Task7Thread0Act149_Struct;

s32 demoSyncSet(s32 arg0, demo06Cut0Task7Thread0Act149_Struct *arg1);
extern demo06Cut0Task7Thread0Act149_Struct D_801EB260;

s32 demo06Cut0Task7Thread0Act149(s32 arg0, s32 arg1) {
    demo06Cut0Task7Thread0Act149_Struct sp1C;

    sp1C = D_801EB260;
    demoSyncSet(3, &sp1C);
    return 150;
}
