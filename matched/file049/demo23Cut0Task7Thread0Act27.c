#include "context.h"
extern s32 demoSyncSet(s32 arg0, demo23Cut0Task7Thread0Act14_Struct *arg1);

typedef struct demo23Cut0Task7Thread0Act27_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo23Cut0Task7Thread0Act27_Struct;

extern demo23Cut0Task7Thread0Act27_Struct D_801E7398;

s32 demo23Cut0Task7Thread0Act27(s32 arg0, s32 arg1) {
    demo23Cut0Task7Thread0Act27_Struct sp1C;

    sp1C = D_801E7398;
    demoSyncSet(1, &sp1C);
    return 0x1C;
}
