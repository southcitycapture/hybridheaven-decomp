#include "context.h"
s32 demoSyncSet(s32 arg0, demo07Cut0Task7Thread0Act18_Struct *arg1);

typedef struct demo07Cut1Task7Thread0Act184_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo07Cut1Task7Thread0Act184_Struct;

extern demo07Cut1Task7Thread0Act184_Struct D_801F3BBC;

s32 demo07Cut1Task7Thread0Act184(s32 arg0, s32 arg1) {
    demo07Cut1Task7Thread0Act184_Struct sp18;

    sp18 = D_801F3BBC;
    demoSyncSet(2, &sp18);
    return 0xB9;
}
