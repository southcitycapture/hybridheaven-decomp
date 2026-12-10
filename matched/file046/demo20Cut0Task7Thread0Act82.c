#include "context.h"

typedef struct demo20Cut0Task7Thread0Act82_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo20Cut0Task7Thread0Act82_Struct;

extern demo20Cut0Task7Thread0Act82_Struct D_801EACCC;

extern s32 demoSyncSet();
s32 demo20Cut0Task7Thread0Act82(s32 arg0, s32 arg1) {
    demo20Cut0Task7Thread0Act82_Struct sp1C;

    sp1C = D_801EACCC;
    demoSyncSet(1, (void *) &sp1C);
    return 0x53;
}
