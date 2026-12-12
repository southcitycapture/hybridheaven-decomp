#include "common.h"
extern u8 gProcDobjs[];
extern u8 D_80171CF0[];
extern u8 D_801BC025[];
extern s32 D_801DAD10;
extern s32 gDemoActor2DMotionSetReq;
extern s32 gDemoActor2DMotionBlendReq;
extern s32 D_801DAD34;
extern s32 D_801DAD38;
extern s32 D_801DAD3C;
extern u8 *D_801DAD50;
extern void gobjSetMidProc(void *, void (*)(void));
extern s32 motionPlay(void *, void *);
struct demoActor30Main_Struct { s32 x; s32 y; f32 z; };
extern s32 motionBlendToAll(void *, void *, struct demoActor30Main_Struct, u32);
extern void humanoidSetBodyMotion(u8 *, struct demoActor30Main_Struct);
extern s32 demoActorsWaiting();
struct demoActor30Main_Q { u8 pad[0x76]; u8 f; };
struct demoActor30Main_P { u8 pad[0x5C]; struct demoActor30Main_Q *q; };

extern s32 D_801DAD54;
extern s32 D_801DAD58;
extern u8 D_801E11F8;
struct demoActor2DIsMotion_Struct {
    s32 unk0;
    u16 unk4;
};
extern struct demoActor2DIsMotion_Struct D_801E1208;
extern s32 gobjCollectDobjs(void *);
extern s32 D_801DAD60;
extern s8 D_801DAD5C;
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
extern u8 gDemoGlowXluDl[];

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
