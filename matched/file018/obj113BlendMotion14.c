#include "context.h"

struct obj113BlendMotion14_Struct {
    u8 pad0[0x24];
    struct obj113Motion3_StructMid *unk24;
    u8 pad28[0x34];
    struct obj113Main_Inner *unk5C;
};

void obj113BlendMotion14(struct obj113BlendMotion14_Struct *arg0, s32 arg1) {
    s32 diff;
    struct obj113Main_Inner *sp28;
    struct obj113Main_Inner **pp = &sp28;
    func_802455D8_Sub *other;
    struct obj113Motion3_StructSub *self;

    sp28 = arg0->unk5C;
    if (objMotionStep(arg1, sp28, gObj113Motion05, 10) == 0) {
        motionPlay(arg1, *pp);
        other = D_801BBCD0->unk2C;
        self = arg0->unk24->unk2C;
        diff = (u16)((arg0->unk24->unk2C->unk12 - mathAtan2Tbl13(other->unk4 - self->unk4, other->unkC - self->unkC)) & 0x1FFF);
        if (diff < 0x200 || (diff >= 0x1E01 && diff < 0x1FFF)) {
            (*pp)->unk78 = 1;
            D_8025C704 = 1;
            D_8025C6FA = 0;
            D_8025C6FD = 0;
            gobjSetMidProc(arg0, obj113BlendMotion4);
        }
        objTurnToPlayer(arg0, 0x40);
    }
}
