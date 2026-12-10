#include "context.h"

typedef struct demo20Cut0Task7Thread0Act56_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo20Cut0Task7Thread0Act56_Struct;

extern demo20Cut0Task7Thread0Act56_Struct D_801EAC54;

extern s32 demoSyncSet();
s32 demo20Cut0Task7Thread0Act56(s32 arg0, s32 arg1) {
    demo20Cut0Task7Thread0Act56_Struct sp1C;

    sp1C = D_801EAC54;
    demoSyncSet(1, &sp1C);
    return 0x39;
}
