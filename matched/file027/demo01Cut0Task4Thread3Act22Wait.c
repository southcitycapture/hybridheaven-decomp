#include "common.h"

extern s32 demoTimeElapsed(u64);
extern s32 demoMotionSet(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg4);
extern u8 func_801DAAF0[];
struct demo01Cut0Task4Thread3Act22Wait_Dev {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};
struct demo01Cut0Task4Thread3Act22Wait_Node {
    u8 pad0[8];
    struct demo01Cut0Task4Thread3Act22Wait_Node *unk8;
    u8 pad1[0x18];
    struct demo01Cut0Task4Thread3Act22Wait_Node *unk24;
    u8 pad2[4];
    struct demo01Cut0Task4Thread3Act22Wait_Dev *unk2C;
};
s32 demo01Cut0Task4Thread3Act22Wait(s32 arg0, s32 arg1)
{
  struct demo01Cut0Task4Thread3Act22Wait_Node **pp;
  if (demoTimeElapsed(0x1E8480) != 0)
  {
    pp = (struct demo01Cut0Task4Thread3Act22Wait_Node **)&gDemoTask4Obj;
    (*pp)->unk8->unk8->unk8->unk8->unk24->unk2C->unk4 = 30.2999992f;
    (*pp)->unk8->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
    (*pp)->unk8->unk8->unk8->unk8->unk24->unk2C->unkC = -32.0f;
    (*pp)->unk8->unk8->unk8->unk8->unk24->unk2C->unk12 = 0xB8E;
    demoMotionSet(3, 0x02A80004, 0, 0x1100, 1.0f);
    return 0x17;
  }
  return 0x16;
}
