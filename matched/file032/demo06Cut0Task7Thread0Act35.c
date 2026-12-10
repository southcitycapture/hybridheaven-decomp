#include "context.h"

typedef struct demo06Cut0Task7Thread0Act35_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo06Cut0Task7Thread0Act35_Struct;

extern demo06Cut0Task7Thread0Act35_Struct D_801EAFC0;

extern s32 demoSyncSet();
s32 demo06Cut0Task7Thread0Act35(s32 arg0, s32 arg1) {
    demo06Cut0Task7Thread0Act35_Struct sp1C;

    sp1C = D_801EAFC0;
    demoSyncSet(1, &sp1C);
    return 0x24;
}
