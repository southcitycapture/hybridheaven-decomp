#include "common.h"

extern s32 demoMotionSet(s32, s32, u16, u16, f32);
extern u8 func_801DAAF0[];
struct demo03Cut0Task4Thread0Act15Wait_Struct2C {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};
struct demo03Cut0Task4Thread0Act15Wait_StructC {
    u8 pad[0x2C];
    struct demo03Cut0Task4Thread0Act15Wait_Struct2C *unk2C;
};
struct demo03Cut0Task4Thread0Act15Wait_Struct24 {
    u8 pad[0x24];
    struct demo03Cut0Task4Thread0Act15Wait_StructC *unk24;
};
struct demo03Cut0Task4Thread0Act15Wait_Struct8 {
    u8 pad[0x8];
    struct demo03Cut0Task4Thread0Act15Wait_Struct24 *unk8;
};
extern void *gDemoTask4Obj;
s32 demo03Cut0Task4Thread0Act15Wait(s32 arg0, s32 arg1)
{
  if (demoTimeElapsed(0x39FBBF))
  {
    demoMotionSet(0, 0x0168001F, 0, 1, 1.0f);
    ((struct demo03Cut0Task4Thread0Act15Wait_Struct8 *)gDemoTask4Obj)->unk8->unk24->unk2C->unk4 = (-54.5999985f);
    ((struct demo03Cut0Task4Thread0Act15Wait_Struct8 *)gDemoTask4Obj)->unk8->unk24->unk2C->unk8 = 23.0f;
    ((struct demo03Cut0Task4Thread0Act15Wait_Struct8 *)gDemoTask4Obj)->unk8->unk24->unk2C->unkC = -41.0f;
    ((struct demo03Cut0Task4Thread0Act15Wait_Struct8 *)gDemoTask4Obj)->unk8->unk24->unk2C->unk12 = 0x1800;
    return 0x10;
  }
  return 0xF;
}
