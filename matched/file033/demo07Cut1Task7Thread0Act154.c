#include "common.h"

typedef struct demo07Cut1Task7Thread0Act154_Struct {
    s32 w[9];
} demo07Cut1Task7Thread0Act154_Struct;

s32 demoSyncSet(s32 arg0, demo07Cut1Task7Thread0Act154_Struct *arg1);
extern demo07Cut1Task7Thread0Act154_Struct D_801F3AE4;

s32 demo07Cut1Task7Thread0Act154(s32 arg0, s32 arg1) {
    demo07Cut1Task7Thread0Act154_Struct sp1C;

    sp1C = D_801F3AE4;
    demoSyncSet(3, &sp1C);
    return 155;
}
