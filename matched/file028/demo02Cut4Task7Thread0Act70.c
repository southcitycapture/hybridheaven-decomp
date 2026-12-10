#include "context.h"
s32 demoSyncSet(s32 arg0, demo02Cut0Task7Thread0Act38_Struct *arg1);

typedef struct demo02Cut4Task7Thread0Act70_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo02Cut4Task7Thread0Act70_Struct;

extern demo02Cut4Task7Thread0Act70_Struct D_802076EC;

s32 demo02Cut4Task7Thread0Act70(s32 arg0, s32 arg1) {
    demo02Cut4Task7Thread0Act70_Struct sp1C;

    sp1C = D_802076EC;
    demoSyncSet(1, &sp1C);
    return 0x47;
}
