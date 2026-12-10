#include "common.h"

typedef struct demo02Cut1Task7Thread0Act121_Struct {
    s32 w[9];
} demo02Cut1Task7Thread0Act121_Struct;

s32 demoSyncSet(s32 arg0, demo02Cut1Task7Thread0Act121_Struct *arg1);
extern demo02Cut1Task7Thread0Act121_Struct D_80206814;

s32 demo02Cut1Task7Thread0Act121(s32 arg0, s32 arg1) {
    demo02Cut1Task7Thread0Act121_Struct sp1C;

    sp1C = D_80206814;
    demoSyncSet(3, &sp1C);
    return 122;
}
