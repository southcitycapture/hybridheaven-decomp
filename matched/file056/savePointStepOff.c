#include "context.h"


typedef struct savePointStepOff_Obj {
    s32 unk0;
    u16 unk4;
    u16 unk6;
    f32 unk8;
} savePointStepOff_Obj;

struct savePointStepOff_Struct {
    u8 pad0[0x5C];
    u8 *unk5C;
};

extern savePointStepOff_Glob D_80388778;
extern u16 motionBlendToAll(s32, s32, savePointStepOff_Glob, s32);
extern void humanoidSetBodyMotion(s32, savePointStepOff_Obj);
extern void savePointEnd();

void savePointStepOff(struct savePointStepOff_Struct *arg0, s32 arg1)
{
  u8 *temp_a1;
  void (*new_var)(void);
  u8 *new_var2;
  savePointStepOff_Obj *temp_v0;
  temp_a1 = arg0->unk5C;
  new_var2 = temp_a1 + 0x1C;
  motionBlendToAll(arg1, temp_a1, D_80388778, 0xA);
  temp_v0 = (savePointStepOff_Obj *) new_var2;
  if (temp_v0->unk0 == 0x0168003E)
  {
    temp_v0->unk0 = 0x0168003E;
    temp_v0->unk4 = 0;
    new_var = savePointEnd;
    temp_v0->unk6 = 0;
    temp_v0->unk8 = 1.0f;
    humanoidSetBodyMotion(arg1, *temp_v0);
    gobjSetMidProc(arg0, (void *) new_var);
  }
}
