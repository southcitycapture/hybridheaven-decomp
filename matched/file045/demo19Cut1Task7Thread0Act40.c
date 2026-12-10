#include "context.h"

typedef struct demo19Cut1Task7Thread0Act40_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo19Cut1Task7Thread0Act40_Struct;

extern demo19Cut1Task7Thread0Act40_Struct D_801E86A0;

extern s32 demoSyncSet();
s32 demo19Cut1Task7Thread0Act40(s32 arg0, s32 arg1) {
    demo19Cut1Task7Thread0Act40_Struct sp18;

    sp18 = D_801E86A0;
    demoSyncSet(2, &sp18);
    return 0x29;
}
