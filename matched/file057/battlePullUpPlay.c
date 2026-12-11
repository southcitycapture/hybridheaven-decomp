#include "common.h"
#include "common.h"

struct battlePullUpPlay_Glob { u8 pad0[0xDC]; void *unkDC; };
struct battlePullUpPlay_Obj { u8 pad0[0x20]; u16 unk20; u8 pad1[2]; f32 unk24; };
struct battlePullUpPlay_Arg { u8 pad[0x5C]; struct battlePullUpPlay_Obj *unk5C; };
extern struct battlePullUpPlay_Glob D_801BBBF0;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern void gobjSetMidProc(s32, void *);
extern s32 func_80010550();
extern u16 func_80011590(u16);
extern s32 battleFighterStartKnockOut(s32, s32);
extern void battleFighterOpenDefenceCommand(void *);
extern void battlePullUpLiftOpponent(void *);
extern u8 battleFighterEndAction[];

void battlePullUpPlay(struct battlePullUpPlay_Arg *arg0, s32 arg1)
{
  struct battlePullUpPlay_Obj *o;
  u8 *a;
  u8 *b;
  u16 r;
  o = arg0->unk5C;
  if (((void *) arg0) == D_801BBBF0.unkDC) { a = D_801BC03C; } else { a = D_801BC3D8; }
  if (((void *) arg0) != D_801BBBF0.unkDC) { b = D_801BC03C; } else { b = D_801BC3D8; }
  if ((*(((u8 *) (&D_801BBBF0)) + 0x1031)) != 0xF)
  {
    if (((*((s16 *) (a + 2))) <= 0) || ((((u32) ((*((s32 *) (a + 0x30))) << 1)) >> 30) != 0))
    {
      battleFighterStartKnockOut(arg0, arg1);
      return;
    }
    if (((*((u16 *) (a + 0x30))) & 7) == 5)
    {
      battleFighterOpenDefenceCommand(arg0);
      return;
    }
    r = func_80011590((u32) (o->unk24 * 7.0f));
    if ((r == o->unk20) && ((((u32) ((*((s32 *) (b + 0x30))) << 11)) >> 30) != 0))
    {
      battlePullUpLiftOpponent(arg0);
    }
    if (func_80010550(arg1, o) != 0)
    {
      gobjSetMidProc((s32) arg0, battleFighterEndAction);
    }
  }
}
