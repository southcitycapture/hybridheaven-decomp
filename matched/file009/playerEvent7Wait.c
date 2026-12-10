/* starting point: playerRequest7Wait (file009), whose assembly is 96% the same as this function's */
#include "context.h"

extern void func_801E5010();
extern u8 D_801BBBF0[];

typedef struct playerEvent7Wait_StructDC {
    u8 pad0[0x2C];
    s32 unk2C;
} playerEvent7Wait_StructDC;

typedef struct playerEvent7Wait_StructBBBF0 {
    u8 pad0[0xDC];
    playerEvent7Wait_StructDC *unkDC;
    u8 pad1[0x18E - 0xE0];
    u16 unk18E;
    u16 unk190;
    u8 pad2[0x1DA - 0x192];
    u16 unk1DA;
    u8 pad3[0xEF0 - 0x1DC];
    u16 unkEF0;
    u8 pad4[0xEFC - 0xEF2];
    s32 unkEFC;
} playerEvent7Wait_StructBBBF0;

typedef struct playerEvent7Wait_StructArg {
    u8 pad0[0x54];
    s32 unk54;
} playerEvent7Wait_StructArg;

void playerEvent7Wait(void *arg0, s32 arg1) {
    if (((playerEvent7Wait_StructBBBF0 *) &D_801BBBF0)->unk1DA == 2) {
        ((playerEvent7Wait_StructBBBF0 *) &D_801BBBF0)->unk18E = 3;
        ((playerEvent7Wait_StructBBBF0 *) &D_801BBBF0)->unk190 = 0;
        ((playerEvent7Wait_StructBBBF0 *) &D_801BBBF0)->unkEF0 = ((playerEvent7Wait_StructBBBF0 *) &D_801BBBF0)->unkEF0 & 0xFFBF;
        ((playerEvent7Wait_StructBBBF0 *) &D_801BBBF0)->unkDC->unk2C = ((playerEvent7Wait_StructBBBF0 *) &D_801BBBF0)->unkDC->unk2C | 0x40;
        ((playerEvent7Wait_StructArg *) arg0)->unk54 = ((playerEvent7Wait_StructBBBF0 *) &D_801BBBF0)->unkEFC;
        gobjSetMidProc(arg0, &func_801E5010);
    }
}
