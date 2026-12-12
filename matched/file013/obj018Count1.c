#include "context.h"

extern void obj018Message2();

struct obj018Count1_Self {
    u8 pad[0x94];
    s16 unk94;
    u8 pad2[0x98 - 0x96];
    f32 unk98;
};

struct obj018Count1_Inner {
    u8 pad[0x4D];
    s8 unk4D;
};

struct obj018Count1_Node {
    u8 pad[0x30];
    struct obj018Count1_Inner *unk30;
};

struct obj018Count1_Msg {
    u8 pad[4];
    struct obj018Count1_Node *unk4;
};

void obj018Count1(struct obj018Count1_Self *arg0, struct obj018Count1_Msg *arg1)
{
  s16 temp_v0;
  arg0->unk98 = arg0->unk98 - 9.0f;
  arg1->unk4->unk30->unk4D = (s8) (((s32) arg0->unk98) % 32);
  temp_v0 = arg0->unk94;
  arg0->unk94 = temp_v0 - 1;
  if (temp_v0 == 0)
  {
    gGameWork.unk194 = 1;
    gGameWork.unk192 = 3;
    gGameWork.unkF08 = 1.0f;
    gGameWork.unkF10 = 0x02A80003;
    gGameWork.unkF0C = 0;
    gGameWork.unkF00 = 0x1000;
    gobjSetMidProc(arg0, obj018Message2);
  }
}
