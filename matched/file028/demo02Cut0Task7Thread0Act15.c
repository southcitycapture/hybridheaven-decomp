#include "context.h"

typedef struct demo02Cut0Task7Thread0Act15_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo02Cut0Task7Thread0Act15_Struct;

extern demo02Cut0Task7Thread0Act15_Struct D_802059AC;

extern s32 demoSyncSet();
s32 demo02Cut0Task7Thread0Act15(s32 arg0, s32 arg1) {
    demo02Cut0Task7Thread0Act15_Struct sp18;

    sp18 = D_802059AC;
    demoSyncSet(2, (void *) &sp18);
    return 0x10;
}
