#include "context.h"

typedef struct demo06Cut0Task7Thread0Act96_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo06Cut0Task7Thread0Act96_Struct;

extern demo06Cut0Task7Thread0Act96_Struct D_801EB11C;

extern s32 demoSyncSet();
s32 demo06Cut0Task7Thread0Act96(s32 arg0, s32 arg1) {
    demo06Cut0Task7Thread0Act96_Struct sp18;

    sp18 = D_801EB11C;
    demoSyncSet(2, (void *) &sp18);
    return 0x61;
}
