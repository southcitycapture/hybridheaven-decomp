#include "context.h"

s32 demoSyncSet(s32 arg0, void *arg1);

typedef struct demo08Cut0Task7Thread0Act7_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo08Cut0Task7Thread0Act7_Struct;

extern demo08Cut0Task7Thread0Act7_Struct D_801E8F98;

s32 demo08Cut0Task7Thread0Act7(s32 arg0, s32 arg1) {
    demo08Cut0Task7Thread0Act7_Struct sp18;

    sp18 = D_801E8F98;
    demoSyncSet(2, &sp18);
    return 8;
}
