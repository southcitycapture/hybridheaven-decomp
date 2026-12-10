#include "context.h"
s32 demoSyncSet(s32 arg0, demo06Cut0Task7Thread0Act144_Struct *arg1);

typedef struct demo06Cut0Task7Thread0Act165_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo06Cut0Task7Thread0Act165_Struct;

extern demo06Cut0Task7Thread0Act165_Struct D_801EB2C0;

s32 demo06Cut0Task7Thread0Act165(s32 arg0, s32 arg1) {
    demo06Cut0Task7Thread0Act165_Struct sp1C;

    sp1C = D_801EB2C0;
    demoSyncSet(1, &sp1C);
    return 0xA6;
}
