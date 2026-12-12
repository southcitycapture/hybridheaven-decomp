#include "context.h"

struct playerEvent6Move_StructE0Sub {
    u8 pad0[0x8];
    s32 unk8;
};
struct playerEvent6Move_StructE0 {
    u8 pad0[0x2C];
    struct playerEvent6Move_StructE0Sub *unk2C;
};
typedef struct playerEvent6Move_StructBBBF0 {
    u8 pad0[0xE0];
    struct playerEvent6Move_StructE0 *unkE0;
    u8 pad1[0x198 - 0xE4];
    s32 unk198;
    u8 pad2[0x1A0 - 0x19C];
    s32 unk1A0;
    u8 pad3[0xF14 - 0x1A4];
    s32 unkF14;
    s32 unkF18;
} playerEvent6Move_StructBBBF0;
struct playerEvent6Move_Obj {
    u8 pad0[0x54];
    s32 unk54;
    u8 pad1[0x4];
    struct playerEvent1Stand_Sub *unk5C;
};

extern void objSetVelToPoint(void *a0, s32 a1, s32 a2, s32 a3, f32 f);
extern s32 objTurnToPoint();
extern struct playerEvent1Stand_Global D_80388500;

void playerEvent6Move(void *arg0, s32 arg1) {
    struct playerEvent1Stand_Sub *sp2C;
    playerEvent6Move_StructBBBF0 *bbbf0;

    sp2C = ((struct playerEvent6Move_Obj *)arg0)->unk5C;
    ((struct playerEvent6Move_Obj *)arg0)->unk54 = 1;
    bbbf0 = (playerEvent6Move_StructBBBF0 *)gGameWork;
    objSetVelToPoint(arg0, bbbf0->unk198, bbbf0->unkE0->unk2C->unk8, bbbf0->unk1A0, 1.0f);
    if (objMotionStep(arg1, (s32)sp2C, D_80388500, 0xA) == 0) {
        motionPlay(arg1, sp2C);
        if (objTurnToPoint(arg0, ((playerEvent6Move_StructBBBF0 *)gGameWork)->unkF14, ((playerEvent6Move_StructBBBF0 *)gGameWork)->unkF18, 0x100) == 0) {
            sp2C->unk78 = 1;
            gobjSetMidProc(arg0, (void *)playerEvent1Stand);
        }
    }
}
