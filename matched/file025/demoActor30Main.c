#include "context.h"
extern u8 D_801E1238;
struct demoActor30IsMotion_Struct {
    s32 unk0;
    u16 unk4;
};
extern struct demoActor30IsMotion_Struct D_801E1248;
void demoActor30AlphaFadeStep(s32 arg0);
extern u8 gProcDobjs[];

struct demoActor30Main_Struct { s32 x; s32 y; f32 z; };
struct demoActor30Main_Obj { u8 pad[0x5C]; struct demoActor30Main_Struct v; };
struct demoActor30Main_Cam { u8 pad[0x2C]; struct demoActor30Main_Obj *o; };
struct demoActor30Main_Arg { u8 pad[4]; struct demoActor30Main_Cam *c; };
struct demoActor30Main_Q { u8 pad[0x76]; u8 f; };
struct demoActor30Main_P { u8 pad[0x5C]; struct demoActor30Main_Q *q; };

extern u8 D_801BC025[];
extern s32 demoActorsWaiting();
extern void humanoidSetBodyMotion(u8 *, struct demoActor30Main_Struct);
extern s32 motionBlendToAll(void *, void *, struct demoActor30Main_Struct, u32);
extern s32 motionPlay(void *, void *);
extern void demoActor30TalkAnimStep(void *);
extern void demoActor30TalkAnim2Step(void *);

extern s32 gobjCollectDobjs(void *);
void demoActor30Main(struct demoActor30Main_P *arg0, s32 arg1_) {
    struct demoActor30Main_Arg *arg1 = (struct demoActor30Main_Arg *)arg1_;
    struct demoActor30Main_Struct *p;
    struct demoActor30Main_Q *q;
    if (demoActorsWaiting() != 0) {
        gobjSetMidProc(arg0, demoActor30Main);
        return;
    }
    if (gDemoActor30MotionSetReq != 0) {
        gobjCollectDobjs(arg0);
        humanoidSetBodyMotion(gProcDobjs, *(struct demoActor30Main_Struct *)gDemoActor30MotionSetReq);
        q = arg0->q;
        q->f = 1;
        gDemoActor30MotionSetReq = 0;
    }
    p = (struct demoActor30Main_Struct *)gDemoActor30MotionBlendReq;
    if (p != 0) {
        if (motionBlendToAll(arg1, arg0->q, *p, (u32)p->z) != 0) {
            gDemoActor30MotionBlendReq = 0;
        }
    } else {
        if (motionPlay(arg1, arg0->q) != 0) {
            D_801DAE08 = 1;
        } else {
            D_801DAE08 = 0;
        }
        *(struct demoActor30Main_Struct *)&D_801E1248 = arg1->c->o->v;
        *(struct demoActor30Main_Struct *)&D_801E1238 = *(struct demoActor30Main_Struct *)(D_801BC025 + 3);
    }
    if (D_801DADE0 != 0) demoActor30TalkAnimStep(arg0);
    if (D_801DADE4 != 0) demoActor30TalkAnim2Step(arg0);
    if (D_801DAE0C != 0) demoActor30AlphaFadeStep(arg0);
}
