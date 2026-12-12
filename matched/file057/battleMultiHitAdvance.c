#include "context.h"
extern s32 motionClearLoop(s32 *, u16 *);
extern void gobjCollectDobjs(void *);
extern u8 gProcDobjs[];
extern u8 D_8038CC62;
typedef struct battleMultiHitAdvance_Struct { u8 pad[0x5C]; s32 unk5C; } battleMultiHitAdvance_Struct;

void battleMultiHitAdvance(battleMultiHitAdvance_Struct *arg0, s32 arg1) {
    battleMultiHitAdvance_Struct *a2;
    s32 v1;
    s32 sp24;
    s8 *v0;

    if ((void *)arg0 != (void *)gGameWork.unkDC) {
        a2 = (battleMultiHitAdvance_Struct *)gGameWork.unkDC;
    } else {
        a2 = (battleMultiHitAdvance_Struct *)gGameWork.unkEC;
    }
    v1 = arg0->unk5C;
    sp24 = a2->unk5C;
    if ((void *)arg0 != (void *)gGameWork.unkDC) {
        v0 = (s8 *)D_801BC03C;
    } else {
        v0 = (s8 *)D_801BC3D8;
    }
    D_8038CC62 += 1;
    v0[0x374] = v0[0x374] - 1;
    if (v0[0x374] < 0) {
        motionClearLoop(arg1, v1 + 0x22);
        gobjCollectDobjs(a2);
        motionClearLoop((s32)gProcDobjs, sp24 + 0x22);
        gobjCollectDobjs(arg0);
        v0[0x374] = 0;
        return;
    }
    motionSetLoop(arg1, v1 + 0x22);
    gobjCollectDobjs(a2);
    motionSetLoop((s32)gProcDobjs, sp24 + 0x22);
    gobjCollectDobjs(arg0);
}
