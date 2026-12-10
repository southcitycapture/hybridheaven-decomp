#include "context.h"
s32 demoSyncSet(s32 arg0, demo02Cut0Task7Thread0Act38_Struct *arg1);

typedef struct demo02Cut1Task7Thread0Act162_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo02Cut1Task7Thread0Act162_Struct;

extern demo02Cut1Task7Thread0Act162_Struct D_80206910;

s32 demo02Cut1Task7Thread0Act162(s32 arg0, s32 arg1) {
    demo02Cut1Task7Thread0Act162_Struct sp1C;

    sp1C = D_80206910;
    demoSyncSet(1, &sp1C);
    return 0xA3;
}
