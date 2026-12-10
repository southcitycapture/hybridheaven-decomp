#include "common.h"

typedef struct demo02Cut0Task7Thread0Act126_Struct {
    s32 w[9];
} demo02Cut0Task7Thread0Act126_Struct;

s32 demoSyncSet(s32 arg0, demo02Cut0Task7Thread0Act126_Struct *arg1);
extern demo02Cut0Task7Thread0Act126_Struct D_80205C88;

s32 demo02Cut0Task7Thread0Act126(s32 arg0, s32 arg1) {
    demo02Cut0Task7Thread0Act126_Struct sp1C;

    sp1C = D_80205C88;
    demoSyncSet(3, &sp1C);
    return 127;
}
