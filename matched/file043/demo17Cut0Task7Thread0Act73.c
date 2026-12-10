#include "context.h"
s32 demoSyncSet(s32 arg0, demo17Cut0Task7Thread0Act14_Struct *arg1);

typedef struct demo17Cut0Task7Thread0Act73_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo17Cut0Task7Thread0Act73_Struct;

extern demo17Cut0Task7Thread0Act73_Struct D_801E9BB0;

s32 demo17Cut0Task7Thread0Act73(s32 arg0, s32 arg1) {
    demo17Cut0Task7Thread0Act73_Struct sp18;

    sp18 = D_801E9BB0;
    demoSyncSet(2, &sp18);
    return 0x4A;
}
