#include "context.h"
s32 demoSyncSet(s32 arg0, demo02Cut0Task7Thread0Act38_Struct *arg1);

typedef struct demo02Cut1Task7Thread0Act97_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo02Cut1Task7Thread0Act97_Struct;

extern demo02Cut1Task7Thread0Act97_Struct D_8020676C;

s32 demo02Cut1Task7Thread0Act97(s32 arg0, s32 arg1) {
    demo02Cut1Task7Thread0Act97_Struct sp1C;

    sp1C = D_8020676C;
    demoSyncSet(1, &sp1C);
    return 0x62;
}
