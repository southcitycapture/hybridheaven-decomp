#include "context.h"
extern s32 demoSyncSet(s32, void *);

typedef struct demo22Cut0Task7Thread0Act3_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo22Cut0Task7Thread0Act3_Struct;

extern demo22Cut0Task7Thread0Act3_Struct D_801EA144;

s32 demo22Cut0Task7Thread0Act3(s32 arg0, s32 arg1) {
    demo22Cut0Task7Thread0Act3_Struct sp1C;

    sp1C = D_801EA144;
    demoSyncSet(1, &sp1C);
    return 0x4;
}
