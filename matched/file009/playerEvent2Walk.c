#include "context.h"

typedef struct playerEvent2Walk_StructRot {
    u8 pad[0x12];
    s16 unk12;
} playerEvent2Walk_StructRot;
typedef struct playerEvent2Walk_StructLink {
    u8 pad[0x2C];
    playerEvent2Walk_StructRot *unk2C;
} playerEvent2Walk_StructLink;
typedef struct playerEvent2Walk_StructObj {
    u8 pad[0x24];
    playerEvent2Walk_StructLink *unk24;
    u8 pad2[0x5C - 0x28];
    struct playerEvent1Stand_Sub *unk5C;
} playerEvent2Walk_StructObj;
typedef struct playerEvent2Walk_StructGlobal {
    u8 pad[0x198];
    s32 unk198;
    u8 pad2[4];
    s32 unk1A0;
    u8 pad3[0x1DA - 0x1A4];
    u16 unk1DA;
    u8 pad4[0xF04 - 0x1DC];
    f32 unkF04;
    u8 pad5[4];
    u16 unkF0C;
} playerEvent2Walk_StructGlobal;

extern void objSetVelFromYaw(void *, f32);
extern s32 objIsFartherXZ(void *, s32, s32, f32);

extern s32 objTurnToPoint();
void playerEvent2Walk(playerEvent2Walk_StructObj *arg0, s32 arg1) {
    struct playerEvent1Stand_Sub *sp2C;
    playerEvent2Walk_StructRot *temp;

    sp2C = arg0->unk5C;
    temp = arg0->unk24->unk2C;
    temp->unk12 += ((playerEvent2Walk_StructGlobal *)gGameWork)->unkF0C;
    objTurnToPoint(arg0, ((playerEvent2Walk_StructGlobal *)gGameWork)->unk198,
                 ((playerEvent2Walk_StructGlobal *)gGameWork)->unk1A0, 0x80);
    objSetVelFromYaw(arg0, ((playerEvent2Walk_StructGlobal *)gGameWork)->unkF04);
    temp = arg0->unk24->unk2C;
    temp->unk12 -= ((playerEvent2Walk_StructGlobal *)gGameWork)->unkF0C;
    if (objIsFartherXZ(arg0, ((playerEvent2Walk_StructGlobal *)gGameWork)->unk198,
                     ((playerEvent2Walk_StructGlobal *)gGameWork)->unk1A0, 3.0f) == 0) {
        gobjSetMidProc(arg0, playerEvent1Stand);
        return;
    }
    if (((playerEvent2Walk_StructGlobal *)gGameWork)->unk1DA == 1U) {
        sp2C->unk78 = 1;
        gobjSetMidProc(arg0, playerEvent1Stand);
        return;
    }
    if (objMotionStep(arg1, (s32)sp2C, D_801E0B20, 10) == 0) {
        motionPlay(arg1, sp2C);
    }
}
