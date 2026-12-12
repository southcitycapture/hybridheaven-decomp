#include "context.h"

struct obj113BlendMotion7_Inner { u8 pad0[0x78]; u16 unk78; };
struct obj113BlendMotion7_Cam { u8 pad0[4]; f32 unk4; f32 unk8; s32 unkC; };
struct obj113BlendMotion7_Obj2 { u8 pad0[0x2C]; struct obj113BlendMotion7_Cam *unk2C; };
struct obj113BlendMotion7_Struct {
    u8 pad0[0x24];
    struct obj113BlendMotion7_Obj2 *unk24;
    u8 pad28[0x30 - 0x28];
    s32 unk30;
    u8 pad34[0x5C - 0x34];
    struct obj113BlendMotion7_Inner *unk5C;
    u8 pad60[0x94 - 0x60];
    s16 unk94;
};
extern f32 D_8025BF64;
extern struct obj113WaitFlag140_Cfg D_80258DB0;
extern s32 D_80242714(void *);
extern void D_80243B94();
extern void obj113BlendMotion12();
extern s32 objPlayerWithinXZ(void *, f32);
extern s32 objTurnToPlayer(void *, s32);
extern void obj113Motion();

void obj113BlendMotion7(struct obj113BlendMotion7_Struct *arg0, s32 arg1) {
    struct obj113BlendMotion7_Inner *sp2C = arg0->unk5C;
    struct obj113BlendMotion7_Inner **pp = &sp2C;
    struct obj113BlendMotion7_Cam *c;
    s32 flags;
    s32 done;

    if (obj113HitPlayerNear() == 0 && D_80242714(arg0) == 0 && objMotionStep(arg1, sp2C, D_80258DB0, 10) == 0) {
        motionPlay(arg1, *pp);
        done = arg0->unk94-- == 0;
        if (done) {
            (*pp)->unk78 = 1;
            gobjSetMidProc(arg0, obj113BlendMotion12);
            return;
        }
        flags = arg0->unk30;
        if (flags & 0x10) {
            (*pp)->unk78 = 1;
            gobjSetMidProc(arg0, D_80243B94);
            return;
        }
        if (flags & 0x80) {
            (*pp)->unk78 = 1;
            gobjSetMidProc(arg0, D_80243B94);
            return;
        }
        if (objPlayerWithinXZ(arg0, 72.0f) != 0) {
            (*pp)->unk78 = 1;
            arg0->unk94 = 1;
            c = arg0->unk24->unk2C;
            sndPlayPositional(c->unk4, c->unk8, c->unkC, 0x66D, 1.20000005f, 1.0f);
            gobjSetMidProc(arg0, obj113Motion);
            return;
        }
        objTurnToPlayer(arg0, 0x40);
    }
}
