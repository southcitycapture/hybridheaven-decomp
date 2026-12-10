#include "context.h"

typedef struct demo22Cut0Task7Thread0Act6_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo22Cut0Task7Thread0Act6_Struct;

extern demo22Cut0Task7Thread0Act6_Struct D_801EA150;
extern s32 demoSyncSet(s32, void *);

s32 demo22Cut0Task7Thread0Act6(s32 arg0, s32 arg1) {
    demo22Cut0Task7Thread0Act6_Struct sp18;

    sp18 = D_801EA150;
    demoSyncSet(2, (void *) &sp18);
    return 7;
}
