#include "context.h"

typedef struct demo15Cut0Task7Thread0Act14_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo15Cut0Task7Thread0Act14_Struct;

s32 demoSyncSet(s32 arg0, demo15Cut0Task7Thread0Act14_Struct *arg1);
extern demo15Cut0Task7Thread0Act14_Struct D_801E835C;

s32 demo15Cut0Task7Thread0Act14(s32 arg0, s32 arg1) {
    demo15Cut0Task7Thread0Act14_Struct sp18;

    sp18 = D_801E835C;
    demoSyncSet(2, &sp18);
    return 0xF;
}
