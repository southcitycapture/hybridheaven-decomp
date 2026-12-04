#include "common.h"
extern void func_800058DC(void *, void *);
typedef struct func_80244AB0_Node {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x2];
    s16 unk12;
} func_80244AB0_Node;
typedef struct func_80244AB0_Mid {
    u8 pad0[0x2C];
    func_80244AB0_Node *unk2C;
} func_80244AB0_Mid;
typedef struct func_80244AB0_Struct {
    u8 pad0[0x24];
    func_80244AB0_Mid *unk24;
} func_80244AB0_Struct;
s32 func_80244AB0(func_80244AB0_Struct *arg0);

extern s32 func_8012C6B4(s32);
extern void func_80246488();

struct func_80246410_Struct {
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

void func_80246410(struct func_80246410_Struct *arg0, s32 arg1)
{
  u8 *inner;

  do {
    inner = arg0->unk5C;
  } while (0);
  if (func_80244AB0(arg0) == 0)
  {
    arg0->unk2C |= 0x80;
    *(s16 *)(inner + 0x78) = 1;
    arg0->unk94 = func_8012C6B4(0x40) + 0x40;
    arg0->unk9C = arg0->unk30;
    func_800058DC(arg0, (void *) func_80246488);
  }
}
