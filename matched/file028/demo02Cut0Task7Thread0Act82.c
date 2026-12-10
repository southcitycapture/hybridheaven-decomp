#include "context.h"
s32 demoSyncSet(s32 arg0, demo02Cut0Task7Thread0Act38_Struct *arg1);

typedef struct demo02Cut0Task7Thread0Act82_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo02Cut0Task7Thread0Act82_Struct;

extern demo02Cut0Task7Thread0Act82_Struct D_80205B98;

s32 demo02Cut0Task7Thread0Act82(s32 arg0, s32 arg1) {
    demo02Cut0Task7Thread0Act82_Struct sp1C;

    sp1C = D_80205B98;
    demoSyncSet(1, &sp1C);
    return 0x53;
}
