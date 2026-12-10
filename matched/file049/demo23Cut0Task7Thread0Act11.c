#include "context.h"

typedef struct demo23Cut0Task7Thread0Act11_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo23Cut0Task7Thread0Act11_Struct;

extern demo23Cut0Task7Thread0Act11_Struct D_801E7350;

extern s32 demoSyncSet();
s32 demo23Cut0Task7Thread0Act11(s32 arg0, s32 arg1) {
    demo23Cut0Task7Thread0Act11_Struct sp1C;

    sp1C = D_801E7350;
    demoSyncSet(1, &sp1C);
    return 0xC;
}
