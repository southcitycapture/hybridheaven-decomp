#include "context.h"

typedef struct demo02Cut0Task7Thread0Act7_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo02Cut0Task7Thread0Act7_Struct;

extern demo02Cut0Task7Thread0Act7_Struct D_80205994;

extern s32 demoSyncSet();
s32 demo02Cut0Task7Thread0Act7(s32 arg0, s32 arg1) {
    demo02Cut0Task7Thread0Act7_Struct sp1C;

    sp1C = D_80205994;
    demoSyncSet(1, (void *) &sp1C);
    return 0x8;
}
