#include "context.h"

typedef struct demo15Cut0Task7Thread0Act22_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo15Cut0Task7Thread0Act22_Struct;

extern demo15Cut0Task7Thread0Act22_Struct D_801E838C;

s32 demo15Cut0Task7Thread0Act22(s32 arg0, s32 arg1) {
    demo15Cut0Task7Thread0Act22_Struct sp18;

    sp18 = D_801E838C;
    demoSyncSet(2, &sp18);
    return 0x17;
}
