#include "context.h"

typedef struct demo22Cut0Task7Thread0Act11_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo22Cut0Task7Thread0Act11_Struct;

extern s32 demoSyncSet(s32, void *);
extern demo22Cut0Task7Thread0Act11_Struct D_801EA168;

s32 demo22Cut0Task7Thread0Act11(s32 arg0, s32 arg1) {
    demo22Cut0Task7Thread0Act11_Struct sp18;

    sp18 = D_801EA168;
    demoSyncSet(2, &sp18);
    return 0xC;
}
