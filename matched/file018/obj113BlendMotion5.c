#include "context.h"
typedef struct obj113BlendMotion6_StructInner {
    u8 pad0[0x78];
    s16 unk78;
} obj113BlendMotion6_StructInner;
typedef struct obj113BlendMotion6_Struct {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x2C];
    obj113BlendMotion6_StructInner *unk5C;
    u8 pad60[0x34];
    s16 unk94;
} obj113BlendMotion6_Struct;
extern s32 obj113HitPlayerNear();
extern s32 obj113CheckInterrupt(void *);
void obj113BlendMotion6(obj113BlendMotion6_Struct *arg0, s32 arg1);
extern s32 objTurnToPlayer(void *, s32);

struct obj113BlendMotion5_Leaf {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    s32 unkC;
    s16 unk10;
    s16 unk12;
};
struct obj113BlendMotion5_Mid {
    u8 pad0[0x2C];
    struct obj113BlendMotion5_Leaf *unk2C;
};
struct obj113BlendMotion5_Struct {
    u8 pad0[0x24];
    struct obj113BlendMotion5_Mid *unk24;
    u8 pad28[0x34];
    obj113BlendMotion6_StructInner *unk5C;
};
struct obj113BlendMotion5_Glob {
    u8 pad0[0x2C];
    struct obj113BlendMotion5_Leaf *unk2C;
};
extern struct obj113BlendMotion5_Glob *D_801BBCD0;
extern f32 D_8025BF60;
extern s32 mathAtan2Tbl13(f32, f32);
extern s32 objMotionStep(s32, void *, struct obj113WaitFlag140_Cfg, s32);

void obj113BlendMotion5(struct obj113BlendMotion5_Struct *arg0, s32 arg1)
{
  struct obj113BlendMotion5_Leaf *a;
  obj113BlendMotion6_StructInner *sp28;
  struct obj113BlendMotion5_Leaf *b;
  s32 v;
  sp28 = arg0->unk5C;
  if (((obj113HitPlayerNear() == 0) && (obj113CheckInterrupt(arg0) == 0)) && (objMotionStep(arg1, sp28, gObj113Motion05, 10) == 0))
  {
    motionPlay(arg1, sp28);
    a = D_801BBCD0->unk2C;
    b = arg0->unk24->unk2C;
    v = (arg0->unk24->unk2C->unk12 - mathAtan2Tbl13(a->unk4 - b->unk4, (*((f32 *) (&a->unkC))) - (*((f32 *) (&b->unkC))))) & 0x1FFF;
    v &= 0xFFFF;
    if ((v < 0x200) || ((v > 0x1E00) && (v < 0x1FFF)))
    {
      b = arg0->unk24->unk2C;
      sp28->unk78 = 1;
      b = arg0->unk24->unk2C;
      sndPlayPositional(b->unk4, b->unk8, b->unkC, 0x66A, 1.79999995f, 1.0f);
      gobjSetMidProc(arg0, obj113BlendMotion6);
    }

    objTurnToPlayer(arg0, 0x40);
  }
}
