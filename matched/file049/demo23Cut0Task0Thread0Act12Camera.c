#include "context.h"
void demo23CamTrackTask4Model(void);
extern s32 gDemo23Cut0Task0Thread0Count;
struct demo23Cut0Task4Thread0Act15_Struct {
    u8 pad[0xC];
    s32 unkC;
};
extern struct demo23Cut0Task4Thread0Act15_Struct *demoGetTask(s32);

extern void demoCamSetFov(f32);
extern f32 D_801E76BC;
extern f32 D_801E76C0;
extern f32 D_801E76C4;
extern f32 D_801E76C8;
extern f32 D_801E76CC;

s32 demo23Cut0Task0Thread0Act12Camera(s32 arg0, s32 arg1)
{
  int new_var;
  u8 **pp;
  demo23CamTrackTask4Model();
  if (demoGetTask(4)->unkC >= 0x14)
  {
    demoCamSetFov(33.2999992f);
    demoCamSetEye((-1.89999998f), 15.5f, 155.2f);
    new_var = 8;
    D_8038BD88(-2.0f, 16.1000004f, 167.0f);
    pp = (u8 **) &gDemoTask4Obj;
    *((f32 *) ((*((u8 **) ((*((u8 **) ((*((u8 **) ((*((u8 **) ((*pp) + new_var))) + new_var))) + 0x24))) + 0x2C))) + 4)) = (-8.69999981f);
    *((f32 *) ((*((u8 **) (0x2C + (*((u8 **) ((*((u8 **) ((*((u8 **) ((*pp) + 8))) + new_var))) + 0x24)))))) + new_var)) = 0.0f;
    *((f32 *) ((*((u8 **) ((*((u8 **) ((*((u8 **) ((*((u8 **) ((*pp) + new_var))) + new_var))) + 0x24))) + 0x2C))) + 0xC)) = 174.199997f;
    gDemo23Cut0Task0Thread0Count = 0;
    return 0xD;
  }
  return 0xC;
}
