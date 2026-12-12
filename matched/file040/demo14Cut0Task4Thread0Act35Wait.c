#include "common.h"
struct demo14Cut0Task4Thread0Act2_Struct_F {
    u8 pad[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad2[0x2];
    s16 unk12;
};
struct demo14Cut0Task4Thread0Act2_Struct_D {
    u8 pad[0x2C];
    struct demo14Cut0Task4Thread0Act2_Struct_F *unk2C;
};
struct demo14Cut0Task4Thread0Act2_Struct_C {
    u8 pad[0x24];
    struct demo14Cut0Task4Thread0Act2_Struct_D *unk24;
};
struct demo14Cut0Task4Thread0Act2_Struct_B {
    u8 pad[0x8];
    struct demo14Cut0Task4Thread0Act2_Struct_C *unk8;
};
extern struct demo14Cut0Task4Thread0Act2_Struct_B *gDemoTask4Obj;
extern s32 demoTimeElapsed(u64 time);
extern s32 demoMotionSet(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg4);


s32 demo14Cut0Task4Thread0Act35Wait(s32 arg0, s32 arg1)
{
  if (demoTimeElapsed(0x019D012B) != 0)
  {
    gDemoTask4Obj->unk8->unk24->unk2C->unk4 = -28.0f;
    gDemoTask4Obj->unk8->unk24->unk2C->unk8 = 0.0f;
    gDemoTask4Obj->unk8->unk24->unk2C->unkC = 31.0f;
    gDemoTask4Obj->unk8->unk24->unk2C->unk12 = 0x1C00;
    demoMotionSet(0, 0x03480046, 0, 1, 1.0f);
    return 0x24;
  }
  return 0x23;
}
