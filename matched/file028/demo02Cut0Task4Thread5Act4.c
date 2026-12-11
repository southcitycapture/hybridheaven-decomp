#include "common.h"

struct demo02Cut0Task4Thread5Act4_Obj {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    u16 unk12;
};

struct demo02Cut0Task4Thread5Act4_P {
    u8 pad0[0x2C];
    struct demo02Cut0Task4Thread5Act4_Obj *unk2C;
};

struct demo02Cut0Task4Thread5Act4_N {
    u8 pad0[8];
    struct demo02Cut0Task4Thread5Act4_N *unk8;
    u8 pad1[0x18];
    struct demo02Cut0Task4Thread5Act4_P *unk24;
};

extern void demoActor30AlphaFade(s32, s32, f32, u8, u8, s32);
extern u8 func_801DAAF0[];

s32 demo02Cut0Task4Thread5Act4(s32 arg0, s32 arg1)
{
  short new_var;
  struct demo02Cut0Task4Thread5Act4_N **head;
  new_var = 9;
  head = (struct demo02Cut0Task4Thread5Act4_N **) func_801DAAF0;
  ;
  (*(head + new_var))->unk8->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unk4 = -9.0f;
  (*(head + new_var))->unk8->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
  (*(head + new_var))->unk8->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unkC = -25.5f;
  (*(head + new_var))->unk8->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unk12 = 0;
  demoActor30AlphaFade(1, 5, 1.5f, 0, 0x7F, 1);
  return 5;
}
