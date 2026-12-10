#include "context.h"

typedef struct demo02Cut0Task7Thread0Act35_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo02Cut0Task7Thread0Act35_Struct;

extern demo02Cut0Task7Thread0Act35_Struct D_80205A18;

extern s32 demoSyncSet();
s32 demo02Cut0Task7Thread0Act35(s32 arg0, s32 arg1) {
    demo02Cut0Task7Thread0Act35_Struct sp1C;

    sp1C = D_80205A18;
    demoSyncSet(1, (void *) &sp1C);
    return 0x24;
}
