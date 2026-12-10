#include "context.h"

typedef struct demo06Cut0Task7Thread0Act125_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo06Cut0Task7Thread0Act125_Struct;

extern demo06Cut0Task7Thread0Act125_Struct D_801EB1C4;

extern s32 demoSyncSet();
s32 demo06Cut0Task7Thread0Act125(s32 arg0, s32 arg1) {
    demo06Cut0Task7Thread0Act125_Struct sp18;

    sp18 = D_801EB1C4;
    demoSyncSet(2, (void *) &sp18);
    return 0x7E;
}
