#include "context.h"

extern demo01Cut0Task7Thread0Act3_Struct D_801F4158;

extern s32 demoSyncClear(void);
s32 demo01Cut0Task7Thread0Act5(s32 arg0, s32 arg1) {
    demo01Cut0Task7Thread0Act3_Struct sp1C;

    demoSyncClear();
    sp1C = D_801F4158;
    demoSyncSet(3, &sp1C);
    return 6;
}
