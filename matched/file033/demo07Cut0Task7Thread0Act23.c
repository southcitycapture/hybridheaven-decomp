#include "common.h"

typedef struct demo07Cut0Task7Thread0Act23_Struct {
    s32 w[9];
} demo07Cut0Task7Thread0Act23_Struct;

s32 demoSyncSet(s32 arg0, demo07Cut0Task7Thread0Act23_Struct *arg1);
extern demo07Cut0Task7Thread0Act23_Struct D_801F2F88;

s32 demo07Cut0Task7Thread0Act23(s32 arg0, s32 arg1) {
    demo07Cut0Task7Thread0Act23_Struct sp1C;

    sp1C = D_801F2F88;
    demoSyncSet(3, &sp1C);
    return 24;
}
