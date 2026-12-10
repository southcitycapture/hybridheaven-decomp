#include "common.h"
extern s32 gColRoomMesh;
extern void (*gColSurfaceFilter)(void);
struct roomGetAreaRoomCode_StructB { u8 pad0[8]; struct roomGetAreaRoomCode_StructA *head; };
struct roomGetAreaRoomCode_StructA {
    struct roomGetAreaRoomCode_StructA *next;
    u8 pad4[0x20];
    s32 f24;
    u8 pad28[4];
    s32 f2C;
    u8 pad30[0x44];
    u8 *f74;
};
struct roomGetAreaRoomCode_StructC {
    u8 pad0[4];
    u16 f4;
    u8 pad6[0x4A];
    struct roomGetAreaRoomCode_StructB *f50;
};
extern struct roomGetAreaRoomCode_StructC D_801BBBF0;
extern s32 roomGetStartRoom();

s32 roomGetAreaRoomCode(void)
{
  struct roomGetAreaRoomCode_StructA *s0;
  s32 a0;
  s32 s1;
  u8 *p;
  gColRoomMesh = 0;
  s0 = D_801BBBF0.f50->head;
  a0 = 0;
  if (s0 != 0)
  {
    do
    {
      if (s0->f24 != 0)
      {
        p = s0->f74;
        if (((p != 0) && (s0->f2C & 0x800)) && (s0->f74[0] == 0xFD))
        {
          gColRoomMesh = (s32) s0;
          s1 = roomGetStartRoom(a0) & 0xFFFF;
          a0 = (((roomGetStartRoom() % 10) + ((s1 / 10) << 8)) + 0x101) & 0xFFFF;
          if (D_801BBBF0.f4 >= 0x64)
          {
            a0 = 0;
          }
        }
      }
      s0 = s0->next;
    }
    while (s0 != 0);
  }
  return a0;
}
