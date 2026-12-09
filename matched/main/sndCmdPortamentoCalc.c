#include "common.h"
struct sndCmdTempo_Struct {
    u8 pad[0x18];
    s16 unk18;
    u8 pad2[0x1D - 0x1A];
    u8 unk1D;
};
extern struct sndCmdTempo_Struct *D_800CBDA4;


struct sndCmdPortamentoCalc_Struct {
    u8 pad0[0x18];
    u16 unk18;
    u8 pad1[0x28 - 0x1A];
    s32 unk28;
    u8 pad2[0x7D - 0x2C];
    u8 unk7D;
    u8 pad3[0x80 - 0x7E];
    s32 unk80;
    s32 unk84;
};

/* GGA: sndCmdPortamentoCalc */
void sndCmdPortamentoCalc(void)
{
    s32 divisor;
    s32 temp_a0;

    divisor = (s32) (((((u32) (((struct sndCmdPortamentoCalc_Struct *) D_800CBDA4)->unk7D << 0x10)) / ((struct sndCmdPortamentoCalc_Struct *) D_800CBDA4)->unk18) + 1) & 0xFFFF);
    temp_a0 = ((struct sndCmdPortamentoCalc_Struct *) D_800CBDA4)->unk80 - ((struct sndCmdPortamentoCalc_Struct *) D_800CBDA4)->unk28;
    ((struct sndCmdPortamentoCalc_Struct *) D_800CBDA4)->unk84 = temp_a0 / divisor;
    if (((struct sndCmdPortamentoCalc_Struct *) D_800CBDA4)->unk84 == 0) {
        if (temp_a0 < 0) {
            ((struct sndCmdPortamentoCalc_Struct *) D_800CBDA4)->unk84 = ((struct sndCmdPortamentoCalc_Struct *) D_800CBDA4)->unk84 - 1;
            return;
        }
        ((struct sndCmdPortamentoCalc_Struct *) D_800CBDA4)->unk84 = ((struct sndCmdPortamentoCalc_Struct *) D_800CBDA4)->unk84 + 1;
    }
}
