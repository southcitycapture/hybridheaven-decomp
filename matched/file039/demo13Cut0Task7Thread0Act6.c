#include "context.h"

typedef struct demo13Cut0Task7Thread0Act6_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo13Cut0Task7Thread0Act6_Struct;

extern demo13Cut0Task7Thread0Act6_Struct D_801EA920;

extern s32 demoSyncSet();
s32 demo13Cut0Task7Thread0Act6(s32 arg0, s32 arg1) {
    demo13Cut0Task7Thread0Act6_Struct sp1C;

    sp1C = D_801EA920;
    demoSyncSet(1, &sp1C);
    return 0x7;
}
