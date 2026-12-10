#include "common.h"

typedef struct demo13Cut0Task7Thread0Act68_Struct {
    s32 w[9];
} demo13Cut0Task7Thread0Act68_Struct;

s32 demoSyncSet(s32 arg0, demo13Cut0Task7Thread0Act68_Struct *arg1);
extern demo13Cut0Task7Thread0Act68_Struct D_801EAA88;

s32 demo13Cut0Task7Thread0Act68(s32 arg0, s32 arg1) {
    demo13Cut0Task7Thread0Act68_Struct sp1C;

    sp1C = D_801EAA88;
    demoSyncSet(3, &sp1C);
    return 69;
}
