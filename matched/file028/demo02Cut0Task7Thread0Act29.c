#include "context.h"

typedef struct demo02Cut0Task7Thread0Act29_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo02Cut0Task7Thread0Act29_Struct;

extern demo02Cut0Task7Thread0Act29_Struct D_802059F4;

extern s32 demoSyncSet();
s32 demo02Cut0Task7Thread0Act29(s32 arg0, s32 arg1) {
    demo02Cut0Task7Thread0Act29_Struct sp1C;

    sp1C = D_802059F4;
    demoSyncSet(1, &sp1C);
    return 0x1E;
}
