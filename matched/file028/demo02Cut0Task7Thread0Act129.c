#include "common.h"

typedef struct demo02Cut0Task7Thread0Act129_Struct {
    s32 w[9];
} demo02Cut0Task7Thread0Act129_Struct;

s32 demoSyncSet(s32 arg0, demo02Cut0Task7Thread0Act129_Struct *arg1);
extern demo02Cut0Task7Thread0Act129_Struct D_80205CAC;

s32 demo02Cut0Task7Thread0Act129(s32 arg0, s32 arg1) {
    demo02Cut0Task7Thread0Act129_Struct sp1C;

    sp1C = D_80205CAC;
    demoSyncSet(3, &sp1C);
    return 130;
}
