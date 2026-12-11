#include "context.h"

typedef struct obj064Actor30CamReturn_Glob {
    u8 pad[0x1E8];
    s32 unk1E8;
    s32 unk1EC;
    f32 unk1F0;
    f32 unk1F4;
    f32 unk1F8;
    f32 unk1FC;
} obj064Actor30CamReturn_Glob;

typedef struct obj064Actor30CamReturn_Sub {
    u8 pad[0xC];
    f32 unkC;
} obj064Actor30CamReturn_Sub;

typedef struct obj064Actor30CamReturn_Obj {
    u8 pad[0x2C];
    obj064Actor30CamReturn_Sub *unk2C;
} obj064Actor30CamReturn_Obj;

typedef struct obj064Actor30CamReturn_Arg0 {
    u8 pad[0x5C];
    s32 unk5C;
} obj064Actor30CamReturn_Arg0;

extern void func_801C3DC8(void *, s32, s32, f32, f32, f32, f32, f32, f32);
extern f32 D_8025A0A8;
extern f64 D_8025A0B0;
extern void obj064Actor30WaitMessage3();

extern const f32 D_8025A0A8__load_obj064Actor30CamReturn;
extern const f64 D_8025A0B0__load_obj064Actor30CamReturn;
void obj064Actor30CamReturn(obj064Actor30CamReturn_Arg0 *arg0, obj064Actor30CamReturn_Obj **arg1)
{
  s32 new_var;
  obj064Actor30CamReturn_Glob *g;
  obj064Actor30CamReturn_Sub *temp_v0;
  extern s32 func_80010550();
  new_var = arg0->unk5C;
  func_80010550(arg1, new_var);
  g = (obj064Actor30CamReturn_Glob *) (&D_801BBBF0);
  g->unk1F0 = (f32) (((f64) (*arg1)->unk2C->unkC) - 3.5);
  g->unk1FC = (*arg1)->unk2C->unkC;
  func_801C3DC8(arg0, g->unk1E8, g->unk1EC, g->unk1F0, g->unk1F4, g->unk1F8, g->unk1FC, 0.1f, 35.0f);
  temp_v0 = (*arg1)->unk2C;
  if (454.0 <= ((f64) temp_v0->unkC))
  {
    temp_v0->unkC = 454.0f;
    gobjSetMidProc(arg0, &obj064Actor30WaitMessage3);
  }
}
