#include "context.h"

typedef struct demo19Cut0Task7Thread0Act2_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo19Cut0Task7Thread0Act2_Struct;

extern demo19Cut0Task7Thread0Act2_Struct D_801E828C;

extern s32 demoSyncSet();
s32 demo19Cut0Task7Thread0Act2(s32 arg0, s32 arg1) {
    demo19Cut0Task7Thread0Act2_Struct sp1C;

    sp1C = D_801E828C;
    demoSyncSet(1, &sp1C);
    return 3;
}
