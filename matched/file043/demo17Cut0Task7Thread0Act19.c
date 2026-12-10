#include "common.h"

typedef struct demo17Cut0Task7Thread0Act19_Struct {
    s32 w[9];
} demo17Cut0Task7Thread0Act19_Struct;

s32 demoSyncSet(s32 arg0, demo17Cut0Task7Thread0Act19_Struct *arg1);
extern demo17Cut0Task7Thread0Act19_Struct D_801E99F4;

s32 demo17Cut0Task7Thread0Act19(s32 arg0, s32 arg1) {
    demo17Cut0Task7Thread0Act19_Struct sp1C;

    sp1C = D_801E99F4;
    demoSyncSet(3, &sp1C);
    return 20;
}
