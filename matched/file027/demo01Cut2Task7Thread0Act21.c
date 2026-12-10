#include "context.h"
extern s32 demoSyncSet(s32 arg0, demo01Cut0Task7Thread0Act3_Struct *arg1);

typedef struct demo01Cut2Task7Thread0Act21_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo01Cut2Task7Thread0Act21_Struct;

extern demo01Cut2Task7Thread0Act21_Struct D_801F49CC;

s32 demo01Cut2Task7Thread0Act21(s32 arg0, s32 arg1) {
    demo01Cut2Task7Thread0Act21_Struct sp1C;

    sp1C = D_801F49CC;
    demoSyncSet(1, &sp1C);
    return 0x16;
}
