#include "context.h"

typedef struct demo02Cut0Task7Thread0Act18_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo02Cut0Task7Thread0Act18_Struct;

extern demo02Cut0Task7Thread0Act18_Struct D_802059C4;

extern s32 demoSyncSet();
s32 demo02Cut0Task7Thread0Act18(s32 arg0, s32 arg1) {
    demo02Cut0Task7Thread0Act18_Struct sp18;

    sp18 = D_802059C4;
    demoSyncSet(2, (void *) &sp18);
    return 0x13;
}
