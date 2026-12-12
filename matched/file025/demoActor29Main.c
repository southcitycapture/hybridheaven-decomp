#include "context.h"

typedef struct { s32 x; s32 y; f32 z; } demoActor29Main_V;
typedef struct { s32 x; s32 y; s32 z; } demoActor29Main_W;
struct demoActor29Main_Struct { u8 pad[0x5C]; s32 unk5C; s32 unk60; s32 unk64; };
struct demoActor29Main_Obj2 { u8 pad[0x76]; u8 unk76; };
struct demoActor29Main_Obj { u8 pad[0x5C]; struct demoActor29Main_Obj2 *unk5C; };
struct demoActor29Main_B { u8 pad[0x2C]; struct demoActor29Main_Struct *unk2C; };
struct demoActor29Main_A { u8 pad[4]; struct demoActor29Main_B *unk4; };
struct demoActor29Main_I { u16 unk0; u16 unk2; };
struct demoActor29Main_J { struct demoActor29Main_I *unk0; s32 *unk4; };
struct demoActor29Main_H { u8 pad[0xD8]; struct demoActor29Main_J *unkD8; };
struct demoActor29Main_K { u16 unk0; u8 pad[0x26]; s32 unk28; u16 unk2C; };
struct demoActor29Main_L { u8 pad[0x2C]; struct demoActor29Main_K *unk2C; };
struct demoActor29Main_G { u8 pad[0x30]; struct demoActor29Main_L *unk30; };
extern s32 demoActorsWaiting();
extern s32 D_80006214(void *);
extern u8 D_801CDFAC[];
extern u8 D_801E11A0;
extern struct demoActor29IsMotion_Struct D_801E11B0;
extern s32 gobjCollectDobjs(void *);
extern s32 D_801DAC54;
extern u8 D_801E11C0;
extern u8 D_801E11D0;
void demoActor29AlphaFadeStep(s32 arg0);
extern s32 motionPlay(void *, void *);
extern s32 motionBlendToAll(void *, void *, demoActor29Main_V, u32);
extern void humanoidSetBodyMotion(void *, demoActor29Main_W);
extern void *humanoidGetNodePos(void *, void *, void *, u16);
extern void demoActor29TalkAnimStep(void *);
extern struct demoActor29Main_G gProcDobjs;
extern u8 D_801BC025[];
extern struct demoActor29Main_H D_80171CF0;

void demoActor29Main(struct demoActor29Main_Obj *arg0, struct demoActor29Main_A *arg1) {
    demoActor29Main_V *p;
    struct demoActor29Main_Obj2 *o;
    if (demoActorsWaiting() != 0) {
        gobjSetMidProc(arg0, (void (*)(void))D_801CDFAC);
        return;
    }
    if (gDemoActor29MotionSetReq != 0) {
        gobjCollectDobjs(arg0);
        humanoidSetBodyMotion(&gProcDobjs, *(demoActor29Main_W *)gDemoActor29MotionSetReq);
        o = arg0->unk5C;
        o->unk76 = 1;
        gDemoActor29MotionSetReq = 0;
    }
    p = (demoActor29Main_V *)gDemoActor29MotionBlendReq;
    if (p != 0) {
        if (motionBlendToAll(arg1, arg0->unk5C, *p, (u32)p->z) != 0) {
            gDemoActor29MotionBlendReq = 0;
        }
    } else {
        if (motionPlay(arg1, arg0->unk5C) != 0) {
            D_801DAC78 = 1;
        } else {
            D_801DAC78 = 0;
        }
        *(demoActor29Main_W *)&D_801E11B0 = *(demoActor29Main_W *)&arg1->unk4->unk2C->unk5C;
        *(demoActor29Main_W *)&D_801E11A0 = *(demoActor29Main_W *)(D_801BC025 + 3);
        D_801DAC54 = (s32)arg1;
        humanoidGetNodePos(&D_801E11C0, arg1, arg0->unk5C, 0xF);
        humanoidGetNodePos(&D_801E11D0, arg1, arg0->unk5C, 0x12);
    }
    if (D_801DAC7C != 0) {
        demoActor29AlphaFadeStep((s32)arg0);
    }
    if (D_801DAC58 != 0) {
        demoActor29TalkAnimStep(arg0);
    }
    if (D_801DAC88 != 0) {
        D_80006214(arg0);
        gProcDobjs.unk30->unk2C->unk28 = *D_80171CF0.unkD8->unk4;
        gProcDobjs.unk30->unk2C->unk0 = D_80171CF0.unkD8->unk0->unk0;
        gProcDobjs.unk30->unk2C->unk2C = D_80171CF0.unkD8->unk0->unk2;
    }
}
