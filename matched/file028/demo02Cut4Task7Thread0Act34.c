#include "common.h"

typedef struct demo02Cut4Task7Thread0Act34_Struct {
    s32 w[9];
} demo02Cut4Task7Thread0Act34_Struct;

s32 demoSyncSet(s32 arg0, demo02Cut4Task7Thread0Act34_Struct *arg1);
extern demo02Cut4Task7Thread0Act34_Struct D_802075FC;

s32 demo02Cut4Task7Thread0Act34(s32 arg0, s32 arg1) {
    demo02Cut4Task7Thread0Act34_Struct sp1C;

    sp1C = D_802075FC;
    demoSyncSet(3, &sp1C);
    return 35;
}
