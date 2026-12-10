#include "context.h"

typedef struct demo07Cut0Task7Thread0Act7_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo07Cut0Task7Thread0Act7_Struct;

extern demo07Cut0Task7Thread0Act7_Struct D_801F2F1C;

extern s32 demoSyncSet();
s32 demo07Cut0Task7Thread0Act7(s32 arg0, s32 arg1) {
    demo07Cut0Task7Thread0Act7_Struct sp18;

    sp18 = D_801F2F1C;
    demoSyncSet(2, &sp18);
    return 8;
}
