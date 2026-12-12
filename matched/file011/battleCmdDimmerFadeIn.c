#include "common.h"
extern void (*gObj022KindSetupProcs[])(void *, s32);


extern f64 D_802405A0;

struct battleCmdDimmerFadeIn_Part {
    u8 pad[0xB];
    u8 unkB;
};

struct battleCmdDimmerFadeIn_Node {
    u8 pad[0x30];
    struct battleCmdDimmerFadeIn_Part *unk30;
};

struct battleCmdDimmerFadeIn_Arg {
    u8 pad[0x24];
    struct battleCmdDimmerFadeIn_Node *unk24;
};

void battleCmdDimmerFadeIn(struct battleCmdDimmerFadeIn_Arg *arg0, s32 arg1)
{
  s16 var_v0;

  var_v0 = arg0->unk24->unk30->unkB + 0x14;
  if (D_802405A0 < ((f64) var_v0))
  {
    var_v0 = 0x66;
  }
  arg0->unk24->unk30->unkB = (u8) var_v0;
}
