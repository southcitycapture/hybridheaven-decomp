#include "common.h"
extern void gobjSetMidProc(void *arg0, void *arg1);
extern void sndPlay(s32);
extern void func_801C4058(void *arg0, f32 arg1, f32 arg2, s32 arg3);
struct obj075SetFlag131_Struct {
    u8 pad[0x3C];
    u16 unk3C;
};
void obj075SetFlag131(struct obj075SetFlag131_Struct *arg0);
extern void obj075LightFlicker();
extern void fxPoolSpawn(f32, f32, f32, f32, f32, f32, s32);


void obj075Effects2(struct obj075SetFlag131_Struct *arg0)
{
extern void obj075LightFlicker();
  u16 temp_s1;

  temp_s1 = arg0->unk3C;
  arg0->unk3C = temp_s1 + 1;
  obj075LightFlicker(arg0);
  if (temp_s1 >= 0x3C)
  {
    if (temp_s1 == 0x3C)
    {
      sndPlay(0x184);
    }
    func_801C4058(arg0, -0.2f, -0.4f, 0);
    if ((temp_s1 % 10) == 0)
    {
      fxPoolSpawn(-143.0f, 0.0f, -130.0f, 0.0f, 0.0f, 0.0f, 10);
    }
  }
  if (temp_s1 >= 0x5A)
  {
    arg0->unk3C = 0;
    gobjSetMidProc(arg0, obj075SetFlag131);
  }
}
