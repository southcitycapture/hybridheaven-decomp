#include "context.h"

struct sndCmdPortamentoTickSe_Struct {
    u8 pad0[0x6];
    u8 unk6;
    u8 pad1[0x28 - 0x7];
    s32 unk28;
    u8 pad2[0x7C - 0x2C];
    u8 unk7C;
    u8 pad3[0x84 - 0x7D];
    s32 unk84;
    u8 pad4[0x8C - 0x88];
    u8 unk8C;
};

/* GGA: sndCmdPortamentoTickSe */
void sndCmdPortamentoTickSe(void) {
    extern void sndCmdGlideTick();

    if (((struct sndCmdPortamentoTickSe_Struct *) D_800CBDA4)->unk8C == 0) {
        if (((struct sndCmdPortamentoTickSe_Struct *) D_800CBDA4)->unk7C == 0) {
            ((struct sndCmdPortamentoTickSe_Struct *) D_800CBDA4)->unk6 = (u8) (((struct sndCmdPortamentoTickSe_Struct *) D_800CBDA4)->unk6 | 2);
            ((struct sndCmdPortamentoTickSe_Struct *) D_800CBDA4)->unk28 = (s32) (((struct sndCmdPortamentoTickSe_Struct *) D_800CBDA4)->unk28 + ((struct sndCmdPortamentoTickSe_Struct *) D_800CBDA4)->unk84);
        }
    } else {
        sndCmdGlideTick();
    }
}
