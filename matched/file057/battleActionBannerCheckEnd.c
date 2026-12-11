#include "common.h"
extern u8 D_801BBBF0[];
extern void gobjDestroy();
extern s32 func_80236BA4();

extern s32 func_8001B204(u8, s16, s16, u8 *, ...);
void battleActionBannerCheckEnd(s32 arg0, s32 arg1)
{
extern s32 func_80236BA4();

  if ((D_801BBBF0[0x1031] == 0xB) || (D_801BBBF0[0x1035] > 0) || (func_80236BA4(arg0) == 0))
  {
    *((u8 *) ((*((s32 *) (arg0 + 0xC))) + 0xAE)) = 1;
    func_8001B204(0xD, 0, 0x64, "");
    func_8001B204(0xE, 0, 0x64, "");
    gobjDestroy((void *) arg0);
  }
}
