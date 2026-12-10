#include "context.h"

typedef struct demo02Cut0Task7Thread0Act148_Struct {
    s32 w[12];
} demo02Cut0Task7Thread0Act148_Struct;

extern demo02Cut0Task7Thread0Act148_Struct D_80205D30;

s32 demo02Cut0Task7Thread0Act148(s32 arg0, s32 arg1) {
    demo02Cut0Task7Thread0Act148_Struct sp18;

    sp18 = D_80205D30;
    demoSyncSet(4, &sp18);
    return 0x95;
}
