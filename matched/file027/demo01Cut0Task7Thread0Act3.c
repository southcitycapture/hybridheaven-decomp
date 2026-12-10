#include "common.h"

typedef struct demo01Cut0Task7Thread0Act3_Struct {
    s32 w[9];
} demo01Cut0Task7Thread0Act3_Struct;

extern s32 demoSyncSet(s32 arg0, demo01Cut0Task7Thread0Act3_Struct *arg1);
extern demo01Cut0Task7Thread0Act3_Struct D_801F4134;

s32 demo01Cut0Task7Thread0Act3(s32 arg0, s32 arg1) {
    demo01Cut0Task7Thread0Act3_Struct sp1C;

    sp1C = D_801F4134;
    demoSyncSet(3, &sp1C);
    return 4;
}
