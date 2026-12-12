#include "context.h"
void obj053Actor30SetMotion2(void *arg0, s32 arg1);
extern void sndPlay(s32);
extern s32 motionPlay(s32, s32);

struct obj053Actor30SetMotion_Obj {
    u8 pad[0x5C];
    s32 unk5C;
    u8 pad2[0x30];
    u16 unk90;
};
struct obj053Actor30SetMotion_Vec {
    s32 x;
    s32 y;
    s32 z;
};
extern struct obj053Actor30SetMotion_Vec D_80252958;

void obj053Actor30SetMotion(struct obj053Actor30SetMotion_Obj *arg0, s32 arg1)
{
  u16 temp_v0;
  unsigned int new_var;
  s32 temp;
  s32 flag;
  temp = arg0->unk5C;
  if (motionPlay(arg1, temp) != 0)
  {
    temp_v0 = arg0->unk90;
    new_var = temp_v0;
    flag = ((s32) new_var) >= 2;
    arg0->unk90 = (u16) (new_var + 1);
    temp_v0 = 0x667;
    if (flag == 0)
    {
      humanoidSetNodesMotion(arg1, D_80252958, 0xFFFFFF);
      sndPlay(temp_v0);
      gobjSetMidProc(arg0, &obj053Actor30SetMotion2);
    }
  }
}
