#include "common.h"
extern void gobjSetMidProc();
extern void sndPlay(s32);
extern void func_801C4058(void *, f32, f32, s32);
typedef struct obj077SetFlag131_Struct {
    u8 pad[0x3C];
    u16 unk3C;
} obj077SetFlag131_Struct;
void obj077SetFlag131(obj077SetFlag131_Struct *arg0);
extern void fxPoolSpawn(f32, f32, f32, f32, f32, f32, s32);

extern void obj077LightFlicker();

void obj077Effects2(obj077SetFlag131_Struct *arg0)
{
  u16 temp_s1;
  temp_s1 = arg0->unk3C;
  arg0->unk3C = temp_s1 + 1;
  obj077LightFlicker(arg0);
  if (((s32) temp_s1) >= 0x3C)
  {
    if (temp_s1 == 0x3C)
    {
      sndPlay(0x184);
    }
    func_801C4058(arg0, -0.02f, -0.15f, 0);
    if ((((s32) temp_s1) % 10) == 0)
    {
      fxPoolSpawn(150.0f, 0.0f, 125.0f, 0.0f, 0.0f, 0.0f, 10);
    }
  }
  if (((s32) temp_s1) >= 0x5A)
  {
    arg0->unk3C = 0;
    gobjSetMidProc(arg0, obj077SetFlag131);
  }
}
