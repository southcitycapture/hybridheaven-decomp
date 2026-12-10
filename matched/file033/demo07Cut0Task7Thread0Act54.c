#include "context.h"
s32 demoSyncSet(s32 arg0, demo07Cut0Task7Thread0Act18_Struct *arg1);

typedef struct demo07Cut0Task7Thread0Act54_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo07Cut0Task7Thread0Act54_Struct;

extern demo07Cut0Task7Thread0Act54_Struct D_801F303C;

s32 demo07Cut0Task7Thread0Act54(s32 arg0, s32 arg1) {
    demo07Cut0Task7Thread0Act54_Struct sp18;

    sp18 = D_801F303C;
    demoSyncSet(2, &sp18);
    return 0x37;
}
