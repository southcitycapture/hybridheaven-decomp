#include "common.h"

typedef struct playerRequest3Init_StructInner {
    u8 pad0[0x78];
    s16 unk78;
} playerRequest3Init_StructInner;

typedef struct playerRequest3Init_StructArg {
    u8 pad0[0x54];
    s32 unk54;
    u8 pad58[0x4];
    playerRequest3Init_StructInner *unk5C;
} playerRequest3Init_StructArg;

typedef struct playerRequest3Init_StructBBBF0 {
    u8 pad0[0xF00];
    u16 unkF00;
    u8 pad1[0x6];
    f32 unkF08;
    u8 pad2[0x4];
    s32 unkF10;
} playerRequest3Init_StructBBBF0;


extern void gobjSetMidProc();
extern void playerRequest3Motion();
extern playerRequest3Init_StructBBBF0 D_801BBBF0;
extern playerRequest3Init_StructB00 D_801E0B00;

void playerRequest3Init(playerRequest3Init_StructArg *arg0, s32 arg1) {
    playerRequest3Init_StructInner *inner;
    playerRequest3Init_StructBBBF0 *src;
    playerRequest3Init_StructB00 *dst;

    src = &D_801BBBF0;
    inner = arg0->unk5C;
    dst = &D_801E0B00;
    dst->unk4 = 0;
    dst->unk0 = src->unkF10;
    dst->unk6 = src->unkF00;
    dst->unk8 = src->unkF08;
    inner->unk78 = 1;
    gobjSetMidProc(arg0, playerRequest3Motion, src);
}
