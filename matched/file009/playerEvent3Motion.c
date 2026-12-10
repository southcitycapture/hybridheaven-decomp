#include "context.h"
/* starting point: playerRequest3Motion (file009), adapted: 6-arg call with the 12-byte struct passed by value */
typedef struct playerEvent3Motion_StructDC {
    u8 pad0[0x2C];
    s32 unk2C;
} playerEvent3Motion_StructDC;

typedef struct playerEvent3Motion_StructBBBF0 {
    u8 pad0[0xDC];
    playerEvent3Motion_StructDC *unkDC;
    u8 pad1[0x18E - 0xE0];
    u16 unk18E;
    u16 unk190;
    u8 pad2[0x1DA - 0x192];
    u16 unk1DA;
    u16 unk1DC;
    u8 pad3[0xEF0 - 0x1DE];
    u16 unkEF0;
    u8 pad4[0xEFC - 0xEF2];
    s32 unkEFC;
} playerEvent3Motion_StructBBBF0;


void playerEvent3Motion(playerEvent3Motion_StructArg *arg0, s32 arg1) {
    extern void playerEventDispatch();
    extern void func_801E5010();
    s32 temp_a1;
    s32 temp_a0;

    temp_a1 = arg0->unk5C;
    if (func_8012CE9C(arg1, temp_a1, D_801E0B20, 0xA) == 0) {
        func_80010550(arg1, temp_a1);
        temp_a0 = ((playerEvent3Motion_StructBBBF0 *)D_801BBBF0)->unk1DA;
        ((playerEvent3Motion_StructBBBF0 *)D_801BBBF0)->unk1DC = 1;
        if (temp_a0 == 1) {
            gobjSetMidProc(arg0, playerEventDispatch);
            temp_a0 = ((playerEvent3Motion_StructBBBF0 *)D_801BBBF0)->unk1DA;
        }
        if (temp_a0 == 2) {
            ((playerEvent3Motion_StructBBBF0 *)D_801BBBF0)->unk18E = 3;
            ((playerEvent3Motion_StructBBBF0 *)D_801BBBF0)->unk190 = 0;
            ((playerEvent3Motion_StructBBBF0 *)D_801BBBF0)->unkEF0 = ((playerEvent3Motion_StructBBBF0 *)D_801BBBF0)->unkEF0 & 0xFFBF;
            ((playerEvent3Motion_StructBBBF0 *)D_801BBBF0)->unkDC->unk2C = ((playerEvent3Motion_StructBBBF0 *)D_801BBBF0)->unkDC->unk2C | 0x40;
            arg0->unk54 = ((playerEvent3Motion_StructBBBF0 *)D_801BBBF0)->unkEFC;
            gobjSetMidProc(arg0, func_801E5010);
        }
    }
}
