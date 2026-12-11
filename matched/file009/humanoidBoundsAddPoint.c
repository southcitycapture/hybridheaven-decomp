#include "context.h"
void boundsExtend(f32 arg0, f32 *arg1, f32 *arg2);
typedef struct humanoidCalcBounds_StructObj {
    u8 pad[0xC];
    u16 unkC;
    u8 pad2[0x74 - 0xE];
    u8 unk74;
    u8 pad3[0xB0 - 0x75];
    Vec3f unkB0;
    Vec3f unkBC;
    Vec3f unkC8;
    Vec3f unkD4;
} humanoidCalcBounds_StructObj;

void humanoidBoundsAddPoint(Vec3f arg0, humanoidCalcBounds_StructObj *arg1, f32 arg2, f32 arg3, s32 arg4)
{
  f32 sp2C;
  f32 sp28;
  f32 sp24;
  f32 sp20;
  u8 *p = (u8 *) arg1;
  sp2C = arg0.x - (*((f32 *) (p + 0xA4)));
  sp28 = arg0.z - (*((f32 *) (p + 0xAC)));
  sp24 = (sp2C * arg3) + (sp28 * arg2);
  boundsExtend(sp24, (f32 *) (p + 0xB0), (f32 *) (p + 0xBC));
  sp20 = ((-sp2C) * arg2) + (sp28 * arg3);
  sp2C = sp24;
  boundsExtend(sp20, (f32 *) (p + 0xB8), (f32 *) (p + 0xC4));
  if (((u8) arg4) != 0)
  {
    boundsExtend(arg0.y, (f32 *) (p + 0xCC), (f32 *) (p + 0xD8));
    boundsExtend(sp2C, (f32 *) (p + 0xC8), (f32 *) (p + 0xD4));
    boundsExtend(sp20, (f32 *) (p + 0xD0), (f32 *) (p + 0xDC));
  }
}
