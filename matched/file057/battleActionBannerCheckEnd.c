#include "common.h"
extern u8 gGameWork[];
extern void gobjDestroy();
extern s32 battleIsOutsideItemScreen();

extern s32 msgPrintf(u8, s16, s16, u8 *, ...);
void battleActionBannerCheckEnd(s32 arg0, s32 arg1)
{
extern s32 battleIsOutsideItemScreen();

  if ((gGameWork[0x1031] == 0xB) || (gGameWork[0x1035] > 0) || (battleIsOutsideItemScreen(arg0) == 0))
  {
    *((u8 *) ((*((s32 *) (arg0 + 0xC))) + 0xAE)) = 1;
    msgPrintf(0xD, 0, 0x64, "");
    msgPrintf(0xE, 0, 0x64, "");
    gobjDestroy((void *) arg0);
  }
}
