#include "common.h"

typedef struct demo20Cut0Task7Thread0Act98_Struct {
    s32 w[9];
} demo20Cut0Task7Thread0Act98_Struct;

s32 demoSyncSet(s32 arg0, demo20Cut0Task7Thread0Act98_Struct *arg1);
extern demo20Cut0Task7Thread0Act98_Struct D_801EAD14;

s32 demo20Cut0Task7Thread0Act98(s32 arg0, s32 arg1) {
    demo20Cut0Task7Thread0Act98_Struct sp1C;

    sp1C = D_801EAD14;
    demoSyncSet(3, &sp1C);
    return 99;
}
