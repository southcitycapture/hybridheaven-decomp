#include "context.h"

typedef struct obj022StartBattle_Inner {
    u8 pad0[0x14];
    s32 unk14;
} obj022StartBattle_Inner;

typedef struct obj022StartBattle_Struct {
    u8 pad0[0x38];
    obj022StartBattle_Inner *unk38;
    u8 pad1[0xAF - 0x3C];
    u8 unkAF;
} obj022StartBattle_Struct;

extern s32 func_801270C0();
void obj022SetEventFlag(void *, s32);
void obj022SetBattleUsesCounter(s32);
void func_80020744(s32);
extern s32 func_801268CC(u16);

extern u8 D_801BCC21[];
extern s16 D_801BBD84;
extern s16 D_801BBF90[];

void obj022StartBattle(obj022StartBattle_Struct *arg0, s32 arg1)
{
  D_801BCC21[3] = arg0->unkAF;
  if (func_801270C0() != 0)
  {
    D_801BBD84 = 2;
    obj022SetEventFlag(arg0, 0);
    if (!(arg0->unk38->unk14 & 0xFFFF))
    {
      obj022SetBattleUsesCounter(1);
    }
    else
    {
      obj022SetBattleUsesCounter(0);
    }
    D_801BBF90[2] = arg0->unk38->unk14 & 0xFFFFu;
    func_80020744(7);
    func_801268CC((((u32) arg0->unk38->unk14) >> 16) & 0xFFFF);
  }
}
