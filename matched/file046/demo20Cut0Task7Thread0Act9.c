#include "context.h"

typedef struct demo20Cut0Task7Thread0Act9_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo20Cut0Task7Thread0Act9_Struct;

extern demo20Cut0Task7Thread0Act9_Struct D_801EABAC;

extern s32 demoSyncSet();
s32 demo20Cut0Task7Thread0Act9(s32 arg0, s32 arg1) {
    demo20Cut0Task7Thread0Act9_Struct sp18;

    sp18 = D_801EABAC;
    demoSyncSet(2, (void *) &sp18);
    return 0xA;
}
