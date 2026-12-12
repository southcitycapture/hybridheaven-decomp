#include "context.h"

struct demo25Actor11DMain_StructA { s32 a, b, c; };
struct demo25Actor11DMain_StructB { s32 a, b; f32 c; };
struct demo25Actor11DMain_StructQ { u8 pad[0x76]; u8 u76; };
struct demo25Actor11DMain_StructP { u8 pad[0x5C]; struct demo25Actor11DMain_StructQ *u5C; };
struct demo25Actor11DMain_StructC { u8 pad[0x5C]; struct demo25Actor11DMain_StructA v; };
struct demo25Actor11DMain_StructD { u8 pad[0x2C]; struct demo25Actor11DMain_StructC *u2C; };
struct demo25Actor11DMain_StructR { u8 pad[4]; struct demo25Actor11DMain_StructD *u4; };

extern s32 demoActorsWaiting();
extern s32 gobjSetMidProc();
extern s32 gobjCollectDobjs(void *);
void demo25Actor11DFadeStep(s32 arg0);
extern struct demo25Actor11DIsAtMotionFrame_Struct D_801E17C8;
extern void humanoidSetAllMotion(void *, struct demo25Actor11DMain_StructA);
extern s32 motionBlendToAll();
extern s32 motionPlay();
extern u8 D_801BC025[];
extern u8 D_801D7314[];
extern struct demo25Actor11DMain_StructA *gDemo25Actor11DMotionSetReq_p;

void demo25Actor11DMain(struct demo25Actor11DMain_StructP *arg0, struct demo25Actor11DMain_StructR *arg1) {
    struct demo25Actor11DMain_StructB *p;
    if (D_801DBAEC == 0) {
        if (demoActorsWaiting() != 0) {
            gobjSetMidProc(arg0, D_801D7314);
            return;
        }
        if (gDemo25Actor11DMotionSetReq != 0) {
            gobjCollectDobjs((s32)arg0);
            humanoidSetAllMotion(gProcDobjs, *(struct demo25Actor11DMain_StructA *)gDemo25Actor11DMotionSetReq);
            p = (struct demo25Actor11DMain_StructB *)arg0->u5C;
            ((struct demo25Actor11DMain_StructQ *)p)->u76 = 1;
            gDemo25Actor11DMotionSetReq = 0;
        }
        p = (struct demo25Actor11DMain_StructB *)gDemo25Actor11DMotionBlendReq;
        if (p != 0) {
            if (motionBlendToAll(arg1, arg0->u5C, *(struct demo25Actor11DMain_StructA *)p, (u32)p->c) != 0) {
                gDemo25Actor11DMotionBlendReq = 0;
            }
        } else {
            if (motionPlay(arg1, arg0->u5C) != 0) {
                D_801DBADC = 1;
            } else {
                D_801DBADC = 0;
            }
            *(struct demo25Actor11DMain_StructA *)&D_801E17C8 = arg1->u4->u2C->v;
            *(struct demo25Actor11DMain_StructA *)&D_801E17B8 = *(struct demo25Actor11DMain_StructA *)(D_801BC025 + 3);
        }
        if (D_801DBAE0 != 0) {
            demo25Actor11DFadeStep((s32)arg0);
        }
    }
}
