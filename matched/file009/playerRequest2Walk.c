#include "context.h"

typedef struct playerRequest2Walk_StructInner {
    u8 pad0[0x12];
    s16 unk12;
} playerRequest2Walk_StructInner;
typedef struct playerRequest2Walk_StructMid {
    u8 pad0[0x2C];
    playerRequest2Walk_StructInner *unk2C;
} playerRequest2Walk_StructMid;
typedef struct playerRequest2Walk_StructArg {
    u8 pad0[0x24];
    playerRequest2Walk_StructMid *unk24;
    u8 pad1[0x34];
    playerRequest7Stand_StructInner *unk5C;
} playerRequest2Walk_StructArg;
typedef struct playerRequest2Walk_StructG {
    u8 pad0[0x194];
    u16 unk194;
    u8 pad1[0x2];
    s32 unk198;
    u8 pad2[4];
    s32 unk1A0;
    u8 pad3[0xF04 - 0x1A4];
    f32 unkF04;
    u8 pad4[4];
    u16 unkF0C;
} playerRequest2Walk_StructG;
extern s32 objIsFartherXZ(void *, s32, s32, f32);
extern void objSetVelFromYaw(void *, f32);
extern void playerRequest1Stand();
#define G2 ((playerRequest2Walk_StructG *)gGameWork)

extern s32 objTurnToPoint();
void playerRequest2Walk(playerRequest2Walk_StructArg *arg0, s32 arg1) {
    playerRequest7Stand_StructInner *sp2C = arg0->unk5C;

    arg0->unk24->unk2C->unk12 += G2->unkF0C;
    objTurnToPoint(arg0, G2->unk198, G2->unk1A0, 0x80);
    objSetVelFromYaw(arg0, G2->unkF04);
    arg0->unk24->unk2C->unk12 -= G2->unkF0C;
    if (objIsFartherXZ(arg0, G2->unk198, G2->unk1A0, 3.0f) == 0) {
        gobjSetMidProc(arg0, playerRequest1Stand);
        return;
    }
    if (G2->unk194 == 1U) {
        sp2C->unk78 = 1;
        gobjSetMidProc(arg0, playerRequest1Stand);
        return;
    }
    if (objMotionStep(arg1, sp2C, *(playerRequest6Move_Struct388500 *)&D_801E0B00, 10) == 0) {
        motionPlay(arg1, sp2C);
    }
}
