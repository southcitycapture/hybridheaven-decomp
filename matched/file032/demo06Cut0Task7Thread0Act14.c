#include "context.h"

typedef struct demo06Cut0Task7Thread0Act14_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo06Cut0Task7Thread0Act14_Struct;

extern demo06Cut0Task7Thread0Act14_Struct D_801EAF6C;

extern s32 demoSyncSet();
s32 demo06Cut0Task7Thread0Act14(s32 arg0, s32 arg1) {
    demo06Cut0Task7Thread0Act14_Struct sp1C;

    sp1C = D_801EAF6C;
    demoSyncSet(1, (void *) &sp1C);
    return 0xF;
}
