#include "context.h"
s32 demoSyncSet(s32 arg0, demo02Cut0Task7Thread0Act38_Struct *arg1);

typedef struct demo02Cut4Task7Thread0Act26_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo02Cut4Task7Thread0Act26_Struct;

extern demo02Cut4Task7Thread0Act26_Struct D_802075E4;

s32 demo02Cut4Task7Thread0Act26(s32 arg0, s32 arg1) {
    demo02Cut4Task7Thread0Act26_Struct sp1C;

    sp1C = D_802075E4;
    demoSyncSet(1, &sp1C);
    return 0x1B;
}
