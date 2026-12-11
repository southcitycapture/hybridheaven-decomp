#include "common.h"
extern struct a05S08DemoWaitBattle_StructGlobal *D_8025DDD0;
extern void gobjSetMidProc(void *, void *);
extern s32 func_80133A24(u16);
extern void a05S08DemoIdle(s32 arg0, s32 arg1);


typedef struct a05S08DemoWaitBattle_StructGlobal {
    u8 pad[0xA2];
    u16 unkA2;
} a05S08DemoWaitBattle_StructGlobal;

typedef struct a05S08DemoWaitBattle_StructObj {
    u8 pad[0x3C];
    u16 unk3C;
} a05S08DemoWaitBattle_StructObj;
extern s32 func_80126944(void);

void a05S08DemoWaitBattle(a05S08DemoWaitBattle_StructObj *arg0, s32 arg1)
{
  if (func_80133A24(D_8025DDD0->unkA2) == 0)
  {
    return;
  }
  if (func_80126944() == 1)
  {
    return;
  }
  if (arg0->unk3C++ >= 0x1E)
  {
    gobjSetMidProc(arg0, a05S08DemoIdle);
  }
}
