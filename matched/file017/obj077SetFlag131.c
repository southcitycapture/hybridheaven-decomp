#include "context.h"
extern void gobjSetMidProc(void *, void *);
extern void sndPlay(s32);


extern void obj077LightFlicker();
extern void func_801C4058(void *, f32, f32, s32);
extern void evtFlagSet(s32);
extern s32 motionModelGetPartCount(s32);
extern void obj074CreateChild(s32, s32);
extern s32 motionModelPlay(void *, void *);
extern s32 D_8025DE10;
extern u8 D_802594B4[];
extern u8 obj077SetFlag132[];

void obj077SetFlag131(obj077SetFlag131_Struct *arg0)
{
  s32 var_s0;
  u16 temp_s0;
  temp_s0 = arg0->unk3C;
  arg0->unk3C = temp_s0 + 1;
  obj077LightFlicker();
  func_801C4058(arg0, -0.02f, -0.15f, 0);
  if (((s32) temp_s0) >= 0x2D)
  {
    evtFlagSet(0x131);
    arg0->unk3C = 0;
 var_s0 = 1; if (motionModelGetPartCount(D_8025DE10) >= 2) { do {
        obj074CreateChild(D_8025DE10, var_s0 & 0xFF);
        var_s0 += 1;
      }
      while (var_s0 < motionModelGetPartCount(D_8025DE10));
    }
    motionModelPlay(D_8025DE10, D_802594B4);
    sndPlay(0x185);
    gobjSetMidProc(arg0, obj077SetFlag132);
  }
}
