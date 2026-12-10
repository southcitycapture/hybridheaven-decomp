#include "context.h"

typedef struct demo20Cut0Task7Thread0Act51_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo20Cut0Task7Thread0Act51_Struct;

extern demo20Cut0Task7Thread0Act51_Struct D_801EAC48;

extern s32 demoSyncSet();
s32 demo20Cut0Task7Thread0Act51(s32 arg0, s32 arg1) {
    demo20Cut0Task7Thread0Act51_Struct sp1C;

    sp1C = D_801EAC48;
    demoSyncSet(1, (void *) &sp1C);
    return 0x34;
}
