#include "context.h"

struct obj022Kind2Fall_Vec { s32 a; s32 b; s32 c; };
extern struct obj022Kind2Fall_Vec D_80216EDC;
extern u8 D_80218BB0[];
extern u8 obj022LandCamHold[];
extern void humanoidSetBodyMotion(s32, struct obj022Kind2Fall_Vec);
struct obj022Kind2Fall_Obj {
    u8 pad0[0x24];
    struct obj022CheckContact_Node *unk24;
    u8 pad1[0x4];
    u32 unk2C;
    u8 pad2[0x2C];
    void *unk5C;
    u8 pad3[0x34];
    f32 unk94;
};
struct obj022Kind2Fall_Tgt { u8 pad[0x78]; s16 unk78; };

void obj022Kind2Fall(struct obj022Kind2Fall_Obj *arg0, s32 arg1) {
    struct obj022Kind2Fall_Tgt *sp64;
    f32 sp58[3];

    sp64 = arg0->unk5C;
    humanoidGetNodePos(sp58, arg1, sp64, 1);
    camera_changeEX("/hdisk1/u/nu64/rz011_usa/main/game/source/enemy/wanderer.c", 0x968, arg0, 0, 1, 3.0f, ((f32 *)D_801BBCD0->unk2C)[1], ((f32 *)D_801BBCD0->unk2C)[2] + 20.0f, ((f32 *)D_801BBCD0->unk2C)[3], 3.0f, sp58[0], arg0->unk24->unk2C->unk8 + 5.0f, sp58[2], 0.0f, 35.0f, -1, -1);
    arg0->unk2C |= 0x20;
    motionPlay(arg1, sp64);
    obj022ApplyGravity((void *)arg0);
    objTurnToPlayer(arg0, 0x100);
    if (arg0->unk24->unk2C->unk8 < arg0->unk94) {
        obj022SetFlags60B00(arg0);
        sndPlay2(0x13C);
        arg0->unk24->unk2C->unk8 = arg0->unk94;
        humanoidSetBodyMotion(arg1, D_80216EDC);
        sp64->unk78 = 1;
        gobjSetMidProc(arg0, (s32)obj022LandCamHold);
    }
}
