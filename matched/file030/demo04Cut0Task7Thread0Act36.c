#include "context.h"
extern s32 demoSyncSet(s32 arg0, demo04Cut0Task7Thread0Act3_Struct *arg1);

typedef struct demo04Cut0Task7Thread0Act36_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo04Cut0Task7Thread0Act36_Struct;

extern demo04Cut0Task7Thread0Act36_Struct D_801EBBC4;

s32 demo04Cut0Task7Thread0Act36(s32 arg0, s32 arg1) {
    demo04Cut0Task7Thread0Act36_Struct sp1C;

    sp1C = D_801EBBC4;
    demoSyncSet(1, &sp1C);
    return 0x25;
}
