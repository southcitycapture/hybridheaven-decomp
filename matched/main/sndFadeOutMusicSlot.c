#include "common.h"
extern void (*D_80047E0C[])(void);
#include "common.h"
extern void sndAddSlot(u8, u8 *);
extern u8 D_801B6600[];
extern u32 D_801B5520;
extern s32 D_800CBB48;

void sndFadeOutMusicSlot(u8 arg0)
{
  u32 *p;
  u32 v;
 p = &D_801B5520; do {
    v = (*p) & 0x7FFF;
    if ((v >= 0x10) && (v < 0x100) && (arg0 == ((u8 *) p)[0xD5]))
    {
      D_800CBB48 = v;
      sndAddSlot(arg0, D_801B6600);
      return;
    }
    p += 0x36;
  }
  while (((u8 *) p) != D_801B6600);
}
