#include "context.h"

struct obj022Kind4Stand_Struct {
    u8 pad0[0x5C];
    struct obj022EncounterStart_StructB *unk5C;
    u8 pad1[0x30];
    s16 unk90;
    u8 pad92[0x1C];
    u8 unkAE;
    u8 unkAF;
};

extern s32 func_80010550();
extern s32 func_801C3B3C();
extern s8 obj022EncounterSide(void *);
extern void obj022Kind4Wander();
extern void obj022ContactCamLook();

void obj022Kind4Stand(struct obj022Kind4Stand_Struct *arg0, s32 arg1)
{
  struct obj022EncounterStart_StructB *sp24;
  u32 temp_t8;
  f32 var_ft0;
  sp24 = arg0->unk5C;
  func_80010550(arg1, sp24, arg1);
  
  if (obj022SeesPlayer(arg0, 0xA) != 0)
  {
    sp24->unk78 = 1;
    gobjSetMidProc(arg0, (s32) obj022Kind4Wander);
  }
  if (func_801C3B3C() == 0)
  {
    temp_t8 = arg0->unkAE;
    var_ft0 = (f32) ((unsigned short) temp_t8);
    if (obj022CheckContact((struct obj022CheckContact_Arg *) arg0, var_ft0) != 0)
    {
      arg0->unkAF = obj022EncounterSide(arg0);
      obj022EncounterStart((struct obj022EncounterStart_StructArg *) arg0);
      gobjSetMidProc(arg0, (s32) obj022ContactCamLook);
    }
  }
}
