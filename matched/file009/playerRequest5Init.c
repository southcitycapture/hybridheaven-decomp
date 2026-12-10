#include "context.h"

typedef struct playerRequest5Init_StructInner {
    u8 pad0[0x78];
    s16 unk78;
} playerRequest5Init_StructInner;

typedef struct playerRequest5Init_StructArg {
    u8 pad0[0x5C];
    playerRequest5Init_StructInner *unk5C;
} playerRequest5Init_StructArg;

typedef struct playerRequest5Init_StructBBBF0 {
    u8 pad0[0xF00];
    u16 unkF00;
    u8 pad1[0x6];
    f32 unkF08;
    u8 pad2[0x4];
    s32 unkF10;
} playerRequest5Init_StructBBBF0;

extern void playerRequest5Walk();

void playerRequest5Init(playerRequest5Init_StructArg *arg0, s32 arg1) {
    playerRequest5Init_StructInner *inner;
    playerRequest5Init_StructBBBF0 *src;

    src = (playerRequest5Init_StructBBBF0 *) D_801BBBF0;
    inner = arg0->unk5C;
    D_801E0B00.unk4 = 0;
    D_801E0B00.unk0 = src->unkF10;
    D_801E0B00.unk6 = src->unkF00;
    D_801E0B00.unk8 = src->unkF08;
    inner->unk78 = 1;
    gobjSetMidProc(arg0, playerRequest5Walk, src);
}
