#include "context.h"

struct gfxFillScreen_Struct {
    u8 pad[0x92];
    u16 unk92;
    u16 unk94;
    u16 unk96;
    u16 unk98;
};

extern s32 mainIsHiRes(s32, s32, s32, void *);
extern struct gfxFillScreen_Struct gMainWork;
extern u32 *gDisplayListHead;

void gfxFillScreen(s32 arg0, s32 arg1)
{
  u32 *temp_v0;
  s32 temp_a2;
  struct gfxFillScreen_Struct *src;
  temp_v0 = gDisplayListHead;
  gDisplayListHead = temp_v0 + 2;
 temp_v0[0] = 0xE3000A01; temp_v0[1] = 0x300000;
  temp_v0 = gDisplayListHead;
  gDisplayListHead = temp_v0 + 2;
  temp_v0[0] = 0xF7000000;
  src = &gMainWork;
  temp_a2 = ((((src->unk92 << 8) & 0xF800) | ((src->unk94 * 8) & 0x7C0)) | ((((s32) src->unk96) >> 2) & 0x3E)) | (src->unk98 & 1);
  temp_v0[1] = (temp_a2 << 16) | temp_a2;
  if (mainIsHiRes(arg0, arg1, temp_a2, src) != 0)
  {
    temp_v0 = gDisplayListHead;
    gDisplayListHead = temp_v0 + 2;
    temp_v0[1] = 0;
    temp_v0[0] = 0xF69FC77C;
  }
  else
  {
    temp_v0 = gDisplayListHead;
    gDisplayListHead = temp_v0 + 2;
    temp_v0[1] = 0;
    temp_v0[0] = 0xF64FC3BC;
  }
  temp_v0 = gDisplayListHead;
  gDisplayListHead = temp_v0 + 2;
  temp_v0[1] = 0;
  temp_v0[0] = 0xE7000000;
}
