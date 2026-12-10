#include "common.h"

typedef struct demo02Cut1Task7Thread0Act103_Struct {
    s32 w[9];
} demo02Cut1Task7Thread0Act103_Struct;

s32 demoSyncSet(s32 arg0, demo02Cut1Task7Thread0Act103_Struct *arg1);
extern demo02Cut1Task7Thread0Act103_Struct D_8020679C;

s32 demo02Cut1Task7Thread0Act103(s32 arg0, s32 arg1) {
    demo02Cut1Task7Thread0Act103_Struct sp1C;

    sp1C = D_8020679C;
    demoSyncSet(3, &sp1C);
    return 104;
}
