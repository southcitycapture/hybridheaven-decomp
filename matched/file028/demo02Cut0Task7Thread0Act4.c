#include "context.h"

typedef struct demo02Cut0Task7Thread0Act4_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo02Cut0Task7Thread0Act4_Struct;

extern demo02Cut0Task7Thread0Act4_Struct D_80205988;

extern s32 demoSyncSet();
s32 demo02Cut0Task7Thread0Act4(s32 arg0, s32 arg1) {
    demo02Cut0Task7Thread0Act4_Struct sp1C;

    sp1C = D_80205988;
    demoSyncSet(1, &sp1C);
    return 5;
}
