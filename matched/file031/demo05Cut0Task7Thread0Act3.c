#include "context.h"

typedef struct demo05Cut0Task7Thread0Act3_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo05Cut0Task7Thread0Act3_Struct;

extern s32 demoSyncSet(s32, void *);
extern demo05Cut0Task7Thread0Act3_Struct D_801E2C60;

s32 demo05Cut0Task7Thread0Act3(s32 arg0, s32 arg1) {
    demo05Cut0Task7Thread0Act3_Struct sp18;

    sp18 = D_801E2C60;
    demoSyncSet(2, &sp18);
    return 4;
}
