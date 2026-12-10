#include "context.h"

typedef struct demo18Cut0Task7Thread0Act56_Struct {
    s32 w[12];
} demo18Cut0Task7Thread0Act56_Struct;

extern demo18Cut0Task7Thread0Act56_Struct D_801ED348;

s32 demo18Cut0Task7Thread0Act56(s32 arg0, s32 arg1) {
    demo18Cut0Task7Thread0Act56_Struct sp18;

    sp18 = D_801ED348;
    demoSyncSet(4, (demo18Cut0Task7Thread0Act6_Struct *) &sp18);
    return 0x39;
}
