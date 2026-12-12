#include "common.h"
extern void gobjSetMidProc(void *, void *);
typedef struct obj114FightUpdate_Node {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x2];
    s16 unk12;
} obj114FightUpdate_Node;
typedef struct obj114FightUpdate_Mid {
    u8 pad0[0x2C];
    obj114FightUpdate_Node *unk2C;
} obj114FightUpdate_Mid;
typedef struct obj114FightUpdate_Struct {
    u8 pad0[0x24];
    obj114FightUpdate_Mid *unk24;
} obj114FightUpdate_Struct;
s32 obj114FightUpdate(obj114FightUpdate_Struct *arg0);

extern s32 randInt(s32);
extern void obj114CamLine370();

struct obj114WaitFightUpdate_Struct {
  u8 pad0[0x2C];
  s32 unk2C;
  s32 unk30;
  u8 pad34[0x28];
  u8 *unk5C;
  u8 pad60[0x34];
  s16 unk94;
  u8 pad96[6];
  s32 unk9C;
};

void obj114WaitFightUpdate(struct obj114WaitFightUpdate_Struct *arg0, s32 arg1)
{
  u8 *inner;

  do {
    inner = arg0->unk5C;
  } while (0);
  if (obj114FightUpdate(arg0) == 0)
  {
    arg0->unk2C |= 0x80;
    *(s16 *)(inner + 0x78) = 1;
    arg0->unk94 = randInt(0x40) + 0x40;
    arg0->unk9C = arg0->unk30;
    gobjSetMidProc(arg0, (void *) obj114CamLine370);
  }
}
