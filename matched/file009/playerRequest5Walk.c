#include "context.h"

extern void playerMoveMain();

typedef struct playerRequest5Walk_StructObj {
    u8 pad0[0x24];
    playerRequest2Walk_StructMid *unk24;
    u8 pad1[0x54 - 0x28];
    s32 unk54;
    u8 pad2[4];
    playerRequest7Stand_StructInner *unk5C;
} playerRequest5Walk_StructObj;

typedef struct playerRequest5Walk_StructGlobal {
    u8 pad0[0xDC];
    playerRequest1Run_StructDC *unkDC;
    u8 pad1[0x18E - 0xE0];
    u16 unk18E;
    u16 unk190;
    u8 pad2[2];
    u16 unk194;
    u8 pad194[2];
    s32 unk198;
    u8 pad3[4];
    s32 unk1A0;
    u8 pad4[0x1DA - 0x1A4];
    u16 unk1DA;
    u8 pad5[0xEF0 - 0x1DC];
    u16 unkEF0;
    u8 pad6[0xEFC - 0xEF2];
    s32 unkEFC;
    u8 pad7[4];
    f32 unkF04;
    u8 pad8[4];
    u16 unkF0C;
} playerRequest5Walk_StructGlobal;

#undef G
#define G ((playerRequest5Walk_StructGlobal *)gGameWork)


extern s32 objTurnToPoint();
extern void objSetVelFromYaw(void *, f32);
void playerRequest5Walk(playerRequest5Walk_StructObj *arg0, s32 arg1) {
    playerRequest7Stand_StructInner *temp_s1;
    playerRequest2Walk_StructInner *temp_v0;

    temp_v0 = arg0->unk24->unk2C;
    temp_s1 = arg0->unk5C;
    temp_v0->unk12 += G->unkF0C;
    objTurnToPoint(arg0, G->unk198, G->unk1A0, 0x80);
    objSetVelFromYaw(arg0, G->unkF04);
    temp_v0 = arg0->unk24->unk2C;
    temp_v0->unk12 -= G->unkF0C;
    if (G->unk194 == 2) {
        G->unk18E = 3;
        G->unk190 = 0;
        G->unkEF0 &= 0xFFBF;
        G->unkDC->unk2C |= 0x40;
        arg0->unk54 = G->unkEFC;
        gobjSetMidProc(arg0, playerMoveMain);
    } else if (G->unk194 == 1U) {
        temp_s1->unk78 = 1;
        gobjSetMidProc(arg0, playerRequest1Stand);
    } else if (objIsFartherXZ(arg0, G->unk198, G->unk1A0, 3.0f) == 0) {
        temp_s1->unk78 = 1;
        gobjSetMidProc(arg0, playerRequest6Move);
    } else if (objMotionStep(arg1, temp_s1, *(playerRequest6Move_Struct388500 *)&D_801E0B00, 10) == 0) {
        motionPlay(arg1, temp_s1);
    }
}
