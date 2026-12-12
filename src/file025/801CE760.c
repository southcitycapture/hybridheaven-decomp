#include "common.h"

#define demoActor2DWaitModel demoActor2DWaitModel__demoActor2DInit

extern s32 modelCreate(s32 arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4);
extern void demoActor2DWaitModel();
extern s32 D_801DAD10;
extern s32 gDemoActor2DMotionSetReq;
extern s32 gDemoActor2DMotionBlendReq;
extern s32 D_801DAD34;
extern s32 D_801DAD38;
extern s32 D_801DAD3C;
extern s32 D_801E11F0;

void demoActor2DInit(s32 arg0, s32 arg1) {
    D_801E11F0 = arg0;
    gDemoActor2DMotionSetReq = 0;
    gDemoActor2DMotionBlendReq = 0;
    D_801DAD34 = 1;
    D_801DAD10 = 0;
    D_801DAD38 = 0;
    D_801DAD3C = 0;
    modelCreate(arg0, 0x2D, 0, 4, demoActor2DWaitModel);
}
#undef demoActor2DWaitModel

#define demoActor2DAddChild demoActor2DAddChild__demoActor2DWaitModel

struct demoActor2DWaitModel_Struct {
    u8 pad[0x24];
    s32 unk24;
};

extern void objSetSeg9FromKind(void *, s32, s32);
extern void gobjSetMidProc(void *, void (*)(void));
extern void demoActor2DAddChild();

void demoActor2DWaitModel(struct demoActor2DWaitModel_Struct *arg0, s32 arg1) {
    if (arg0->unk24 != 0) {
        objSetSeg9FromKind(arg0, 0x2D, 0);
        gobjSetMidProc(arg0, demoActor2DAddChild);
        return;
    }
    gobjSetMidProc(arg0, demoActor2DWaitModel);
}
#undef demoActor2DAddChild

#define demoActor2DWaitModel_Struct demoActor2DWaitModel_Struct__demoActor2DAddChild
#define demoActor2DMain demoActor2DMain__demoActor2DAddChild
extern u8 D_80171CF0[];
extern u8 gDemoGlowXluDl[];
extern u8 *D_801DAD50;
extern s32 D_801DAD54;
extern s32 D_801DAD58;
extern s8 D_801DAD5C;
extern s32 D_801DAD60;
typedef struct demoActor11CAddChild_StructData {
    u16 unk0;
    u8 pad2[2];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u32 unk28;
    u16 unk2C;
} demoActor11CAddChild_StructData;
typedef struct demoActor11CAddChild_StructObject {
    u8 pad0[0x22];
    s8 unk22;
    u8 pad23;
    s32 unk24;
    u8 pad28[4];
    demoActor11CAddChild_StructData *unk2C;
    s32 unk30;
} demoActor11CAddChild_StructObject;
extern demoActor11CAddChild_StructObject *dobjCreateChild(void *, s32, void *);
struct demoActor2DWaitModel_Struct {
    u8 pad[0x24];
    s32 unk24;
};
void demoActor2DMain(u8 *arg0, u8 *arg1);


struct demoActor2DAddChild_StructB {
    u16 unk0;
    u8 pad2[2];
    f32 unk4, unk8, unkC;
    s16 unk10, unk12, unk14;
    u8 pad16[2];
    f32 unk18, unk1C, unk20;
    s32 unk24, unk28;
    u16 unk2C;
    u8 pad2E[2];
    s32 unk30;
    u8 pad34[0x14];
    u8 unk48, unk49, unk4A, unk4B, unk4C, unk4D, unk4E, unk4F;
};
struct demoActor2DAddChild_StructA {
    u8 pad[0x22];
    u8 unk22;
    u8 pad23[9];
    struct demoActor2DAddChild_StructB *unk2C;
};
struct demoActor2DAddChild_StructC { u16 *unk0; s32 *unk4; };
struct demoActor2DAddChild_StructD { s32 unk0, unk4, unk8; };
extern s8 D_801DAD40;
#define O ((struct demoActor2DAddChild_StructA *)D_801DAD50)
#define S (*(struct demoActor2DAddChild_StructC **)(D_80171CF0 + 0x11A0))

void demoActor2DAddChild(struct demoActor2DWaitModel_Struct *arg0, struct demoActor2DAddChild_StructD *arg1) {

    if (arg0->unk24 != 0) {
        if (D_801DAD54 != 0) {
            D_801DAD50 = (u8 *)dobjCreateChild(arg0, arg1->unk8, &D_801DAD40);
            O->unk2C->unk28 = *S->unk4;
            O->unk2C->unk0 = *S->unk0;
            O->unk2C->unk2C = S->unk0[1];
            O->unk2C->unk30 = (s32)gDemoGlowXluDl | 0x40000000;
            O->unk2C->unk24 = 0x40300;
            O->unk2C->unk48 = 0;
            O->unk2C->unk49 = 0xFF;
            O->unk2C->unk4A = 0xFF;
            O->unk2C->unk4B = *(u8 *)&D_801DAD5C = 0xFF;
            O->unk2C->unk4C = 0xFF;
            O->unk2C->unk4D = 0xFF;
            O->unk2C->unk4E = 0xFF;
            O->unk2C->unk4F = 0xFF;
            O->unk2C->unk4 = 0.0f;
            O->unk2C->unk8 = 0.0f;
            O->unk2C->unkC = 0.0f;
            O->unk2C->unk10 = 0;
            O->unk2C->unk12 = 0;
            O->unk2C->unk14 = 0x800;
            O->unk2C->unk18 = 100.0f;
            O->unk2C->unk1C = 100.0f;
            O->unk2C->unk20 = 100.0f;
            O->unk22 = D_801DAD58;
            D_801DAD60 = 0;
        } else {
            D_801DAD50 = NULL;
            D_801DAD58 = 0;
        }
        gobjSetMidProc(arg0, (void (*)(void))demoActor2DMain);
        return;
    }
    gobjSetMidProc(arg0, (void (*)(void))demoActor2DAddChild);
}
#undef demoActor2DWaitModel_Struct
#undef demoActor2DMain

#define demoActor2DTalkAnimStep demoActor2DTalkAnimStep__demoActor2DMain
#define demoActor2DAlphaFadeStep demoActor2DAlphaFadeStep__demoActor2DMain
extern u8 gProcDobjs[];
extern u8 D_801BC025[];
extern s32 motionPlay(void *, void *);
struct demoActor30Main_Struct { s32 x; s32 y; f32 z; };
extern s32 motionBlendToAll(void *, void *, struct demoActor30Main_Struct, u32);
extern void humanoidSetBodyMotion(u8 *, struct demoActor30Main_Struct);
extern s32 demoActorsWaiting();
struct demoActor30Main_Q { u8 pad[0x76]; u8 f; };
struct demoActor30Main_P { u8 pad[0x5C]; struct demoActor30Main_Q *q; };

extern u8 D_801E11F8;
struct demoActor2DIsMotion_Struct {
    s32 unk0;
    u16 unk4;
};
extern struct demoActor2DIsMotion_Struct D_801E1208;
extern s32 gobjCollectDobjs(void *);
void demoActor2DAlphaFadeStep(s32 arg0);

struct demoActor2DMain_S3 {
    s32 a;
    s32 b;
    s32 c;
};
struct demoActor2DMain_P {
    u8 pad[0x5C];
    s32 u5C;
    s32 u60;
    s32 u64;
};
struct demoActor2DMain_O2 {
    u8 pad[0x2C];
    struct demoActor2DMain_P *u2C;
};
extern void demoActor2DTalkAnimStep(void *);
extern u8 D_801DA028[];

void demoActor2DMain(u8 *arg0, u8 *arg1)
{
  struct demoActor30Main_Struct *p;
  struct demoActor30Main_Q *q;
  if (demoActorsWaiting() != 0)
  {
    gobjSetMidProc(arg0, demoActor2DMain);
    return;
  }
  if (gDemoActor2DMotionSetReq != 0)
  {
    gobjCollectDobjs(arg0);
    humanoidSetBodyMotion(gProcDobjs, *((struct demoActor30Main_Struct *) gDemoActor2DMotionSetReq));
    q = ((struct demoActor30Main_P *) arg0)->q;
    q->f = 1;
    gDemoActor2DMotionSetReq = 0;
  }
  p = (struct demoActor30Main_Struct *) gDemoActor2DMotionBlendReq;
  if (p != 0)
  {
    if (motionBlendToAll(arg1, *((void **) (arg0 + 0x5C)), *p, (u32) p->z) != 0)
    {
      gDemoActor2DMotionBlendReq = 0;
    }
  }
  else
  {
    if (motionPlay(arg1, *((void **) (arg0 + 0x5C))) != 0)
    {
      D_801DAD34 = 1;
    }
    else
    {
      D_801DAD34 = 0;
    }
    *((struct demoActor2DMain_S3 *) (&D_801E1208)) = *((struct demoActor2DMain_S3 *) (((u8 *) (*((struct demoActor2DMain_O2 **) (arg1 + 4)))->u2C) + 0x5C));
    *((struct demoActor2DMain_S3 *) (&D_801E11F8)) = *((struct demoActor2DMain_S3 *) (D_801BC025 + 3));
  }
  if (D_801DAD10 != 0)
  {
    demoActor2DTalkAnimStep(arg0);
  }
  if (D_801DAD38 != 0)
  {
    u8 *g = D_80171CF0;
    u8 *h = gProcDobjs;
    *((s32 *) ((*((u8 **) ((*((u8 **) (h + 0x24))) + 0x2C))) + 0x28)) = *(*((s32 **) ((*((u8 **) (g + 0xDC))) + 4)));
    *(*((u16 **) ((*((u8 **) (h + 0x24))) + 0x2C))) = *(*((u16 **) (*((u8 **) (g + 0xDC)))));
    *((u16 *) ((*((u8 **) ((*((u8 **) (h + 0x24))) + 0x2C))) + 0x2C)) = (*((u16 **) (*((u8 **) (g + 0xDC)))))[1];
  }
  if (D_801DAD3C != 0)
  {
    demoActor2DAlphaFadeStep(arg0);
  }
  if (D_801DAD54 != 0)
  {
    *((s8 *) (D_801DAD50 + 0x22)) = D_801DAD58;
    *((u8 *) ((*((u8 **) (D_801DAD50 + 0x2C))) + 0x4B)) = *((u8 *) (&D_801DAD5C));
    if (D_801DAD60 != 0)
    {
      *((u32 *) ((*((u8 **) (D_801DAD50 + 0x2C))) + 0x30)) = ((u32) D_801DA028) | 0x40000000;
      return;
    }
    *((u32 *) ((*((u8 **) (D_801DAD50 + 0x2C))) + 0x30)) = ((u32) gDemoGlowXluDl) | 0x40000000;
  }
}
#undef demoActor2DTalkAnimStep
#undef demoActor2DAlphaFadeStep


extern u64 demoTimeGetMicros();
extern s32 D_801DAD30;
u8 demoActor2DTalkAnimStep_bss_prefix[0x8];
u64 D_801E1218;
u8 demoActor2DTalkAnimStep_bss_suffix[0x10];
extern s32 D_801E1220;

void demoActor2DTalkAnim(s32 arg0) {
    if ((D_801DAD10 = arg0) != 0) {
        D_801DAD30 = 0;
        D_801E1218 = demoTimeGetMicros();
        D_801E1220 = 0;
        return;
    }
    objSetSeg9FromKind((void *)D_801E11F0, 0x2D, 0);
}



void demoActor2DSetChild(s32 arg0) {
    D_801DAD54 = arg0;
}



void demoActor2DSetChildVisible(s32 arg0) {
    D_801DAD58 = arg0;
}



s32 demoActor2DIsBlending(void) {
    return gDemoActor2DMotionBlendReq != 0;
}



s32 demoActor2DMotionDone(void) {
    if (gDemoActor2DMotionBlendReq != 0) {
        return 0;
    }
    if (gDemoActor2DMotionSetReq != 0) {
        return 0;
    }
    return D_801DAD34;
}


u8 *demoActor2DGetMotionVec(void) {
    return &D_801E11F8;
}




s32 demoActor2DIsMotion(s32 arg0, u16 arg1) {
    if (arg0 != D_801E1208.unk0) {
        return 0;
    }
    return D_801E1208.unk4 == arg1;
}



void demoActor2DSetPartSwap(s32 arg0) {
    D_801DAD38 = arg0;
}


extern void demoModelFadeStart(s32, s32, f32, u8, s32, s32, s32, s32);

void demoActor2DAlphaFade(s32 arg0, s32 arg1, f32 arg2, u8 arg3, u8 arg4, s32 arg5, s32 arg6) {
    if (arg0 != 0) {
        gobjCollectDobjs(D_801E11F0);
        demoModelFadeStart(D_801E11F0, arg1, arg2, arg3, (s32) arg4, 0, arg5, arg6);
        D_801DAD3C = 1;
        return;
    }
    D_801DAD3C = 0;
}



s32 demoActor2DAlphaFadeDone(void) {
    return D_801DAD3C == 0;
}



void demoActor2DSetChildAltDL(s32 arg0) {
    D_801DAD60 = arg0;
}



void demoActor2DSetChildAlpha(s32 arg0) {
    s32 *p = &arg0;
    D_801DAD5C = arg0;
}

#define D_801E1220 D_801E1220__demoActor2DTalkAnimStep
u8 demoActor2DTalkAnimStep_bss_prefix[0x8];

extern f64 func_80034C24();
u64 D_801E1218;
u8 demoActor2DTalkAnimStep_bss_suffix[0x10];
extern u32 D_801E1220;

struct demoActor2DTalkAnimStep_Struct {
    f32 unk0;
    s32 unk4;
};
extern struct demoActor2DTalkAnimStep_Struct D_801DAD64[];

void demoActor2DTalkAnimStep(void *arg0) {
    u64 d;
    u32 n;
    s32 t;

    d = demoTimeGetMicros() - D_801E1218;
    if (D_801DAD64[D_801E1220].unk0 <= func_80034C24(d) / (1e+06)) {
        t = D_801DAD64[D_801E1220].unk4;
        if (t == 0) goto c0;
        if (t == 1) goto c1;
        if (t != 2) goto end;
        if (1) goto c2;
    c0:
        objSetSeg9FromKind(arg0, 0x2D, 0);
        goto end;
    c1:
        objSetSeg9FromKind(arg0, 0x2D, 1);
        goto end;
    c2:
        objSetSeg9FromKind(arg0, 0x2D, 2);
    end:
        n = ++D_801E1220;
        if (n >= 0xF) {
            D_801E1218 = demoTimeGetMicros();
        }
        D_801E1220 %= 15;
    }
}
#undef D_801E1220


extern s32 demoModelFadeUpdate(s32);

void demoActor2DAlphaFadeStep(s32 arg0) {
    gobjCollectDobjs(arg0);
    D_801DAD3C = demoModelFadeUpdate(arg0) == 0;
}

