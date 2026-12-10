#include "common.h"

typedef struct demo07Cut0Task7Thread0Act62_Struct {
    s32 w[9];
} demo07Cut0Task7Thread0Act62_Struct;

s32 demoSyncSet(s32 arg0, demo07Cut0Task7Thread0Act62_Struct *arg1);
extern demo07Cut0Task7Thread0Act62_Struct D_801F306C;

s32 demo07Cut0Task7Thread0Act62(s32 arg0, s32 arg1) {
    demo07Cut0Task7Thread0Act62_Struct sp1C;

    sp1C = D_801F306C;
    demoSyncSet(3, &sp1C);
    return 63;
}
