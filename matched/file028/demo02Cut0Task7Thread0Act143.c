#include "context.h"

typedef struct demo02Cut0Task7Thread0Act143_Struct {
    s32 w[12];
} demo02Cut0Task7Thread0Act143_Struct;

extern demo02Cut0Task7Thread0Act143_Struct D_80205D00;

s32 demo02Cut0Task7Thread0Act143(s32 arg0, s32 arg1) {
    demo02Cut0Task7Thread0Act143_Struct sp18;

    sp18 = D_80205D00;
    demoSyncSet(4, (demo02Cut0Task7Thread0Act38_Struct *) &sp18);
    return 0x90;
}
