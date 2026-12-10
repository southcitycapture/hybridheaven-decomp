#include "context.h"

extern s32 demoSyncSet(s32 arg0, void *arg1);

typedef struct demo03Cut0Task7Thread0Act6_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo03Cut0Task7Thread0Act6_Struct;

extern demo03Cut0Task7Thread0Act6_Struct D_801E63FC;

s32 demo03Cut0Task7Thread0Act6(s32 arg0, s32 arg1) {
    demo03Cut0Task7Thread0Act6_Struct sp18;

    sp18 = D_801E63FC;
    demoSyncSet(2, &sp18);
    return 7;
}
