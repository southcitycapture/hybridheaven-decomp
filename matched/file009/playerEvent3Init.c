#include "context.h"
typedef struct playerEvent3Motion_StructArg {
    u8 pad0[0x54];
    s32 unk54;
    u8 pad1[0x4];
    s32 unk5C;
} playerEvent3Motion_StructArg;
void playerEvent3Motion(playerEvent3Motion_StructArg *arg0, s32 arg1);

typedef struct playerEvent3Init_StructBBBF0 {
    u8 pad0[0xF00];
    u16 unkF00;
    u8 pad1[0x6];
    f32 unkF08;
    u8 pad2[0x4];
    s32 unkF10;
} playerEvent3Init_StructBBBF0;

void playerEvent3Init(struct playerEvent1Stand_Obj *arg0, s32 arg1) {
    playerEvent3Init_StructBBBF0 *src;
    struct playerEvent1Stand_Sub *inner;

    extern void gobjSetMidProc();

    inner = arg0->unk5C;
    src = (playerEvent3Init_StructBBBF0 *) D_801BBBF0;
    D_801E0B20.unk4 = 0;
    D_801E0B20.unk0 = src->unkF10;
    D_801E0B20.unk6 = src->unkF00;
    D_801E0B20.unk8 = src->unkF08;
    inner->unk78 = 1;
    gobjSetMidProc(arg0, &playerEvent3Motion, src);
}
