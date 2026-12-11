#include "context.h"

extern f32 D_801FD400;

struct demo00Cut3Task4Thread1Act10Wait_Final {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};

struct demo00Cut3Task4Thread1Act10Wait_Mid {
    u8 pad0[0x2C];
    struct demo00Cut3Task4Thread1Act10Wait_Final *unk2C;
};

struct demo00Cut3Task4Thread1Act10Wait_Top {
    u8 pad0[0x24];
    struct demo00Cut3Task4Thread1Act10Wait_Mid *unk24;
};

struct demo00Cut3Task4Thread1Act10Wait_L2 {
    u8 pad0[8];
    struct demo00Cut3Task4Thread1Act10Wait_Top *unk8;
};

struct demo00Cut3Task4Thread1Act10Wait_L1 {
    u8 pad0[8];
    struct demo00Cut3Task4Thread1Act10Wait_L2 *unk8;
};

struct demo00Cut3Task4Thread1Act10Wait_Root {
    u8 pad0[0x24];
    struct demo00Cut3Task4Thread1Act10Wait_L1 *unk24;
};

s32 demo00Cut3Task4Thread1Act10Wait(s32 arg0, s32 arg1)
{
  struct demo00Cut3Task4Thread1Act10Wait_L1 **root;
  if (demoTimeElapsed(0x03CA757F) != 0)
  {
    root = (struct demo00Cut3Task4Thread1Act10Wait_L1 **) ((void *) (&func_801DAAF0.unk24));
    root += 0;
    (*root)->unk8->unk8->unk24->unk2C->unk4 = 9.10000038f;
    (*root)->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
    (*root)->unk8->unk8->unk24->unk2C->unkC = -8.0f;
    (*root)->unk8->unk8->unk24->unk2C->unk12 = 0x1A22;
    demoMotionSet(1, 0x01900001, 0, 0x1100, 1.0f);
    return 0xB;
  }
  return 0xA;
}
