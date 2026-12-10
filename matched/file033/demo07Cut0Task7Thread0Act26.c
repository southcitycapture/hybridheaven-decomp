#include "context.h"
s32 demoSyncSet(s32 arg0, demo07Cut0Task7Thread0Act18_Struct *arg1);

typedef struct demo07Cut0Task7Thread0Act26_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo07Cut0Task7Thread0Act26_Struct;

extern demo07Cut0Task7Thread0Act26_Struct D_801F2FAC;

s32 demo07Cut0Task7Thread0Act26(s32 arg0, s32 arg1) {
    demo07Cut0Task7Thread0Act26_Struct sp18;

    sp18 = D_801F2FAC;
    demoSyncSet(2, &sp18);
    return 0x1B;
}
