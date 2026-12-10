/* starting point: func_801E704C (file032), whose assembly is 100% the same as this function's */
#include "context.h"

typedef struct demo23Cut0Task7Thread0Act3_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo23Cut0Task7Thread0Act3_Struct;

extern demo23Cut0Task7Thread0Act3_Struct D_801E732C;

extern s32 demoSyncSet();
s32 demo23Cut0Task7Thread0Act3(s32 arg0, s32 arg1) {
    demo23Cut0Task7Thread0Act3_Struct sp18;

    sp18 = D_801E732C;
    demoSyncSet(2, (void *) &sp18);
    return 4;
}
