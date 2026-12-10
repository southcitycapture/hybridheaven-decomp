#include "context.h"

typedef struct demo07Cut0Task7Thread0Act2_Struct {
    s32 w[6];
} demo07Cut0Task7Thread0Act2_Struct;

extern demo07Cut0Task7Thread0Act2_Struct D_801F2F04;

extern s32 demoSyncSet();
s32 demo07Cut0Task7Thread0Act2(s32 arg0, s32 arg1) {
    demo07Cut0Task7Thread0Act2_Struct sp18;

    sp18 = D_801F2F04;
    demoSyncSet(2, &sp18);
    return 0x3;
}
