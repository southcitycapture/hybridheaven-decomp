#include "context.h"
extern s32 D_801DB67C;
extern s32 D_801DB680;
extern u8 D_801E1630;
struct demo02Actor11BIsAtMotionFrame_Struct {
    s32 unk0;
    u16 unk4;
};
extern struct demo02Actor11BIsAtMotionFrame_Struct D_801E1640;
extern s32 D_801DB644;
extern u8 D_801E1650;
extern u8 D_801E1660;
extern void demo02Actor11BFaceAnimStep(s32 arg0);
extern s32 gobjCollectDobjs(void *);
extern u8 gProcDobjs[];
struct demo02Actor11BMain_V { s32 a; s32 b; s32 c; };
struct demo02Actor11BMain_O { u8 pad[0x5C]; struct demo02Actor11BMain_V v; };
struct demo02Actor11BMain_P { u8 pad[0x2C]; struct demo02Actor11BMain_O *p2C; };
struct demo02Actor11BMain_S { u8 pad[0x5C]; u8 *p5C; };
struct demo02Actor11BMain_A { u8 pad[0x4]; struct demo02Actor11BMain_P *p4; };
extern s32 demoActorsWaiting();
extern void humanoidSetBodyMotion(u8 *, struct demo02Actor11BMain_V);
extern void *humanoidGetNodePos(void *, void *, void *, u16);
extern s32 motionBlendToAll(void *, void *, struct demo02Actor11BMain_V, u32);
extern s32 motionPlay();
extern u8 D_801BC025[];
extern u8 *D_801DB678;
extern u8 D_801D4F1C[];

void demo02Actor11BMain(struct demo02Actor11BMain_S *arg0, struct demo02Actor11BMain_A *arg1) {
    u8 *p;
    if (demoActorsWaiting() != 0) {
        gobjSetMidProc(arg0, (void (*)(void))D_801D4F1C);
        return;
    }
    if (gDemo02Actor11BMotionSetReq != 0) {
        gobjCollectDobjs(arg0);
        humanoidSetBodyMotion(gProcDobjs, *(struct demo02Actor11BMain_V *)gDemo02Actor11BMotionSetReq);
        p = arg0->p5C;
        p[0x76] = 1;
        gDemo02Actor11BMotionSetReq = 0;
    }
    p = (u8 *)gDemo02Actor11BMotionBlendReq;
    if (p != 0) {
        if (motionBlendToAll(arg1, arg0->p5C, *(struct demo02Actor11BMain_V *)p, (u32)*(f32 *)(p + 8)) != 0) {
            gDemo02Actor11BMotionBlendReq = 0;
        }
    } else {
        if (motionPlay(arg1, arg0->p5C) != 0) {
            D_801DB684 = 1;
        } else {
            D_801DB684 = 0;
        }
        *(struct demo02Actor11BMain_V *)&D_801E1640 = arg1->p4->p2C->v;
        *(struct demo02Actor11BMain_V *)&D_801E1630 = *(struct demo02Actor11BMain_V *)(D_801BC025 + 3);
        D_801DB644 = (s32)arg1;
        humanoidGetNodePos(&D_801E1650, arg1, arg0->p5C, 0xF);
        humanoidGetNodePos(&D_801E1660, arg1, arg0->p5C, 0x12);
    }
    if (D_801DB67C != 0) {
        D_801DB678[0x22] = D_801DB680;
    }
    if (D_801DB648 != 0) {
        demo02Actor11BFaceAnimStep((s32)arg0);
    }
}
