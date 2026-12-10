#include "context.h"

struct battleCmdTopMenuFadeOut_Part {
    u8 pad[0xB];
    u8 unkB;
};

struct battleCmdTopMenuFadeOut_Node {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad1[0xD];
    struct battleCmdTopMenuFadeOut_Part *unk30;
};

struct battleCmdTopMenuFadeOut_Arg1 {
    struct battleCmdTopMenuFadeOut_Node *unk0;
    struct battleCmdTopMenuFadeOut_Node *unk4;
};

struct battleCmdTopMenuFadeOut_Arg0 {
    u8 pad[0xA4];
    s8 unkA4;
};

extern void battleCmdCancel();

void battleCmdTopMenuFadeOut(struct battleCmdTopMenuFadeOut_Arg0 *arg0, struct battleCmdTopMenuFadeOut_Arg1 *arg1)
{
  s32 temp_v0;
  s8 var_a2;
  u8 temp_v1;
  arg1->unk4->unk22 = 0;
 arg1->unk0->unk22 = arg1->unk4->unk22; var_a2 = 0; if (arg0->unkA4 > 0) { do {
      temp_v0 = var_a2 * 4;
      var_a2 += 1;
      (*((struct battleCmdTopMenuFadeOut_Node **) (D_8024086C + temp_v0)))->unk30->unkB -= 0x10;
      (*((struct battleCmdTopMenuFadeOut_Node **) (D_80240870 + temp_v0)))->unk30->unkB -= 0x10;
    }
    while (var_a2 < arg0->unkA4);
  }
  temp_v1 = (*((struct battleCmdTopMenuFadeOut_Node **) D_8024086C))->unk30->unkB;
  if (temp_v1 < 0x11)
  {
    gobjSetMidProc(arg0, battleCmdCancel, var_a2, &D_8024086C);
  }
}
