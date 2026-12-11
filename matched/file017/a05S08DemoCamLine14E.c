#include "context.h"

extern f32 func_8001EAD0(s16);
extern f32 func_8001EB64(s16);
extern void sndPlay(s32);
extern void func_800208C4(s32);
extern s32 func_8011AAF4(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern void func_801C3B10(s32);
extern void func_801C3B2C(s32);
extern s32 func_801C3D20(f32, f32, f32);
extern const u8 D_8025CAF0[];
extern u8 a05S08DemoPlayerAct4[];
extern s32 D_80258C18;
typedef struct a05S08DemoCamLine14E_StructB { u8 pad[4]; f32 unk4; u8 pad2[4]; f32 unkC; } a05S08DemoCamLine14E_StructB;
typedef struct a05S08DemoCamLine14E_StructA { u8 pad[0x2C]; a05S08DemoCamLine14E_StructB *unk2C; } a05S08DemoCamLine14E_StructA;
extern a05S08DemoCamLine14E_StructA *D_801BBCD0;
typedef struct a05S08DemoCamLine14E_Struct { u8 pad[0x9C]; s16 unk9C; u8 pad2[2]; f32 unkA0; f32 unkA4; f32 unkA8; } a05S08DemoCamLine14E_Struct;

void a05S08DemoCamLine14E(a05S08DemoCamLine14E_Struct *arg0, s32 arg1)
{
  s32 i;
  s16 a;
  s32 t;
  f32 s;
  f32 f;
  for (i = -0x28; i != 0x2C; i += 4)
  {
    s = func_8001EB64(arg0->unk9C);
    if (func_801C3D20(arg0->unkA4 - (s * ((f32) i)), (func_8001EAD0(arg0->unk9C) * ((f32) i)) + arg0->unkA8, f = 3.0f))
    {
      func_801C3B2C(2);
      func_801C3B10(1);
 t = ((s16) (((u16) arg0->unk9C) - 0xE3)) & 0x1FFF; a = t; s = func_8001EAD0(a); func_8011AAF4(D_8025CAF0, 0x14E, arg0, 0, 1, f = 0.0f, (s * 30.0f) + D_801BBCD0->unk2C->unk4, -185.0f, (func_8001EB64((s16) t) * 30.0f) + D_801BBCD0->unk2C->unkC, f, D_801BBCD0->unk2C->unk4, -185.0f, D_801BBCD0->unk2C->unkC, f, 35.0f, -1, -1); arg0->unkA0 = f; func_800208C4(0x44); sndPlay(0x12F);
      D_80258C18 = 0;
      gobjSetMidProc(arg0, a05S08DemoPlayerAct4);
      return;
    }
  }

}
