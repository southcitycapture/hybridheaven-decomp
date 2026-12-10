#include "context.h"
extern s32 demoSyncSet(s32 arg0, demo04Cut0Task7Thread0Act3_Struct *arg1);

typedef struct demo04Cut1Task7Thread0Act26_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} demo04Cut1Task7Thread0Act26_Struct;

extern demo04Cut1Task7Thread0Act26_Struct D_801EBE78;

s32 demo04Cut1Task7Thread0Act26(s32 arg0, s32 arg1) {
    demo04Cut1Task7Thread0Act26_Struct sp18;

    sp18 = D_801EBE78;
    demoSyncSet(2, &sp18);
    return 0x1B;
}
