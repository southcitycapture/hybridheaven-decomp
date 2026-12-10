#include "context.h"

typedef struct demo20Cut0Task7Thread0Act76_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo20Cut0Task7Thread0Act76_Struct;

extern demo20Cut0Task7Thread0Act76_Struct D_801EACB4;

extern s32 demoSyncSet();
s32 demo20Cut0Task7Thread0Act76(s32 arg0, s32 arg1) {
    demo20Cut0Task7Thread0Act76_Struct sp1C;

    sp1C = D_801EACB4;
    demoSyncSet(1, (void *) &sp1C);
    return 0x4D;
}
