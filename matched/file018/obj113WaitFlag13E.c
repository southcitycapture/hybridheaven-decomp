#include "common.h"
struct obj113WaitFlag140_Cfg {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
extern struct obj113WaitFlag140_Cfg D_80258D8C;
void gobjSetMidProc(void *, void (*)());
extern s32 motionPlay();
s32 objMotionStep(s32, void *, struct obj113WaitFlag140_Cfg, s32);
s32 evtFlagTest(s32);
struct obj113BlendMotion_Leaf {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    s32 unkC;
};
struct obj113BlendMotion_Mid {
    u8 pad0[0x2C];
    struct obj113BlendMotion_Leaf *unk2C;
};
struct obj113BlendMotion2_Inner {
    u8 pad0[0x78];
    s16 unk78;
};
struct obj113BlendMotion_Top {
    u8 pad0[0x24];
    struct obj113BlendMotion_Mid *unk24;
    u8 pad28[0x5C - 0x28];
    struct obj113BlendMotion2_Inner *unk5C;
    u8 pad60[0x94 - 0x60];
    s16 unk94;
};
void obj113BlendMotion(struct obj113BlendMotion_Top *arg0, s32 arg1);


void obj113WaitFlag13E(struct obj113BlendMotion_Top *arg0, s32 arg1) {
    struct obj113BlendMotion2_Inner *sp24;

    sp24 = arg0->unk5C;
    if (objMotionStep(arg1, sp24, D_80258D8C, 0x14) == 0) {
        motionPlay(arg1, sp24);
        if (evtFlagTest(0x13E) != 0) {
            sp24->unk78 = 1;
            arg0->unk94 = 0x50;
            gobjSetMidProc(arg0, obj113BlendMotion);
        }
    }
}
