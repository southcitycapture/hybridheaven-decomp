#include "context.h"

extern void playerRequest4Motion();

void playerRequest4Init(playerRequest3Init_StructArg *arg0, s32 arg1) {
    playerRequest3Init_StructBBBF0 *src;
    playerRequest3Init_StructInner *inner;

    src = (playerRequest3Init_StructBBBF0 *) D_801BBBF0;
    inner = arg0->unk5C;
    D_801E0B00.unk4 = 0;
    D_801E0B00.unk0 = src->unkF10;
    D_801E0B00.unk6 = src->unkF00;
    D_801E0B00.unk8 = src->unkF08;
    inner->unk78 = 1;
    gobjSetMidProc(arg0, &playerRequest4Motion, src);
}
