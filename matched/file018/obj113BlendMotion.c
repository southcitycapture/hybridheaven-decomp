#include "context.h"
struct obj113WaitFlag140_Cfg {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
s32 objMotionStep(s32, void *, struct obj113WaitFlag140_Cfg, s32);
extern s32 motionPlay();
struct obj113BlendMotion2_Inner {
    u8 pad0[0x78];
    s16 unk78;
};
struct obj113BlendMotion2_Struct {
    u8 pad0[0x5C];
    struct obj113BlendMotion2_Inner *unk5C;
    u8 pad1[0x94 - 0x60];
    u16 unk94;
};
void obj113BlendMotion2(struct obj113BlendMotion2_Struct *arg0, s32 arg1);
extern struct obj113WaitFlag140_Cfg gObj113Motion05;
extern void sndPlayPositional(f32, f32, s32, s32, f32, f32);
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
struct obj113BlendMotion_Top {
    u8 pad0[0x24];
    struct obj113BlendMotion_Mid *unk24;
    u8 pad28[0x5C - 0x28];
    struct obj113BlendMotion2_Inner *unk5C;
    u8 pad60[0x94 - 0x60];
    s16 unk94;
};
extern f32 D_8025BF5C;
void obj113BlendMotion(struct obj113BlendMotion_Top *arg0, s32 arg1) {
    struct obj113BlendMotion2_Inner *p = arg0->unk5C;
    struct obj113BlendMotion_Leaf *l;
    if (objMotionStep(arg1, p, gObj113Motion05, 10) == 0) {
        motionPlay(arg1, p);
        if (arg0->unk94--) {
        } else {
            p->unk78 = 1;
            l = arg0->unk24->unk2C;
            sndPlayPositional(l->unk4, l->unk8, l->unkC, 0x668, 1.79999995f, 1.0f);
            gobjSetMidProc(arg0, obj113BlendMotion2);
        }
    }
}
