#include "common.h"

struct obj035BlendMotion7_Child {
    u8 pad0[0x78];
    s16 unk78;
};
struct obj035BlendMotion7_Vec {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    s32 unkC;
};
struct obj035BlendMotion7_Mid {
    u8 pad0[0x2C];
    struct obj035BlendMotion7_Vec *unk2C;
};
struct obj035BlendMotion7_Struct {
    u8 pad0[0x24];
    struct obj035BlendMotion7_Mid *unk24;
    u8 pad1[0x4];
    u32 unk2C;
    u32 unk30;
    u8 pad2[0x28];
    struct obj035BlendMotion7_Child *unk5C;
    u8 pad3[0x34];
    s16 unk94;
};
struct obj035BlendMotion7_Table {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
extern s32 obj035CheckEvents();
extern s32 objMotionStep(s32, void *, struct obj035BlendMotion7_Table, s32);
extern void motionPlay(s32, void *);
extern s32 objTurnToPlayer(s32, s16);
extern void sndPlayPositional(f32, f32, s32, s32, f32, f32);
extern void gobjSetMidProc();
extern s32 objPlayerWithinXZ(void *, f32);
extern s32 randInt(s32);
extern struct obj035BlendMotion7_Table D_80248500;
extern void obj035WaitFlag4F();
extern void obj035BlendMotion8();
extern void obj035BlendMotion9();

void obj035BlendMotion7(struct obj035BlendMotion7_Struct *arg0, s32 arg1)
{
  struct obj035BlendMotion7_Child *sp2C;
  u32 t;
  struct obj035BlendMotion7_Vec *v;
  sp2C = arg0->unk5C;
  if (obj035CheckEvents() != 0)
  {
    return;
  }
  if (objMotionStep(arg1, sp2C, D_80248500, 0xA) != 0)
  {
    return;
  }
  motionPlay(arg1, sp2C);
  objTurnToPlayer(arg0, 0x30);
  t = arg0->unk30;
  if (t & 0x10)
  {
    sp2C->unk78 = 1;
    v = arg0->unk24->unk2C;
    sndPlayPositional(v->unk4, v->unk8, v->unkC, 0x337, 1.2f, 1.0f);
    gobjSetMidProc(arg0, obj035BlendMotion9);
    return;
  }
  if (t & 0x80)
  {
    sp2C->unk78 = 1;
    gobjSetMidProc(arg0, obj035BlendMotion8);
    return;
  }
  if (objPlayerWithinXZ(arg0, 54.0f) != 0)
  {
    arg0->unk2C |= 0x80;
    arg0->unk94 = randInt(0x100) + 0x200;
    gobjSetMidProc(arg0, obj035WaitFlag4F);
  }
}
