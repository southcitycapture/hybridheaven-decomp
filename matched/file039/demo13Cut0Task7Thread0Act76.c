#include "context.h"
s32 demoSyncSet(s32 arg0, demo13Cut0Task7Thread0Act46_Struct *arg1);

typedef struct demo13Cut0Task7Thread0Act76_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo13Cut0Task7Thread0Act76_Struct;

extern demo13Cut0Task7Thread0Act76_Struct D_801EAAD0;

s32 demo13Cut0Task7Thread0Act76(s32 arg0, s32 arg1) {
    demo13Cut0Task7Thread0Act76_Struct sp18;

    sp18 = D_801EAAD0;
    demoSyncSet(2, &sp18);
    return 0x4D;
}
