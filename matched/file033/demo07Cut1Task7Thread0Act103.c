#include "common.h"

typedef struct demo07Cut1Task7Thread0Act103_Struct {
    s32 w[9];
} demo07Cut1Task7Thread0Act103_Struct;

s32 demoSyncSet(s32 arg0, demo07Cut1Task7Thread0Act103_Struct *arg1);
extern demo07Cut1Task7Thread0Act103_Struct gDemo07Cut1Task7Thread0Act103Sync;

s32 demo07Cut1Task7Thread0Act103(s32 arg0, s32 arg1) {
    demo07Cut1Task7Thread0Act103_Struct sp1C;

    sp1C = gDemo07Cut1Task7Thread0Act103Sync;
    demoSyncSet(3, &sp1C);
    return 104;
}
