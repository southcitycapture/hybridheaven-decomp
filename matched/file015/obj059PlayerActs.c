#include "common.h"
typedef struct obj059Main_Inner {
    u8 pad[0x40];
    f32 a;
    u8 pad2[0x4];
    f32 b;
} obj059Main_Inner;
typedef struct obj059Main_Struct {
    u8 pad[0xDC];
    obj059Main_Inner *inner;
} obj059Main_Struct;
extern obj059Main_Struct gGameWork;
extern void gobjSetMidProc(void *, s32);
extern s32 camera_changeEX(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern s32 func_801C2F0C(u16, void *);
s32 func_801C3044();
typedef struct obj059PlayerAct1_StructB {
    u8 pad0[4];
    f32 f4, f8, fC;
    u8 pad10[2];
    s16 s12;
    u8 pad14[0x1C];
    f32 f30, f34, f38, f3C, f40, f44;
} obj059PlayerAct1_StructB;
typedef struct obj059PlayerAct1_StructA {
    u8 pad[0x2C];
    obj059PlayerAct1_StructB *p;
} obj059PlayerAct1_StructA;


typedef struct obj059PlayerActs_StructState {
    u8 pad[0x3C];
    u16 state;
} obj059PlayerActs_StructState;
typedef struct obj059PlayerActs_StructGlobal {
    u8 pad[0xE0];
    obj059PlayerAct1_StructA *p;
    u8 pad2[0x104];
    f32 x, y, z, a, b, c;
} obj059PlayerActs_StructGlobal;
typedef struct obj059PlayerActs_StructParams {
    s16 a;
    s32 b;
    f32 c;
    s16 d;
    u8 pad[12];
} obj059PlayerActs_StructParams;
extern u8 D_80258C0C[];
extern void obj059Message2();

void obj059PlayerActs(obj059PlayerActs_StructState *arg0, s32 arg1)
{
  obj059PlayerActs_StructGlobal *g;
  obj059PlayerActs_StructParams sp60;
  
  if ((arg0->state != 0) && (arg0->state != 2))
  {
    goto skip;
  }
  ((obj059PlayerActs_StructGlobal *) (&gGameWork))->p->p->s12 += 22;
  skip:
  g = (obj059PlayerActs_StructGlobal *) (&gGameWork);

  camera_changeEX(D_80258C0C, 0x106, (s32) arg0, 0, 2, 0.15f, g->x, g->y, g->z, 0.1f, g->a, g->b, g->c, 0.0f, 35.0f, -1, -1);
  if (func_801C3044() == 0)
  {
    switch (arg0->state)
    {
      case 0:
      {
        sp60.a = 0;
        sp60.b = 0x3480014;
        sp60.c = 1.0f;
        sp60.d = 20;
        func_801C2F0C(3, &sp60.a);
        goto done;
      }

      case 1:
      {
        sp60.a = 0;
        sp60.b = 0x3480014;
        sp60.c = 3.0f;
        func_801C2F0C(4, &sp60.a);
        goto done;
      }

      case 2:
      {
        sp60.a = 0;
        sp60.b = 0x3480015;
        sp60.c = 1.0f;
        sp60.d = 20;
        func_801C2F0C(3, &sp60.a);
        goto done;
      }

      case 3:
      {
        sp60.a = 0;
        sp60.b = 0x3480015;
        sp60.c = 3.0f;
        func_801C2F0C(4, &sp60.a);
        goto done;
      }

      case 4:
      {
        sp60.a = 0x1100;
        sp60.b = 0x348007A;
        sp60.c = 5.0f;
        sp60.d = 20;
        func_801C2F0C(5, &sp60.a);
        gobjSetMidProc((s32) arg0, obj059Message2);
      }

    }

    done:
    arg0->state++;

  }
}
