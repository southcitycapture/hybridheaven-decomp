#include "context.h"

typedef struct playerRequest6Move_Struct2C {
    u8 pad0[0x8];
    s32 unk8;
} playerRequest6Move_Struct2C;

typedef struct playerRequest6Move_StructE0 {
    u8 pad0[0x2C];
    playerRequest6Move_Struct2C *unk2C;
} playerRequest6Move_StructE0;

typedef struct playerRequest6Move_StructBBBF0 {
    u8 pad0[0xE0];
    playerRequest6Move_StructE0 *unkE0;
    u8 pad1[0x196 - 0xE4];
    s16 unk196;
    s32 unk198;
    u8 pad2[4];
    s32 unk1A0;
    u8 pad3[0xF14 - 0x1A4];
    s32 unkF14;
    s32 unkF18;
} playerRequest6Move_StructBBBF0;


extern void playerRequest1Stand();
extern void func_8012AAE8(void *, s32, s32, s32, f32);
extern s32 func_8012CE9C(s32, void *, playerRequest6Move_Struct388500, s32);
extern s32 func_8012A7F4();
extern s32 func_80010550();
extern playerRequest6Move_Struct388500 D_80388500;

void playerRequest6Move(playerRequest3Init_StructArg *arg0, s32 arg1) {
    playerRequest3Init_StructInner *sp2C;

    sp2C = arg0->unk5C;
    arg0->unk54 = 1;
    func_8012AAE8(arg0, ((playerRequest6Move_StructBBBF0 *) &D_801BBBF0)->unk198, ((playerRequest6Move_StructBBBF0 *) &D_801BBBF0)->unkE0->unk2C->unk8, ((playerRequest6Move_StructBBBF0 *) &D_801BBBF0)->unk1A0, 1.0f);
    if (func_8012CE9C(arg1, sp2C, D_80388500, 0xA) == 0) {
        func_80010550(arg1, sp2C);
        if (func_8012A7F4(arg0, ((playerRequest6Move_StructBBBF0 *) &D_801BBBF0)->unkF14, ((playerRequest6Move_StructBBBF0 *) &D_801BBBF0)->unkF18, 0x100) == 0) {
            sp2C->unk78 = 1;
            ((playerRequest6Move_StructBBBF0 *) &D_801BBBF0)->unk196 = 1;
            gobjSetMidProc(arg0, playerRequest1Stand);
        }
    }
}
