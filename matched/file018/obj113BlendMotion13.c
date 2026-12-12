#include "context.h"

struct obj113BlendMotion13_Inner {
    u8 pad0[0x78];
    s16 unk78;
};
struct obj113BlendMotion13_Struct {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad1[0x5C - 0x30];
    struct obj113BlendMotion13_Inner *unk5C;
    u8 pad2[0x94 - 0x60];
    s16 unk94;
};
struct obj113BlendMotion13_Leaf {
    u8 pad0[0x4];
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
struct obj113BlendMotion13_Mid {
    u8 pad0[0x2C];
    struct obj113BlendMotion13_Leaf *unk2C;
};
struct obj113BlendMotion13_Top {
    u8 pad0[0x24];
    struct obj113BlendMotion13_Mid *unk24;
};

extern s32 objTurnToPointOffset(void *, s32, s32, s32, s32);
extern void obj113Motion3();
extern struct obj113WaitFlag140_Cfg gObj113Motion05;
extern struct obj113BlendMotion13_Top *gObj114Instance;

void obj113BlendMotion13(struct obj113BlendMotion13_Struct *arg0, s32 arg1) {
    struct obj113BlendMotion13_Inner *sp2C;
    struct obj113BlendMotion13_Leaf *temp_v1;

    sp2C = arg0->unk5C;
    arg0->unk2C = arg0->unk2C | 0x80;
    if (obj113HitPlayerNear() == 0 && objMotionStep(arg1, sp2C, gObj113Motion05, 0xA) == 0) {
        motionPlay(arg1, sp2C);
        temp_v1 = gObj114Instance->unk24->unk2C;
        if (objTurnToPointOffset(arg0, temp_v1->unk4, temp_v1->unkC, 0x30, 0x1000) == 0) {
            arg0->unk94 = (s16) (randInt(0x40) + 0x80);
            sp2C->unk78 = 1;
            gobjSetMidProc(arg0, obj113Motion3);
        }
    }
}
