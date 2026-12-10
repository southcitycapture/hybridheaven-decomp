#include "context.h"

typedef struct demo13Cut0Task7Thread0Act31_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo13Cut0Task7Thread0Act31_Struct;

extern demo13Cut0Task7Thread0Act31_Struct D_801EA9A4;

extern s32 demoSyncSet();
s32 demo13Cut0Task7Thread0Act31(s32 arg0, s32 arg1) {
    demo13Cut0Task7Thread0Act31_Struct sp1C;

    sp1C = D_801EA9A4;
    demoSyncSet(1, &sp1C);
    return 0x20;
}
