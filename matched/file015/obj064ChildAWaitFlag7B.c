#include "context.h"

typedef struct obj064ChildAWaitFlag7B_Obj {
    u8 pad[0x12];
    s16 unk12;
    u8 pad2[0x4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} obj064ChildAWaitFlag7B_Obj;

typedef struct obj064ChildAWaitFlag7B_Ref {
    u8 pad[0x30];
    obj064ChildAWaitFlag7B_Obj *unk30;
} obj064ChildAWaitFlag7B_Ref;

typedef struct obj064ChildAWaitFlag7B_Arg {
    u8 pad[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
} obj064ChildAWaitFlag7B_Arg;

extern f64 D_8025A218;
extern f64 D_8025A220;
extern f32 D_8025A228;
extern f64 D_8025A230;

void obj064ChildAWaitFlag7B(obj064ChildAWaitFlag7B_Arg *arg0, obj064ChildAWaitFlag7B_Ref **arg1)
{
  obj064ChildAWaitFlag7B_Obj *temp_v0;
  obj064ChildAWaitFlag7B_Arg *g;
  g = arg0;
  temp_v0 = (*arg1)->unk30;
  temp_v0->unk12 = (((((((((((((temp_v0->unk12 + 0x22) & 0xFFFF) & 0xFFFF) & 0xFFFF) & 0xFFFF) & 0xFFFF) & 0xFFFF) & 0xFFFF) & 0xFFFF) & 0xFFFF) & 0xFFFF) & 0xFFFF) & 0xFFFF) & 0x1FFF;
  g->unk94 = (f32) (((f64) g->unk94) + 0.02);
  if (1.8 < ((f64) g->unk94))
  {
    g->unk94 = 1.79999995f;
  }
  {
    f64 k;
    k = 0.01;
    (*arg1)->unk30->unk18 = (f32) (((f64) g->unk90) * k);
    (*arg1)->unk30->unk1C = (f32) (((f64) g->unk94) * k);
    (*arg1)->unk30->unk20 = (f32) (((f64) g->unk98) * k);
  }
  if (func_80133A24(0x7B) != 0)
  {
    gobjDestroy(g);
  }
}
