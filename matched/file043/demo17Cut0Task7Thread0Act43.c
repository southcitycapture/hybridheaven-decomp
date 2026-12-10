#include "common.h"

typedef struct demo17Cut0Task7Thread0Act43_Struct {
    s32 w[9];
} demo17Cut0Task7Thread0Act43_Struct;

s32 demoSyncSet(s32 arg0, demo17Cut0Task7Thread0Act43_Struct *arg1);
extern demo17Cut0Task7Thread0Act43_Struct D_801E9AB4;

s32 demo17Cut0Task7Thread0Act43(s32 arg0, s32 arg1) {
    demo17Cut0Task7Thread0Act43_Struct sp1C;

    sp1C = D_801E9AB4;
    demoSyncSet(3, &sp1C);
    return 44;
}
