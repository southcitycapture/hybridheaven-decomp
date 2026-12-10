#include "context.h"

struct obj019RetireWait_Self {
    u8 pad0[0x36];
    u16 unk36;
    u8 pad1[0x90 - 0x38];
    f32 unk90;
};

extern s32 func_80126E88();

void obj019RetireWait(struct obj019RetireWait_Self *arg0, s32 arg1)
{
  s32 var_v0;
  D_801BBD76 = 1;
  ;
  var_v0 = 0;
  if (arg0->unk90 != 0.0f)
  {
    var_v0 = 1;
  }
  arg0->unk90 = arg0->unk90 - 1.0f;
  if (var_v0 == 0)
  {
    func_80126E88(((*((u16 *) (*((void **) gKindTable[arg0->unk36])))) & 0x0FFFFFFF) & 0xFFFF, arg0);
    gobjDestroy(arg0);
  }
}
