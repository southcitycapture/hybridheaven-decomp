#include "common.h"

extern void D_8038BD88(f32, f32, f32);
extern u8 func_801DAAF0[];
extern struct demo27Cut0Task4Thread1Act1_Struct0 *gDemoTask4Obj;
struct demo27Cut0Task0Thread0Act2CameraWait_Struct3 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};
struct demo27Cut0Task0Thread0Act2CameraWait_Struct2 {
    u8 pad0[0x2C];
    struct demo27Cut0Task0Thread0Act2CameraWait_Struct3 *unk2C;
};
struct demo27Cut0Task0Thread0Act2CameraWait_Struct1 {
    u8 pad0[0x24];
    struct demo27Cut0Task0Thread0Act2CameraWait_Struct2 *unk24;
};
struct demo27Cut0Task0Thread0Act2CameraWait_Struct0 {
    u8 pad0[8];
    struct demo27Cut0Task0Thread0Act2CameraWait_Struct1 *unk8;
};
extern void demoCamSetEye(f32, f32, f32);
extern void demoCamSetFov(f32);
s32 demo27Cut0Task0Thread0Act2CameraWait(s32 arg0, s32 arg1)
{
  struct demo27Cut0Task0Thread0Act2CameraWait_Struct0 **pp;
  if (demoTimeElapsed(0x011D56DE) != 0)
  {
    demoCamSetFov(33.2999992f);
    demoCamSetEye((-80.1999969f), 125.900002f, 83.6f);
    D_8038BD88(-0.5f, 16.1000004f, -41.7f);
    pp = (struct demo27Cut0Task0Thread0Act2CameraWait_Struct0 **) &gDemoTask4Obj;
    (*pp)->unk8->unk24->unk2C->unk4 = 0.0f;
    (*pp)->unk8->unk24->unk2C->unk8 = 0.0f;
    (*pp)->unk8->unk24->unk2C->unkC = -39.5f;
    (*pp)->unk8->unk24->unk2C->unk12 = 0x1000;
    return 3;
  }
  return 2;
}
