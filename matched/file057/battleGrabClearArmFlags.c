#include "context.h"

typedef struct battleGrabClearArmFlags_Leaf {
    u8 pad0[0x6C];
    u16 unk6C;
} battleGrabClearArmFlags_Leaf;

typedef struct battleGrabClearArmFlags_Mid {
    u8 pad0[0x2C];
    battleGrabClearArmFlags_Leaf *unk2C;
} battleGrabClearArmFlags_Mid;

typedef struct battleGrabClearArmFlags_Struct {
    u8 pad0[0x1C];
    battleGrabClearArmFlags_Mid *unk1C;
    battleGrabClearArmFlags_Mid *unk20;
    battleGrabClearArmFlags_Mid *unk24;
    battleGrabClearArmFlags_Mid *unk28;
    battleGrabClearArmFlags_Mid *unk2C;
    battleGrabClearArmFlags_Mid *unk30;
} battleGrabClearArmFlags_Struct;

void battleGrabClearArmFlags(battleGrabClearArmFlags_Struct *arg0)
{
  short new_var;
  new_var = 0xFDFF;
  {
    battleGrabClearArmFlags_Leaf *temp_v0 = arg0->unk1C->unk2C;
    temp_v0->unk6C = (u16) (temp_v0->unk6C & new_var);
  }
  {
    battleGrabClearArmFlags_Leaf *temp_v1 = arg0->unk20->unk2C;
    temp_v1->unk6C = (u16) (temp_v1->unk6C & new_var);
  }
  {
    battleGrabClearArmFlags_Leaf *temp_a1 = arg0->unk24->unk2C;
    temp_a1->unk6C = (u16) (temp_a1->unk6C & new_var);
  }
  {
    battleGrabClearArmFlags_Leaf *temp_a2 = arg0->unk28->unk2C;
    temp_a2->unk6C = (u16) (temp_a2->unk6C & new_var);
  }
  {
    battleGrabClearArmFlags_Leaf *temp_a3 = arg0->unk2C->unk2C;
    temp_a3->unk6C = (u16) (temp_a3->unk6C & new_var);
  }
  {
    battleGrabClearArmFlags_Leaf *temp_t0 = arg0->unk30->unk2C;
    temp_t0->unk6C = (u16) (temp_t0->unk6C & new_var);
  }
}
