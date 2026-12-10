#include "context.h"

typedef struct demo19Cut1Task7Thread0Act21_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo19Cut1Task7Thread0Act21_Struct;

extern demo19Cut1Task7Thread0Act21_Struct D_801E864C;

extern s32 demoSyncSet();
s32 demo19Cut1Task7Thread0Act21(s32 arg0, s32 arg1) {
    demo19Cut1Task7Thread0Act21_Struct sp1C;

    sp1C = D_801E864C;
    demoSyncSet(1, &sp1C);
    return 0x16;
}
