#include "context.h"
s32 demoSyncSet(s32 arg0, demo02Cut0Task7Thread0Act38_Struct *arg1);

typedef struct demo02Cut1Task7Thread0Act124_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo02Cut1Task7Thread0Act124_Struct;

extern demo02Cut1Task7Thread0Act124_Struct D_80206838;

s32 demo02Cut1Task7Thread0Act124(s32 arg0, s32 arg1) {
    demo02Cut1Task7Thread0Act124_Struct sp18;

    sp18 = D_80206838;
    demoSyncSet(2, &sp18);
    return 0x7D;
}
