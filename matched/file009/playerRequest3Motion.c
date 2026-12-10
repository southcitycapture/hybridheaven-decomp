#include "context.h"
extern s32 func_8012CE9C(s32, void *, playerRequest6Move_Struct388500, s32);

typedef struct playerRequest3Motion_StructArg {
    u8 pad0[0x54];
    s32 unk54;
    u8 pad1[0x4];
    s32 unk5C;
} playerRequest3Motion_StructArg;

typedef struct playerRequest3Motion_StructDC {
    u8 pad0[0x2C];
    s32 unk2C;
} playerRequest3Motion_StructDC;

typedef struct playerRequest3Motion_StructBBBF0 {
    u8 pad0[0xDC];
    playerRequest3Motion_StructDC *unkDC;
    u8 pad1[0x18E - 0xE0];
    u16 unk18E;
    u16 unk190;
    u8 pad2[0x194 - 0x192];
    u16 unk194;
    u16 unk196;
    u8 pad3[0xEF0 - 0x198];
    u16 unkEF0;
    u8 pad4[0xEFC - 0xEF2];
    s32 unkEFC;
} playerRequest3Motion_StructBBBF0;

void playerRequest3Motion(playerRequest3Motion_StructArg *arg0, s32 arg1) {
    extern void playerRequestDispatch();
    extern void func_801E5010();
    s32 temp_a1;
    s32 temp_a0;

    temp_a1 = arg0->unk5C;
    if (func_8012CE9C(arg1, temp_a1, *(playerRequest6Move_Struct388500 *)&D_801E0B00, 0xA) == 0) {
        func_80010550(arg1, temp_a1);
        temp_a0 = ((playerRequest3Motion_StructBBBF0 *)&D_801BBBF0)->unk194;
        ((playerRequest3Motion_StructBBBF0 *)&D_801BBBF0)->unk196 = 1;
        if (temp_a0 == 1) {
            gobjSetMidProc(arg0, playerRequestDispatch);
            temp_a0 = ((playerRequest3Motion_StructBBBF0 *)&D_801BBBF0)->unk194;
        }
        if (temp_a0 == 2) {
            ((playerRequest3Motion_StructBBBF0 *)&D_801BBBF0)->unk18E = 3;
            ((playerRequest3Motion_StructBBBF0 *)&D_801BBBF0)->unk190 = 0;
            ((playerRequest3Motion_StructBBBF0 *)&D_801BBBF0)->unkEF0 = ((playerRequest3Motion_StructBBBF0 *)&D_801BBBF0)->unkEF0 & 0xFFBF;
            ((playerRequest3Motion_StructBBBF0 *)&D_801BBBF0)->unkDC->unk2C = ((playerRequest3Motion_StructBBBF0 *)&D_801BBBF0)->unkDC->unk2C | 0x40;
            arg0->unk54 = ((playerRequest3Motion_StructBBBF0 *)&D_801BBBF0)->unkEFC;
            gobjSetMidProc(arg0, func_801E5010);
        }
    }
}
