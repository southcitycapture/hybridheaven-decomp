#include "context.h"
s32 demoSyncSet(s32 arg0, demo06Cut0Task7Thread0Act144_Struct *arg1);

typedef struct demo06Cut0Task7Thread0Act152_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo06Cut0Task7Thread0Act152_Struct;

extern demo06Cut0Task7Thread0Act152_Struct D_801EB284;

s32 demo06Cut0Task7Thread0Act152(s32 arg0, s32 arg1) {
    demo06Cut0Task7Thread0Act152_Struct sp18;

    sp18 = D_801EB284;
    demoSyncSet(2, &sp18);
    return 0x99;
}
