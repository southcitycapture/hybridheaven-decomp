#include "context.h"

typedef struct demo13Cut0Task7Thread0Act12_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo13Cut0Task7Thread0Act12_Struct;

extern demo13Cut0Task7Thread0Act12_Struct D_801EA938;

extern s32 demoSyncSet();
s32 demo13Cut0Task7Thread0Act12(s32 arg0, s32 arg1) {
    demo13Cut0Task7Thread0Act12_Struct sp18;

    sp18 = D_801EA938;
    demoSyncSet(2, &sp18);
    return 0xD;
}
