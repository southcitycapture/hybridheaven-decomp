#include "context.h"
typedef struct { u8 pad0[4]; f32 f4; f32 f8; f32 fC; s16 h10; s16 h12; s16 h14; u8 pad16[2]; f32 f18; f32 f1C; f32 f20; s32 w24; u8 pad28[8]; s32 w30; u8 pad34[0x18]; u8 b4C; u8 b4D; u8 b4E; u8 b4F; } obj049Init_S3;
typedef struct { u8 pad[0x30]; obj049Init_S3 *unk30; } obj049Init_S2;
typedef struct { obj049Init_S2 *unk0; obj049Init_S2 *unk4; obj049Init_S2 *unk8; } obj049Init_S1;
typedef struct { u8 pad[0x74]; s32 w74; f32 f78; f32 f7C; f32 f80; s16 h84; s16 h86; s16 h88; } obj049Init_S0;
typedef struct { s32 a; s32 b; s32 c; s32 d; } obj049Init_V;
typedef struct { u8 pad[0xBA2]; u8 bBA2; u8 pad2[0xF32 - 0xBA3]; u8 bF32; u8 bF33; u8 bF34; u8 bF35; } obj049Init_G;
extern obj049Init_V gSdataModelDobjDesc;
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void objSetDobjKindModel(void *, s32, s32, s32);
extern s32 kindGetAddr(s32, s32);
extern s32 dobjFlagsToDisplayList(void *);
extern void gobjSetMidProc(void *, void *);
extern s32 objStructStart(void *, void *);
extern void objCommonDestruct(void *, s32);
s32 evtFlagTest(s32);
struct obj049CamLine169_Arg;
void obj049CamLine169(struct obj049CamLine169_Arg *arg0, s32 arg1);
extern void obj049Idle(s32, s32);
struct obj060WaitPlayer_StructBBF0;
extern struct obj060WaitPlayer_StructBBF0 gGameWork;

void obj049Init(obj049Init_S0 *arg0, obj049Init_S1 *arg1) {
    if (objStructStart(arg0, objCommonDestruct) != 0) {
        if (evtFlagTest(0x70) == 0) {
            obj049Init_V sp;
            sp = gSdataModelDobjDesc;
            sp.b = 0x80000C00;
            dobjCreate(arg0, &sp);
            dobjCreate(arg0, &sp);
            dobjCreate(arg0, &sp);
            gobjCollectDobjs(arg0);
            arg1->unk0->unk30->f4 = 0.0f;
            arg1->unk0->unk30->f8 = 0.0f;
            arg1->unk0->unk30->fC = 0.0f;
            arg1->unk0->unk30->h10 = 0;
            arg1->unk0->unk30->h12 = 0;
            arg1->unk0->unk30->h14 = 0;
            objSetDobjKindModel(arg0, 1, 0x28A, 7);
            arg1->unk4->unk30->w24 = 0x13;
            arg1->unk4->unk30->w30 = dobjFlagsToDisplayList(arg1->unk4);
            arg1->unk4->unk30->f20 = 1.0f;
            arg1->unk4->unk30->f18 = arg1->unk4->unk30->f1C = arg1->unk4->unk30->f20;
            arg1->unk4->unk30->f4 = 100.0f;
            arg1->unk4->unk30->f8 = -202.0f;
            arg1->unk4->unk30->fC = -230.0f;
            arg1->unk4->unk30->h12 = 0;
            arg1->unk4->unk30->w24 |= 0x400;
            arg1->unk4->unk30->b4C = ((obj049Init_G *)&gGameWork)->bF32;
            arg1->unk4->unk30->b4D = ((obj049Init_G *)&gGameWork)->bF33;
            arg1->unk4->unk30->b4E = ((obj049Init_G *)&gGameWork)->bF34;
            arg1->unk4->unk30->b4F = ((obj049Init_G *)&gGameWork)->bF35;
            objSetDobjKindModel(arg0, 2, 0x28A, 7);
            arg1->unk8->unk30->w24 = 0x13;
            arg1->unk8->unk30->w30 = dobjFlagsToDisplayList(arg1->unk8);
            arg1->unk8->unk30->f20 = 1.0f;
            arg1->unk8->unk30->f18 = arg1->unk8->unk30->f1C = arg1->unk8->unk30->f20;
            arg1->unk8->unk30->f4 = 100.0f;
            arg1->unk8->unk30->f8 = -202.0f;
            arg1->unk8->unk30->fC = -290.0f;
            arg1->unk8->unk30->h12 = 0;
            arg1->unk8->unk30->w24 |= 0x400;
            arg1->unk8->unk30->b4C = ((obj049Init_G *)&gGameWork)->bF32;
            arg1->unk8->unk30->b4D = ((obj049Init_G *)&gGameWork)->bF33;
            arg1->unk8->unk30->b4E = ((obj049Init_G *)&gGameWork)->bF34;
            arg1->unk8->unk30->b4F = ((obj049Init_G *)&gGameWork)->bF35;
            arg0->w74 = kindGetAddr(0x28A, 8);
            arg0->f78 = 0.0f;
            arg0->f7C = 0.0f;
            arg0->f80 = 0.0f;
            arg0->h84 = 0;
            arg0->h86 = 0;
            arg0->h88 = 0;
            ((obj049Init_G *)&gGameWork)->bBA2 = 1;
            gobjSetMidProc(arg0, obj049CamLine169);
            return;
        }
        gobjSetMidProc(arg0, obj049Idle);
    }
}
