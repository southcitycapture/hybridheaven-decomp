#include "common.h"
#include "common.h"
extern void gobjSetMidProc(s32, void (*)());

#define DPRINT(args)

typedef struct obj074Effects2_Struct {
    u8 pad[0x3C];
    u16 unk3C;
} obj074Effects2_Struct;
extern void obj074LightFlicker();
extern void sndPlay(s32);
extern void func_801C4058(void *, f32, f32, s32);
extern void fxPoolSpawn(f32, f32, f32, f32, f32, f32, s32);
extern void obj074SetFlag131();

void obj074Effects2(void *arg0)
{
  obj074Effects2_Struct *s = (obj074Effects2_Struct *) arg0;
  u16 timer = s->unk3C;
  s->unk3C = timer + 1;
  obj074LightFlicker();
  if (s->unk3C == 0)
  {
    DPRINT((s));
  }
  if (((s32) timer) >= 0x3C)
  {
    if (timer == 0x3C)
    {
      sndPlay(0x184);
    }
    func_801C4058(arg0, 0.6f, 0.0f, 0x16);
    if ((((s32) timer) % 10) == 0)
    {
      fxPoolSpawn(-128.0f, 0.0f, 150.0f, 0.0f, 0.0f, 0.0f, 0xA);
    }
  }
  if (((s32) timer) >= 0x5A)
  {
    s->unk3C = 0;
    gobjSetMidProc((s32) arg0, obj074SetFlag131);
  }
}
