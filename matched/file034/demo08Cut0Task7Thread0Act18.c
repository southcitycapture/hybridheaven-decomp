#include "context.h"

typedef struct demo08Cut0Task7Thread0Act18_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo08Cut0Task7Thread0Act18_Struct;

extern demo08Cut0Task7Thread0Act18_Struct D_801E8FC8;
extern s32 demoSyncSet(s32 arg0, void *arg1);

s32 demo08Cut0Task7Thread0Act18(s32 arg0, s32 arg1) {
    demo08Cut0Task7Thread0Act18_Struct sp18;

    sp18 = D_801E8FC8;
    demoSyncSet(2, (void *) &sp18);
    return 0x13;
}
