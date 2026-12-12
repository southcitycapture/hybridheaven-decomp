#include "context.h"
extern s32 D_801DAEE8;
extern s32 D_801DAEEC;
extern u8 D_801E1280;
struct demoActor11CIsMotion_Struct {
    s32 unk0;
    u16 unk4;
};
extern struct demoActor11CIsMotion_Struct D_801E1290;
extern s32 D_801DAEB4;
extern u8 D_801E12A0;
extern u8 D_801E12B0;
void demoActor11CAlphaFadeStep(s32 arg0);
struct demoActor11CMain_V { s32 a; s32 b; s32 c; };
struct demoActor11CMain_O { u8 pad[0x5C]; struct demoActor11CMain_V v; };
struct demoActor11CMain_P { u8 pad[0x2C]; struct demoActor11CMain_O *p2C; };
struct demoActor11CMain_S { u8 pad[0x5C]; u8 *p5C; };
struct demoActor11CMain_A { u8 pad[0x4]; struct demoActor11CMain_P *p4; };
extern s32 demoActorsWaiting();
extern void humanoidSetBodyMotion(u8 *, struct demoActor11CMain_V);
extern void *humanoidGetNodePos(void *, void *, void *, u16);
extern s32 motionBlendToAll(void *, void *, struct demoActor11CMain_V, u32);
extern s32 motionPlay();
extern u8 D_801BC025[];
extern u8 *D_801DAEE4;
extern u8 D_801CFAC8[];

extern s32 gobjCollectDobjs(void *);
void demoActor11CMain(struct demoActor11CMain_S *arg0, struct demoActor11CMain_A *arg1) {
    u8 *p;
    if (demoActorsWaiting() != 0) {
        gobjSetMidProc(arg0, (void (*)(void))D_801CFAC8);
        return;
    }
    if (gDemoActor11CMotionSetReq != 0) {
        gobjCollectDobjs(arg0);
        humanoidSetBodyMotion(gProcDobjs, *(struct demoActor11CMain_V *)gDemoActor11CMotionSetReq);
        p = arg0->p5C;
        p[0x76] = 1;
        gDemoActor11CMotionSetReq = 0;
    }
    p = (u8 *)D_801DAED0;
    if (p != 0) {
        if (motionBlendToAll(arg1, arg0->p5C, *(struct demoActor11CMain_V *)p, (u32)*(f32 *)(p + 8)) != 0) {
            D_801DAED0 = 0;
        }
    } else {
        if (motionPlay(arg1, arg0->p5C) != 0) {
            D_801DAEF0 = 1;
        } else {
            D_801DAEF0 = 0;
        }
        *(struct demoActor11CMain_V *)&D_801E1290 = arg1->p4->p2C->v;
        *(struct demoActor11CMain_V *)&D_801E1280 = *(struct demoActor11CMain_V *)(D_801BC025 + 3);
        D_801DAEB4 = (s32)arg1;
        humanoidGetNodePos(&D_801E12A0, arg1, arg0->p5C, 0xF);
        humanoidGetNodePos(&D_801E12B0, arg1, arg0->p5C, 0x12);
    }
    if (D_801DAEE8 != 0) {
        D_801DAEE4[0x22] = D_801DAEEC;
    }
    if (D_801DAEF4 != 0) {
        demoActor11CAlphaFadeStep((s32)arg0);
    }
}
