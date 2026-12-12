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
extern void objSetVelToPoint(void *, s32, s32, s32, f32);
extern s32 objMotionStep(s32, void *, playerRequest6Move_Struct388500, s32);
extern s32 objTurnToPoint();
extern s32 motionPlay();
extern playerRequest6Move_Struct388500 D_80388500;

void playerRequest6Move(playerRequest3Init_StructArg *arg0, s32 arg1) {
    playerRequest3Init_StructInner *sp2C;

    sp2C = arg0->unk5C;
    arg0->unk54 = 1;
    objSetVelToPoint(arg0, ((playerRequest6Move_StructBBBF0 *) &gGameWork)->unk198, ((playerRequest6Move_StructBBBF0 *) &gGameWork)->unkE0->unk2C->unk8, ((playerRequest6Move_StructBBBF0 *) &gGameWork)->unk1A0, 1.0f);
    if (objMotionStep(arg1, sp2C, D_80388500, 0xA) == 0) {
        motionPlay(arg1, sp2C);
        if (objTurnToPoint(arg0, ((playerRequest6Move_StructBBBF0 *) &gGameWork)->unkF14, ((playerRequest6Move_StructBBBF0 *) &gGameWork)->unkF18, 0x100) == 0) {
            sp2C->unk78 = 1;
            ((playerRequest6Move_StructBBBF0 *) &gGameWork)->unk196 = 1;
            gobjSetMidProc(arg0, playerRequest1Stand);
        }
    }
}
