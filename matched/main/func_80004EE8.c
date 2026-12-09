#include "common.h"
#define DPRINT(args) ((void)(args))
extern s32 func_8000469C(s32, s32);
extern s32 fileRomSize(u32, s32 *);

extern void dmaReadRom(s32, s32, s32);
extern s8 gFileLoaderBusy;

u8 *func_80004EE8(s32 arg0, u8 *arg1)
{
  s32 sp2C;
  u8 i;
  s32 size;
  s32 end;
  if ((u32)arg0 >= 0x8B8AU)
  {
    return arg1;
  }
  if ((u32)arg0 >= 0x8000U)
  {
    size = fileRomSize(arg0, (s32)&sp2C);
    end = (s32)arg1 + size;
    i = 0x10;
    if (size != 0)
    {
      if (gFileLoaderBusy != 0) DPRINT(gFileLoaderBusy);
      gFileLoaderBusy = 1;
      dmaReadRom(sp2C, (s32)arg1, size);
      while (i--)
      {
      }

      gFileLoaderBusy = 0;
    }
    return (u8 *)end;
  }
  return (u8 *)func_8000469C(arg0, (s32)arg1);
}
