#include "context.h"

extern void gobjSetMidProc(void *arg0, void *arg1);
extern void func_80133980();
extern void obj019Idle(s32 arg0, s32 arg1);

struct obj019Part1Lower_Struct2 {
    u8 pad[0x8];
    f32 unk8;
};

struct obj019Part1Lower_Struct1 {
    u8 pad[0x30];
    struct obj019Part1Lower_Struct2 *unk30;
};

struct obj019Part1Lower_Struct0 {
    u8 pad[0x4];
    struct obj019Part1Lower_Struct1 *unk4;
};

struct obj019Part1Lower_Struct3 {
    u8 pad[0x90];
    s16 unk90;
};

void obj019Part1Lower(struct obj019Part1Lower_Struct3 *arg0, struct obj019Part1Lower_Struct0 *arg1)
{
  s16 temp_v1;
  struct obj019Part1Lower_Struct2 *temp_v0;
  struct obj019Part1Lower_Struct3 *temp_a3;
  temp_a3 = arg0;
  temp_v0 = arg1->unk4->unk30;
  arg1->unk4->unk30->unk8 = (f32) (((f64) temp_v0->unk8) - 0.5);
  temp_v1 = temp_a3->unk90;
  temp_a3->unk90 = temp_v1 - 1;
  if (temp_v1 == 0)
  {
    arg1->unk4->unk30->unk8 = -60.0f;
    func_80133980(1, arg1);
    gobjSetMidProc(temp_a3, obj019Idle);
  }
}
