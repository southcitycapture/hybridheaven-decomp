#include "context.h"
extern s16 gPakScrollOffset;
void pakSlotBoxMove(s32 a0, s16 a1, s16 a2, s32 a3, s32 a4);
extern void pakSlotBoxDraw(s32 a0, s16 a1, s16 a2, u8 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8);

typedef struct pakScrollRightDownStart_Struct {
    s16 a;
    s16 b;
    s16 c;
    s16 d;
    s16 e;
    s16 f;
} pakScrollRightDownStart_Struct;

extern pakScrollRightDownStart_Struct D_80181510;

void pakScrollRightDownStart(s32 arg0)
{
  u8 *sp3C;
  pakScrollRightDownStart_Struct sp40;
  sp40 = D_80181510;
  sp3C = (u8 *) (arg0 - 0x10);
  gPakScrollOffset = 6;
  pakSlotBoxDraw(5, sp40.a, sp40.b, *sp3C, *((u8 *) (arg0 - 0xE)), *((u8 *) (arg0 - 0xD)), *((u16 *) (arg0 - 0xC)), *((u8 *) (arg0 - 0xA)), *((u8 *) (arg0 - 0x9)));
  sp3C = (u8 *) (arg0 - ((unsigned int) 0x10));
  pakSlotBoxDraw(3, sp40.c, sp40.d, sp3C[8], sp3C[0xA], sp3C[0xB], *((u16 *) (sp3C + 0xC)), sp3C[0xE], sp3C[0xF]);
  pakSlotBoxDraw(4, sp40.e, sp40.f, sp3C[0x10], sp3C[0x12], sp3C[0x13], *((u16 *) (sp3C + 0x14)), sp3C[0x16], sp3C[0x17]);
  pakSlotBoxMove(4, sp40.e, sp40.f, 0x42, 0x9E);
}
