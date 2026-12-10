#include "context.h"

typedef struct demo06Cut0Task7Thread0Act136_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo06Cut0Task7Thread0Act136_Struct;

extern demo06Cut0Task7Thread0Act136_Struct D_801EB20C;

extern s32 demoSyncSet();
s32 demo06Cut0Task7Thread0Act136(s32 arg0, s32 arg1) {
    demo06Cut0Task7Thread0Act136_Struct sp18;

    sp18 = D_801EB20C;
    demoSyncSet(2, &sp18);
    return 0x89;
}
