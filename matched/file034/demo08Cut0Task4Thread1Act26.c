#include "context.h"
extern void demoActor30TalkAnim(s32 arg0);
extern s32 demoMotionSet(s32 a0, s32 a1, s32 a2, s32 a3, f32 f);
extern s32 D_801E8DF8;

s32 demo08Cut0Task4Thread1Act26(s32 arg0, s32 arg1)
{
  unsigned char new_var;
  f32 scale;
  scale = (0.6f);
  new_var = 0x24;
  (*((struct demo08Cut0Task4Thread1Act5_StructA **) (func_801DAAF0 + new_var)))->unk8->unk8->unk24->unk2C->unk4 = ((-183.50002f) * scale) + (-85.2f);
  *((f32 *) (&(*((struct demo08Cut0Task4Thread1Act5_StructA **) (func_801DAAF0 + new_var)))->unk8->unk8->unk24->unk2C->unkC)) = ((189.69998f) * scale) + (309.7f);
  demoActor30TalkAnim(1);
  demoMotionSet(1, 0x04100016, 0, 0x100, 1.0f);
 
 D_801E8DF8 = 0; return 0x1B;
}
