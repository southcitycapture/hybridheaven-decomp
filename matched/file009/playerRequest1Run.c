#include "context.h"
typedef struct playerRequest3Init_StructB00 {
    s32 unk0;
    s16 unk4;
    u16 unk6;
    f32 unk8;
} playerRequest3Init_StructB00;
extern void gobjSetMidProc();
extern playerRequest3Init_StructB00 D_801E0B00;
extern s32 func_80010550();
extern u8 D_801BBBF0[];
extern void func_801E5010();
typedef struct playerRequest6Move_Struct388500 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} playerRequest6Move_Struct388500;
extern s32 func_8012CE9C(s32, void *, playerRequest6Move_Struct388500, s32);

typedef struct playerRequest1Run_StructDC {
    u8 pad0[0x2C];
    s32 unk2C;
} playerRequest1Run_StructDC;

typedef struct playerRequest1Run_StructBBBF0 {
    u8 pad0[0xDC];
    playerRequest1Run_StructDC *unkDC;
    u8 pad1[0x18E - 0xE0];
    u16 unk18E;
    u16 unk190;
    u16 unk192;
    u16 unk194;
    u16 unk196;
    u8 pad3[0xEF0 - 0x198];
    u16 unkEF0;
    u8 pad4[0xEFC - 0xEF2];
    s32 unkEFC;
} playerRequest1Run_StructBBBF0;

typedef struct playerRequest1Run_StructArg {
    u8 pad0[0x54];
    s32 unk54;
    u8 pad1[0x4];
    void *unk5C;
} playerRequest1Run_StructArg;

typedef struct playerRequest1Run_StructVec {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} playerRequest1Run_StructVec;

extern void playerRequestDispatch();
#define G ((playerRequest1Run_StructBBBF0 *)D_801BBBF0)

void playerRequest1Run(playerRequest1Run_StructArg *arg0, s32 arg1) {
    void *t7;
    void *sp24;

    t7 = arg0->unk5C;
    sp24 = t7;
    if (G->unk190 == 4) {
        if (func_8012CE9C(arg1, t7, *(playerRequest6Move_Struct388500 *)&D_801E0B00, 0xF) != 0) {
            return;
        }
        goto block_4;
    }
    if (func_8012CE9C(arg1, sp24, *(playerRequest6Move_Struct388500 *)&D_801E0B00, 0xA) != 0) {
        return;
    }
block_4:
    func_80010550(arg1, sp24);
    G->unk196 = 1;
    if (G->unk194 == 1) {
        gobjSetMidProc(arg0, playerRequestDispatch);
        return;
    }
    if (G->unk192 == 7) {
        gobjSetMidProc(arg0, func_801E5010);
        return;
    }
    if (G->unk194 == 2) {
        G->unk18E = 3;
        G->unk190 = 0;
        G->unkEF0 &= 0xFFBF;
        G->unkDC->unk2C |= 0x40;
        arg0->unk54 = G->unkEFC;
        gobjSetMidProc(arg0, func_801E5010);
    }
}
