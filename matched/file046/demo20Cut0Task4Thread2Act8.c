#include "context.h"

typedef struct demo20Cut0Task4Thread2Act8_Vals {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
} demo20Cut0Task4Thread2Act8_Vals;

typedef struct demo20Cut0Task4Thread2Act8_Node {
    u8 pad0[8];
    struct demo20Cut0Task4Thread2Act8_Node *unk8;
    u8 pad1[0x18];
    struct demo20Cut0Task4Thread2Act8_Node *unk24;
    u8 pad2[4];
    demo20Cut0Task4Thread2Act8_Vals *unk2C;
} demo20Cut0Task4Thread2Act8_Node;

extern f32 D_801EB3B8;
extern f32 D_801EB3BC;
extern s32 demo02Actor2F148IsFadeDone(void);
extern void demo02Actor2F148FadeStart(s32, s32, f32, u8, u8, s32, s32);

s32 demo20Cut0Task4Thread2Act8(s32 arg0, s32 arg1)
{
  unsigned short new_var;
  new_var = 9;
  (*(((demo20Cut0Task4Thread2Act8_Node **) func_801DAAF0) + new_var))->unk8->unk8->unk8->unk24->unk2C->unk4 = (34.29999923706055f);
  (*(((demo20Cut0Task4Thread2Act8_Node **) func_801DAAF0) + new_var))->unk8->unk8->unk8->unk24->unk2C->unk8 = 10.0f;
  (*(((demo20Cut0Task4Thread2Act8_Node **) func_801DAAF0) + new_var))->unk8->unk8->unk8->unk24->unk2C->unkC = (204.1999969482422f);
  (*(((demo20Cut0Task4Thread2Act8_Node **) func_801DAAF0) + new_var))->unk8->unk8->unk8->unk24->unk2C->unk12 = 0x1000;
  if (demo02Actor2F148IsFadeDone() != 0)
  {
    demo02Actor2F148FadeStart(1, 2, 0.5f, 0xFE, 0xFF, 1, 0);
    return new_var;
 } return 8;
}
