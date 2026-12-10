#include "context.h"
extern s32 demoSyncSet(s32 arg0, void *arg1);
extern s32 D_801E8F80[];

typedef struct demo08Cut0Task7Thread0Act2_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo08Cut0Task7Thread0Act2_Struct;

s32 demo08Cut0Task7Thread0Act2(s32 arg0, s32 arg1) {
    demo08Cut0Task7Thread0Act2_Struct sp18;

    sp18 = *(demo08Cut0Task7Thread0Act2_Struct *) D_801E8F80;
    demoSyncSet(2, &sp18);
    return 3;
}
