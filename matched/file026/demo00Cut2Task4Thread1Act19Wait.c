#include "common.h"
struct demo00Cut2Task4Thread0Act3Wait_Struct3 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};
struct demo00Cut2Task4Thread0Act3Wait_Struct2 {
    u8 pad0[0x2C];
    struct demo00Cut2Task4Thread0Act3Wait_Struct3 *unk2C;
};
struct demo00Cut2Task4Thread0Act3Wait_Struct1 {
    u8 pad0[0x24];
    struct demo00Cut2Task4Thread0Act3Wait_Struct2 *unk24;
};
struct demo00Cut2Task4Thread0Act3Wait_Struct0 {
    u8 pad0[8];
    struct demo00Cut2Task4Thread0Act3Wait_Struct1 *unk8;
};
extern struct demo00Cut2Task4Thread0Act3Wait_Struct0 *gDemoTask4Obj;
s32 demoTimeElapsed(u64 time);
extern s32 demoMotionSet(s32, s32, u16, u16, f32);


struct demo00Cut2Task4Thread1Act19Wait_Struct5 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};
struct demo00Cut2Task4Thread1Act19Wait_Struct4 {
    u8 pad0[0x2C];
    struct demo00Cut2Task4Thread1Act19Wait_Struct5 *unk2C;
};
struct demo00Cut2Task4Thread1Act19Wait_Struct3 {
    u8 pad0[0x24];
    struct demo00Cut2Task4Thread1Act19Wait_Struct4 *unk24;
};
struct demo00Cut2Task4Thread1Act19Wait_Struct2 {
    u8 pad0[0x8];
    struct demo00Cut2Task4Thread1Act19Wait_Struct3 *unk8;
};
struct demo00Cut2Task4Thread1Act19Wait_Struct1 {
    u8 pad0[0x8];
    struct demo00Cut2Task4Thread1Act19Wait_Struct2 *unk8;
};

extern f32 D_801FC8A8;
extern f32 D_801FC8AC;

s32 demo00Cut2Task4Thread1Act19Wait(s32 arg0, s32 arg1)
{
  struct demo00Cut2Task4Thread1Act19Wait_Struct1 **pp;
  if (demoTimeElapsed(0x044AA200) != 0)
  {
    pp = (struct demo00Cut2Task4Thread1Act19Wait_Struct1 **) &gDemoTask4Obj;
    (*pp)->unk8->unk8->unk24->unk2C->unk4 = (-147.699997f);
    (*pp)->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
    (*pp)->unk8->unk8->unk24->unk2C->unkC = (-6.0999999f);
    (*pp)->unk8->unk8->unk24->unk2C->unk12 = 0x1800;
    demoMotionSet(1, 0x01B80010, 0, 0x1100, 3.0f);
    return 0x14;
  }
  return 0x13;
}
