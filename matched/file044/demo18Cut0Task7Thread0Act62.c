#include "context.h"
s32 demoSyncSet(s32 arg0, demo18Cut0Task7Thread0Act6_Struct *arg1);

typedef struct demo18Cut0Task7Thread0Act62_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo18Cut0Task7Thread0Act62_Struct;

extern demo18Cut0Task7Thread0Act62_Struct D_801ED390;

s32 demo18Cut0Task7Thread0Act62(s32 arg0, s32 arg1) {
    demo18Cut0Task7Thread0Act62_Struct sp18;

    sp18 = D_801ED390;
    demoSyncSet(2, &sp18);
    return 0x3F;
}
