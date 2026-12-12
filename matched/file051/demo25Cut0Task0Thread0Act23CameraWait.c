#include "context.h"

extern f32 D_801E78EC;
extern f32 D_801E78F0;
extern f32 D_801E78F4;
extern f32 D_801E78F8;
extern f32 D_801E78FC;
extern f32 D_801E7900;

typedef struct demo25Cut0Task0Thread0Act23CameraWait_Vals {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
} demo25Cut0Task0Thread0Act23CameraWait_Vals;

typedef struct demo25Cut0Task0Thread0Act23CameraWait_Node {
    u8 pad0[8];
    struct demo25Cut0Task0Thread0Act23CameraWait_Node *unk8;
    u8 pad1[0x18];
    struct demo25Cut0Task0Thread0Act23CameraWait_Node *unk24;
    u8 pad2[4];
    demo25Cut0Task0Thread0Act23CameraWait_Vals *unk2C;
} demo25Cut0Task0Thread0Act23CameraWait_Node;

#define FUNC_801E29B0_VALS ((*(demo25Cut0Task0Thread0Act23CameraWait_Node **)((u8 *)func_801DAAF0 + 0x24))->unk8->unk8->unk8->unk8->unk24->unk2C)

s32 demo25Cut0Task0Thread0Act23CameraWait(s32 arg0, s32 arg1)
{
  demo25Cut0Task0Thread0Act23CameraWait_Node **new_var2;
  if (demoTimeElapsed(0x2E0FFDF) != 0)
  {
    demoCamSetFov(33.2999992f);
    demoCamSetEye((-3.9000001f), (-3.20000005f), 3.9f);
    D_8038BD88((-4.0999999f), 15.3999996f, 45.7f);
    new_var2 = (demo25Cut0Task0Thread0Act23CameraWait_Node **)&gDemoTask4Obj;
    (*new_var2)->unk8->unk8->unk8->unk8->unk24->unk2C->unk4 = (-4.69999981f);
    (*new_var2)->unk8->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
    (*new_var2)->unk8->unk8->unk8->unk8->unk24->unk2C->unkC = 69.0f;
    (*new_var2)->unk8->unk8->unk8->unk8->unk24->unk2C->unk12 = 0x1000;
    return 0x18;
  }
  return 0x17;
}
