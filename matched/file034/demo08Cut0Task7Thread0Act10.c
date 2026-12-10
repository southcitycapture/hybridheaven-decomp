#include "context.h"
extern s32 demoSyncSet(s32 arg0, void *arg1);

typedef struct demo08Cut0Task7Thread0Act10_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo08Cut0Task7Thread0Act10_Struct;

extern demo08Cut0Task7Thread0Act10_Struct D_801E8FB0;

s32 demo08Cut0Task7Thread0Act10(s32 arg0, s32 arg1) {
    demo08Cut0Task7Thread0Act10_Struct sp1C;

    sp1C = D_801E8FB0;
    demoSyncSet(1, &sp1C);
    return 0xB;
}
