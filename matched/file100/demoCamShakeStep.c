#include "context.h"

extern s32 demoCamShakeValid(s32, s32);
extern s32 D_8038D8F0;
extern s32 *gDemoCamShakeTables[];

struct demoCamShakeStep_StructEntry {
    s32 a;
    s32 b;
    u8 pad[8];
};

struct demoCamShakeUpdate_StructC *demoCamShakeStep(void)
{
  s32 a;
  s32 b;
  s32 offset;
  s32 *base;
  struct demoCamShakeStep_StructEntry *entry;
  if ((D_8038D8F0 > 0) && (D_8038D8F0 < 9))
  {
    entry = ((struct demoCamShakeStep_StructEntry *) (&D_8038E070)) + D_8038D8F0;
    a = entry[-1].a;
    b = entry[-1].b;
    if (demoCamShakeValid(a, b))
    {
      base = gDemoCamShakeTables[a];
      offset = b * 0x10;
      if ((*((s32 *) (((u8 *) base) + offset))) == 0)
      {
        base = gDemoCamShakeTables[a];
        return (struct demoCamShakeUpdate_StructC *) (((u8 *) base) + offset);
      }
      D_8038D8F0--;
      return 0;
    }
  }
  return 0;
}
