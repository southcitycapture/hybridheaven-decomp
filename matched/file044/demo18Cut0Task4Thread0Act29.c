#include "common.h"
extern u8 gDemoTask4Obj[];
extern s32 D_801ECEE8;
extern s32 D_801ECEEC;
struct demo18Cut0Task3Thread7Act5_Leaf {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
    u8 pad2[0x4B - 0x14];
    u8 unk4B;
};
struct demo18Cut0Task3Thread7Act5_Mid {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad1[0x30 - 0x23];
    struct demo18Cut0Task3Thread7Act5_Leaf *unk30;
};
struct demo18Cut0Task3Thread7Act5_Obj {
    u8 pad0[0x10];
    u8 *unk10;
    u8 pad14[0x8];
    struct demo18Cut0Task3Thread7Act5_Mid *unk1C;
};
extern struct demo18Cut0Task3Thread7Act5_Obj *gDemoMeshDobjs;
typedef struct demo18Cut0Task4Thread1Act53_StructF { u8 pad[4]; f32 unk4; f32 unk8; f32 unkC; } demo18Cut0Task4Thread1Act53_StructF;
typedef struct demo18Cut0Task4Thread1Act53_StructA { u8 pad[0x2C]; demo18Cut0Task4Thread1Act53_StructF *unk2C; } demo18Cut0Task4Thread1Act53_StructA;
typedef struct demo18Cut0Task4Thread1Act53_StructB { u8 pad[0x24]; demo18Cut0Task4Thread1Act53_StructA *unk24; } demo18Cut0Task4Thread1Act53_StructB;
typedef struct demo18Cut0Task4Thread1Act53_StructC { u8 pad[8]; demo18Cut0Task4Thread1Act53_StructB *unk8; } demo18Cut0Task4Thread1Act53_StructC;
typedef struct demo18Cut0Task4Thread1Act53_StructR { u8 pad[8]; demo18Cut0Task4Thread1Act53_StructC *unk8; } demo18Cut0Task4Thread1Act53_StructR;
#define ROOT (*(demo18Cut0Task4Thread1Act53_StructR **)gDemoTask4Obj)
extern void demoFrameTimerStart(s32 arg0, s32 arg1);
extern void demo18Sprite733ACreate(f32, f32, f32, f32, f32, f32, f32, s32);
extern s32 demo18Sprite733BCreate(f32, f32, f32, f32, f32, f32, f32, u16);


struct demo18Cut0Task4Thread0Act29_StructB
{
  u8 pad0[4];
  f32 unk4;
  f32 unk8;
  f32 unkC;
};
struct demo18Cut0Task4Thread0Act29_StructA
{
  u8 pad0[0x2C];
  struct demo18Cut0Task4Thread0Act29_StructB *unk2C;
};
struct demo18Cut0Task4Thread0Act29_StructF
{
  u8 pad0[0x24];
  struct demo18Cut0Task4Thread0Act29_StructA *unk24;
};
struct demo18Cut0Task4Thread0Act29_StructE
{
  u8 pad0[8];
  struct demo18Cut0Task4Thread0Act29_StructF *unk8;
};
struct demo18Cut0Task4Thread0Act29_StructC
{
  u8 pad0[0x22];
  u8 unk22;
};
struct demo18Cut0Task4Thread0Act29_StructD
{
  u8 pad0[0x14];
  struct demo18Cut0Task4Thread0Act29_StructC *unk14;
  struct demo18Cut0Task4Thread0Act29_StructC *unk18;
};
extern s32 demoTimerElapsed(s32, s32, s32);
extern void demoTimerStop(s32, s32);
extern u64 demoTimerGetMicros(s32, s32);
extern f64 func_80034C24(u64);
#define ROOT (*(struct demo18Cut0Task4Thread0Act29_StructE **)gDemoTask4Obj)

s32 demo18Cut0Task4Thread0Act29(s32 arg0, s32 arg1)
{
  struct demo18Cut0Task4Thread0Act29_StructB *new_var;
  f64 t;
  struct demo18Cut0Task4Thread0Act29_StructB *b;
  if (demoTimerElapsed(4, 0, 0x3E2E1480) != 0)
  {
    ((struct demo18Cut0Task4Thread0Act29_StructD *) gDemoMeshDobjs)->unk14->unk22 = 0;
    ((struct demo18Cut0Task4Thread0Act29_StructD *) gDemoMeshDobjs)->unk18->unk22 = 1;
    demoTimerStop(4, 0);
    demoFrameTimerStart(4, 0);
    D_801ECEE8 = 0;
    D_801ECEEC = 0;
    return 0x1E;
  }
  t = ((f32) (func_80034C24(demoTimerGetMicros(4, 0)) / (1e+06))) / (0.17000008f);
  ROOT->unk8->unk24->unk2C->unk4 = (t * (3.5999999999999943)) + (114.7);
  ROOT->unk8->unk24->unk2C->unk8 = (t * (3.3000000000000007)) + 13.5;
  ROOT->unk8->unk24->unk2C->unkC = (t * (-3.700000000000003)) + (-72.8);
  b = ROOT->unk8->unk24->unk2C;
  demo18Sprite733ACreate(b->unk4, b->unk8 + 10.5f, b->unkC, 1.0f, 1.0f, 1.0f, 1.0f, 0x14);
  b = new_var = ROOT->unk8->unk24->unk2C;
  demo18Sprite733BCreate(b->unk4, ROOT->unk8->unk24->unk2C->unk8 + 8.0f, new_var->unkC, 1.0f, 1.0f, 1.0f, 1.0f, 0x14);
  return 0x1D;
}
