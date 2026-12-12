#include "context.h"

extern void playerEventDispatch();
extern u8 gGameWork[];

typedef struct playerEvent1Run_StructDC {
    u8 pad0[0x2C];
    s32 unk2C;
} playerEvent1Run_StructDC;

typedef struct playerEvent1Run_StructBBBF0 {
    u8 pad0[0xDC];
    playerEvent1Run_StructDC *unkDC;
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
} playerEvent1Run_StructBBBF0;

typedef struct playerEvent1Run_StructArg {
    u8 pad0[0x54];
    s32 unk54;
    u8 pad1[0x4];
    s32 unk5C;
} playerEvent1Run_StructArg;

extern s32 objMotionStep();
void playerEvent1Run(playerEvent1Run_StructArg *arg0, s32 arg1) {
    s32 temp_a1;
    s32 temp_a0;

    temp_a1 = arg0->unk5C;
    if (objMotionStep(arg1, temp_a1, D_801E0B20, 0xA) == 0) {
        motionPlay(arg1, temp_a1);
        temp_a0 = ((playerEvent1Run_StructBBBF0 *)&gGameWork)->unk1DA;
        ((playerEvent1Run_StructBBBF0 *)&gGameWork)->unk1DC = 1;
        if (temp_a0 == 1) {
            gobjSetMidProc(arg0, playerEventDispatch);
            temp_a0 = ((playerEvent1Run_StructBBBF0 *)&gGameWork)->unk1DA;
        }
        if (temp_a0 == 2) {
            ((playerEvent1Run_StructBBBF0 *)&gGameWork)->unk18E = 3;
            ((playerEvent1Run_StructBBBF0 *)&gGameWork)->unk190 = 0;
            ((playerEvent1Run_StructBBBF0 *)&gGameWork)->unkEF0 = ((playerEvent1Run_StructBBBF0 *)&gGameWork)->unkEF0 & 0xFFBF;
            ((playerEvent1Run_StructBBBF0 *)&gGameWork)->unkDC->unk2C = ((playerEvent1Run_StructBBBF0 *)&gGameWork)->unkDC->unk2C | 0x40;
            arg0->unk54 = ((playerEvent1Run_StructBBBF0 *)&gGameWork)->unkEFC;
            gobjSetMidProc(arg0, playerMoveMain);
        }
    }
}
