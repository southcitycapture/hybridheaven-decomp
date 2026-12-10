#include "common.h"

typedef struct demo25Cut0Task7Thread0Act8_Struct {
    s32 w[9];
} demo25Cut0Task7Thread0Act8_Struct;

s32 demoSyncSet(s32 arg0, demo25Cut0Task7Thread0Act8_Struct *arg1);
extern demo25Cut0Task7Thread0Act8_Struct D_801E7560;

s32 demo25Cut0Task7Thread0Act8(s32 arg0, s32 arg1) {
    demo25Cut0Task7Thread0Act8_Struct sp1C;

    sp1C = D_801E7560;
    demoSyncSet(3, &sp1C);
    return 9;
}
