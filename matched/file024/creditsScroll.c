#include "common.h"

typedef struct creditsScroll_Struct {
    void (*fn)(struct creditsScroll_Struct *, s32);
    u8 pad[0x28];
} creditsScroll_Struct;

extern void gobjSetMidProc(s32, void (*)(void));
extern void obj172FadeInSprites();
extern creditsScroll_Struct D_801CD238;
extern creditsScroll_Struct *D_801CFDD4;
extern f32 D_801CFDD0;

void creditsScroll(s32 arg0, s32 arg1)
{
  s32 var_s0;
  s32 *var_s2;
  var_s2 = (s32 *) (&D_801CFDD0);
 D_801CFDD4 = &D_801CD238; var_s0 = 0; do { D_801CFDD4->fn(D_801CFDD4, *var_s2);
    var_s0 += 1;
    D_801CFDD4++;
  }
  while (var_s0 != 0x64);
  D_801CFDD0 += 1.0f;
  if ((6.63e+03f) <= D_801CFDD0)
  {
    gobjSetMidProc(arg0, obj172FadeInSprites);
  }
}
