#include "context.h"
s32 demoSyncSet(s32 arg0, demo25Cut0Task7Thread0Act3_Struct *arg1);

typedef struct demo25Cut0Task7Thread0Act16_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo25Cut0Task7Thread0Act16_Struct;

extern demo25Cut0Task7Thread0Act16_Struct D_801E7590;

s32 demo25Cut0Task7Thread0Act16(s32 arg0, s32 arg1) {
    demo25Cut0Task7Thread0Act16_Struct sp1C;

    sp1C = D_801E7590;
    demoSyncSet(1, &sp1C);
    return 0x11;
}
