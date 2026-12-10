#include "context.h"

extern s32 demoSyncSet(s32 arg0, demo23Cut0Task7Thread0Act14_Struct *arg1);

typedef struct demo23Cut0Task7Thread0Act19_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo23Cut0Task7Thread0Act19_Struct;

extern demo23Cut0Task7Thread0Act19_Struct D_801E7374;

s32 demo23Cut0Task7Thread0Act19(s32 arg0, s32 arg1) {
    demo23Cut0Task7Thread0Act19_Struct sp18;

    sp18 = D_801E7374;
    demoSyncSet(2, &sp18);
    return 0x14;
}
