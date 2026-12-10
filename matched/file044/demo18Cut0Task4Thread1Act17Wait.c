#include "common.h"

extern s32 func_801CC470(s32, s32, u16, u16, f32);
extern u8 func_801DAAF0[];
typedef struct demo18Cut0Task4Thread1Act17Wait_StructE {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
} demo18Cut0Task4Thread1Act17Wait_StructE;
typedef struct demo18Cut0Task4Thread1Act17Wait_StructD {
    u8 pad0[0x2C];
    demo18Cut0Task4Thread1Act17Wait_StructE *unk2C;
} demo18Cut0Task4Thread1Act17Wait_StructD;
typedef struct demo18Cut0Task4Thread1Act17Wait_StructC {
    u8 pad0[0x24];
    demo18Cut0Task4Thread1Act17Wait_StructD *unk24;
} demo18Cut0Task4Thread1Act17Wait_StructC;
typedef struct demo18Cut0Task4Thread1Act17Wait_StructB {
    u8 pad0[0x8];
    demo18Cut0Task4Thread1Act17Wait_StructC *unk8;
} demo18Cut0Task4Thread1Act17Wait_StructB;
typedef struct demo18Cut0Task4Thread1Act17Wait_StructA {
    u8 pad0[0x8];
    demo18Cut0Task4Thread1Act17Wait_StructB *unk8;
} demo18Cut0Task4Thread1Act17Wait_StructA;
s32 demo18Cut0Task4Thread1Act17Wait(s32 arg0, s32 arg1)
{
  u8 *pp;
  demo18Cut0Task4Thread1Act17Wait_StructA **new_var;
  if (demoTimeElapsed(0) != 0)
  {
    pp = func_801DAAF0 + 0x24;
    pp += 0;
    (*((demo18Cut0Task4Thread1Act17Wait_StructA **) pp))->unk8->unk8->unk24->unk2C->unk4 = (-19.6000004f);
    (*((demo18Cut0Task4Thread1Act17Wait_StructA **) pp))->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
    new_var = (demo18Cut0Task4Thread1Act17Wait_StructA **) pp;
    (*((demo18Cut0Task4Thread1Act17Wait_StructA **) pp))->unk8->unk8->unk24->unk2C->unkC = 1.79999995f;
    (*new_var)->unk8->unk8->unk24->unk2C->unk12 = 0x800;
    func_801CC470(1, 0x02A80056, 0, 1, 1.0f);
    return 0x12;
  }
  return 0x11;
}
