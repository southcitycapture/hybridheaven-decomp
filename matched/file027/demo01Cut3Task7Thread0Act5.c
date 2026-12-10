#include "context.h"
extern s32 demoSyncSet(s32 arg0, demo01Cut0Task7Thread0Act3_Struct *arg1);

typedef struct demo01Cut3Task7Thread0Act5_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} demo01Cut3Task7Thread0Act5_Struct;

extern demo01Cut3Task7Thread0Act5_Struct D_801F4E04;

s32 demo01Cut3Task7Thread0Act5(s32 arg0, s32 arg1) {
    demo01Cut3Task7Thread0Act5_Struct sp1C;

    sp1C = D_801F4E04;
    demoSyncSet(1, &sp1C);
    return 0x6;
}
