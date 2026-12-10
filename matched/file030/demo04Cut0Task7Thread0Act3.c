#include "common.h"

typedef struct demo04Cut0Task7Thread0Act3_Struct {
    s32 w[9];
} demo04Cut0Task7Thread0Act3_Struct;

extern s32 demoSyncSet(s32 arg0, demo04Cut0Task7Thread0Act3_Struct *arg1);
extern demo04Cut0Task7Thread0Act3_Struct D_801EBAEC;

s32 demo04Cut0Task7Thread0Act3(s32 arg0, s32 arg1) {
    demo04Cut0Task7Thread0Act3_Struct sp1C;

    sp1C = D_801EBAEC;
    demoSyncSet(3, &sp1C);
    return 4;
}
