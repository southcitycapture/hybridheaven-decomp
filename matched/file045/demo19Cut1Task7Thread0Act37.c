#include "context.h"

typedef struct demo19Cut1Task7Thread0Act37_Struct {
    s32 w[6];
} demo19Cut1Task7Thread0Act37_Struct;

extern demo19Cut1Task7Thread0Act37_Struct D_801E8688;

extern s32 demoSyncSet();
s32 demo19Cut1Task7Thread0Act37(s32 arg0, s32 arg1) {
    demo19Cut1Task7Thread0Act37_Struct sp18;

    sp18 = D_801E8688;
    demoSyncSet(2, &sp18);
    return 0x26;
}
