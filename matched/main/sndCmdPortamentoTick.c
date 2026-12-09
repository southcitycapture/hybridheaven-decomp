#include "context.h"

struct sndCmdPortamentoTick_Struct {
    u8 pad_0[6];
    u8 unk6;
    u8 pad_7[0x21];
    s32 unk28;
    u8 pad_2C[0x50];
    u8 unk7C;
    u8 unk7D;
    u8 pad_7E[2];
    s32 unk80;
    s32 unk84;
    u8 pad_88[4];
    u8 unk8C;
};

extern void sndCmdGlideTick();

/* GGA: sndCmdPortamentoTick */
void sndCmdPortamentoTick(void)
{
  long temp_v1;
  if (((struct sndCmdPortamentoTick_Struct *) D_800CBDA4)->unk8C == 0)
  {
    temp_v1 = ((struct sndCmdPortamentoTick_Struct *) D_800CBDA4)->unk7C;
    if (temp_v1 != 0)
    {
      ((struct sndCmdPortamentoTick_Struct *) D_800CBDA4)->unk7C = (u8) (temp_v1 - 1);
      return;
    }
    ((struct sndCmdPortamentoTick_Struct *) D_800CBDA4)->unk6 = (u8) (((struct sndCmdPortamentoTick_Struct *) D_800CBDA4)->unk6 | 2);
    ((struct sndCmdPortamentoTick_Struct *) D_800CBDA4)->unk7D = (u8) (((struct sndCmdPortamentoTick_Struct *) D_800CBDA4)->unk7D - 1);
    if (((struct sndCmdPortamentoTick_Struct *) D_800CBDA4)->unk7D != 0)
    {
      ((struct sndCmdPortamentoTick_Struct *) D_800CBDA4)->unk28 = ((struct sndCmdPortamentoTick_Struct *) D_800CBDA4)->unk28 + ((struct sndCmdPortamentoTick_Struct *) D_800CBDA4)->unk84;
      return;
    }
    ((struct sndCmdPortamentoTick_Struct *) D_800CBDA4)->unk28 = ((struct sndCmdPortamentoTick_Struct *) D_800CBDA4)->unk80;
    return;
  }
  sndCmdGlideTick((void **) &D_800CBDA4);
}
