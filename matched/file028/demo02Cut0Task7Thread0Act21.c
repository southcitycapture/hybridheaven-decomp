#include "context.h"

typedef struct demo02Cut0Task7Thread0Act21_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo02Cut0Task7Thread0Act21_Struct;

extern demo02Cut0Task7Thread0Act21_Struct D_802059DC;

extern s32 demoSyncSet();
s32 demo02Cut0Task7Thread0Act21(s32 arg0, s32 arg1) {
    demo02Cut0Task7Thread0Act21_Struct sp1C;

    sp1C = D_802059DC;
    demoSyncSet(1, (void *) &sp1C);
    return 0x16;
}
