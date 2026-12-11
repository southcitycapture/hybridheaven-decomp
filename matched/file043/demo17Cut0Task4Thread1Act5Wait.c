#include "common.h"

extern s32 D_801E9800;
extern s32 demoTimeElapsed(u64 time);
extern s32 demoMotionSet(s32, s32, u16, u16, f32);
typedef struct demo17Cut0Task4Thread0Act6Wait_StructFl {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
} demo17Cut0Task4Thread0Act6Wait_StructFl;
typedef struct demo17Cut0Task4Thread0Act6Wait_StructLow {
    u8 pad0[0x2C];
    struct demo17Cut0Task4Thread0Act6Wait_StructFl *unk2C;
} demo17Cut0Task4Thread0Act6Wait_StructLow;
typedef struct demo17Cut0Task4Thread0Act6Wait_StructMid {
    u8 pad0[0x24];
    struct demo17Cut0Task4Thread0Act6Wait_StructLow *unk24;
} demo17Cut0Task4Thread0Act6Wait_StructMid;
typedef struct demo17Cut0Task4Thread0Act6Wait_StructTop {
    u8 pad0[0x8];
    struct demo17Cut0Task4Thread0Act6Wait_StructMid *unk8;
} demo17Cut0Task4Thread0Act6Wait_StructTop;
typedef struct demo17Cut0Task4Thread1Act5Wait_StructA {
    u8 pad0[0x8];
    struct demo17Cut0Task4Thread0Act6Wait_StructTop *unk8;
} demo17Cut0Task4Thread1Act5Wait_StructA;
typedef struct demo17Cut0Task4Thread1Act5Wait_StructG {
    demo17Cut0Task4Thread1Act5Wait_StructA *unk0;
    u8 pad0[0x20];
} demo17Cut0Task4Thread1Act5Wait_StructG;
extern demo17Cut0Task4Thread1Act5Wait_StructG func_801DAAF0[];
s32 demo17Cut0Task4Thread1Act5Wait(s32 arg0, s32 arg1)
{
  char new_var;
  if (0 != demoTimeElapsed(0x870A50))
  {
    new_var = 1;
    func_801DAAF0[new_var].unk0->unk8->unk8->unk24->unk2C->unk4 = (-92.1999969f);
    func_801DAAF0[new_var].unk0->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
    func_801DAAF0[new_var].unk0->unk8->unk8->unk24->unk2C->unkC = 122.800003f;
    func_801DAAF0[new_var].unk0->unk8->unk8->unk24->unk2C->unk12 = 0xE38;
    demoMotionSet(new_var, 0x03480066, 0, new_var, 1.0f);
    D_801E9800 = 0;
    return 6;
  }
  return 5;
}
