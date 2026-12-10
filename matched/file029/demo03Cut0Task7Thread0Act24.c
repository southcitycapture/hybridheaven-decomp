#include "context.h"
extern s32 demoSyncSet(s32 arg0, void *arg1);

typedef struct demo03Cut0Task7Thread0Act24_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo03Cut0Task7Thread0Act24_Struct;

extern demo03Cut0Task7Thread0Act24_Struct D_801E6438;

s32 demo03Cut0Task7Thread0Act24(s32 arg0, s32 arg1) {
    demo03Cut0Task7Thread0Act24_Struct sp1C;

    sp1C = D_801E6438;
    demoSyncSet(1, &sp1C);
    return 0x19;
}
