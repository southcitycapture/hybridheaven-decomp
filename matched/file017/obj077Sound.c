#include "context.h"
typedef struct obj077Sound_Struct2 { u8 pad0[4]; f32 unk4; u8 pad8[4]; f32 unkC; u8 pad10[2]; s16 unk12; } obj077Sound_Struct2;
typedef struct obj077Sound_Struct1 { u8 pad[0x2C]; obj077Sound_Struct2 *unk2C; } obj077Sound_Struct1;
typedef struct obj077Sound_Struct0 { u8 pad[0xE0]; obj077Sound_Struct1 *unkE0; } obj077Sound_Struct0;
extern void obj074CreateChild2(f32, f32, f32);
extern s16 func_8001EF38(f32, f32);
extern s32 func_801512CC(void *, f32, f32, f32);
extern s32 func_80151430(void *, s32);
extern s32 func_801515B0(void *, s32, s32);
extern s32 func_80151700(void *, u8, s32);
extern s32 func_801517CC(s32);
extern f32 D_8025D7C0;
extern f64 D_8025D7C8;
extern f64 D_8025D7D0;
extern f64 D_8025D7D8;
extern f64 D_8025D7E0;
extern u8 D_8017BAD8[];
extern u8 obj077Effects[];
#define G ((obj077Sound_Struct0 *)D_801BBBF0)

void obj077Sound(func_80251E6C_Obj *arg0, s32 arg1)
{
  obj077Sound_Struct2 *p;
  s32 i;
  s32 t;
  u16 c;
  c = arg0->unk3C;
  arg0->unk3C = c + 1;
  if (c == 0)
  {
    obj074CreateChild2(150.0f, 0.100000001f, 125.0f);
    p = ((obj077Sound_Struct0 *) D_801BBBF0)->unkE0->unk2C;
    ((obj077Sound_Struct0 *) D_801BBBF0)->unkE0->unk2C->unk12 = func_8001EF38(150.0 - ((obj077Sound_Struct0 *) D_801BBBF0)->unkE0->unk2C->unk4, 125.0 - ((obj077Sound_Struct0 *) D_801BBBF0)->unkE0->unk2C->unkC);
    sndPlay(0x182);
  }
  if ((c >= 0x1E) && (func_801517CC(D_8025DE10) != 0))
  {
    func_801512CC(D_8025DE10, 150.0f, 0.0f, 125.0f);
    if (((obj077Sound_Struct0 *) D_801BBBF0)->unkE0->unk2C->unk4)
    {
    }
    p = ((obj077Sound_Struct0 *) D_801BBBF0)->unkE0->unk2C;
    func_80151430(D_8025DE10, func_8001EF38(p->unk4 - 150.0, p->unkC - 125.0) & 0xFFFF);
    i = 0;
    if (func_801516CC(D_8025DE10) > 0)
    {
      do
      {
        t = i & 0xFF;
        func_80151700(D_8025DE10, t, D_8017BAD8);
        func_801515B0(D_8025DE10, t & 0xFF, 0);
        i++;
      }
      while (i < func_801516CC(D_8025DE10));
    }
    arg0->unk3C = 0;
    gobjSetMidProc(arg0, obj077Effects);
  }
}
