#include "common.h"

typedef struct demo17Cut0Task7Thread0Act14_Struct {
    s32 w[9];
} demo17Cut0Task7Thread0Act14_Struct;

s32 demoSyncSet(s32 arg0, demo17Cut0Task7Thread0Act14_Struct *arg1);
extern demo17Cut0Task7Thread0Act14_Struct D_801E99D0;

s32 demo17Cut0Task7Thread0Act14(s32 arg0, s32 arg1) {
    demo17Cut0Task7Thread0Act14_Struct sp1C;

    sp1C = D_801E99D0;
    demoSyncSet(3, &sp1C);
    return 15;
}
