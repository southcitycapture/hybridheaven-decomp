#include "context.h"

extern void func_801E5010();

typedef struct playerRequest7Wait_StructDC {
    u8 pad0[0x2C];
    s32 unk2C;
} playerRequest7Wait_StructDC;

typedef struct playerRequest7Wait_StructBBBF0 {
    u8 pad0[0xDC];
    playerRequest7Wait_StructDC *unkDC;
    u8 pad1[0x18E - 0xE0];
    u16 unk18E;
    u16 unk190;
    u8 pad2[0x194 - 0x192];
    u16 unk194;
    u8 pad3[0xEF0 - 0x196];
    u16 unkEF0;
    u8 pad4[0xEFC - 0xEF2];
    s32 unkEFC;
} playerRequest7Wait_StructBBBF0;

typedef struct playerRequest7Wait_StructArg {
    u8 pad0[0x54];
    s32 unk54;
} playerRequest7Wait_StructArg;

void playerRequest7Wait(void *arg0, s32 arg1) {
    if (((playerRequest7Wait_StructBBBF0 *) &D_801BBBF0)->unk194 == 2) {
        ((playerRequest7Wait_StructBBBF0 *) &D_801BBBF0)->unk18E = 3;
        ((playerRequest7Wait_StructBBBF0 *) &D_801BBBF0)->unk190 = 0;
        ((playerRequest7Wait_StructBBBF0 *) &D_801BBBF0)->unkEF0 = ((playerRequest7Wait_StructBBBF0 *) &D_801BBBF0)->unkEF0 & 0xFFBF;
        ((playerRequest7Wait_StructBBBF0 *) &D_801BBBF0)->unkDC->unk2C = ((playerRequest7Wait_StructBBBF0 *) &D_801BBBF0)->unkDC->unk2C | 0x40;
        ((playerRequest7Wait_StructArg *) arg0)->unk54 = ((playerRequest7Wait_StructBBBF0 *) &D_801BBBF0)->unkEFC;
        gobjSetMidProc(arg0, &func_801E5010);
    }
}
