#include "context.h"

typedef struct playerEvent4Init_StructBBBF0 {
    u8 pad0[0xF00];
    u16 unkF00;
    u8 pad1[0x6];
    f32 unkF08;
    u8 pad2[0x4];
    s32 unkF10;
} playerEvent4Init_StructBBBF0;

extern void playerEvent4Motion();

void playerEvent4Init(struct playerEvent1Stand_Obj *arg0, s32 arg1) {
    playerEvent4Init_StructBBBF0 *src;
    struct playerEvent1Stand_Sub *inner;

    extern void gobjSetMidProc();

    src = (playerEvent4Init_StructBBBF0 *) D_801BBBF0;
    inner = arg0->unk5C;
    D_801E0B20.unk4 = 0;
    D_801E0B20.unk0 = src->unkF10;
    D_801E0B20.unk6 = src->unkF00;
    D_801E0B20.unk8 = src->unkF08;
    inner->unk78 = 1;
    gobjSetMidProc(arg0, &playerEvent4Motion, src);
}
