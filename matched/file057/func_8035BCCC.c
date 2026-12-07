#include "common.h"
extern s32 D_8038CC14;
void func_800058DC(void *arg0, void *arg1);
void func_80020718(s32 arg0);
struct func_8035B234_Struct {
    u8 pad[0x4C];
    u16 unk4C;
    u16 unk4E;
};
void func_8035B234(struct func_8035B234_Struct *arg0, s32 arg1);
struct func_8035BCCC_Struct {
    u8 pad0[0x3E];
    u16 unk3E;
    u8 pad1[0xC];
    u16 unk4C;
};

extern void func_8035B9AC();

void func_8035BCCC(struct func_8035BCCC_Struct *arg0, s32 arg1)
{
  if (((u8 *) D_8038CC14)[0x31] == 1)
  {
    func_80020718(0x108);
    ((u8 *) D_8038CC14)[0x31] = 2;
    arg0->unk3E = 0;
    func_800058DC(arg0, (void *) func_8035B9AC);
    return;
  }
  if (arg0->unk3E++ >= 0x29)
  {
    arg0->unk4C++;
    func_800058DC(arg0, (void *) func_8035B234);
  }
}
