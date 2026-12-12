#include "context.h"

struct obj022Kind2WaitBelow_Struct {
    u8 pad0[0x24];
    obj022CheckContactBelow_StructB *unk24;
    u8 pad1[0x5C - 0x28];
    void *unk5C;
    u8 pad2[0x92 - 0x60];
    s16 unk92;
    f32 unk94;
    u8 pad4[0xAE - 0x98];
    u8 unkAE;
};
struct obj022Kind2WaitBelow_Sub {
    u8 pad0[0x22];
    u8 unk22;
};
extern u8 obj022Kind2DropCam[];
extern s32 objTurnToPlayer(s32, s16);

void obj022Kind2WaitBelow(struct obj022Kind2WaitBelow_Struct *arg0, s32 arg1) {
    void *sp2C;
    f32 sp20[3];

    sp2C = arg0->unk5C;
    motionPlay(arg1, sp2C);
    if (func_801C3B3C() == 0) {
        if (obj022CheckContactBelow((void *)arg0, (f32)arg0->unkAE) != 0) {
            ((struct obj022Kind2WaitBelow_Sub *)arg0->unk24)->unk22 = 1;
            arg0->unk92 = obj022GetHeight(arg0);
            arg0->unk94 = (arg0->unk24->unk2C->unk8 - (f32)arg0->unk92) + 3.0f;
            obj022EncounterStart((void *)arg0);
            humanoidGetNodePos(sp20, arg1, sp2C, 1);
            if (obj022IsHigh((void *)arg0) != 0) {
                obj022Kind2PlayMotion();
            }
            gobjSetMidProc(arg0, (s32)obj022Kind2DropCam);
            return;
        }
    }
    objTurnToPlayer(arg0, 0x40);
}
