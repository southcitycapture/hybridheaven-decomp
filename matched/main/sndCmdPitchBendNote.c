#include "context.h"

typedef struct sndCmdPitchBendNote_Struct {
    u8 pad0[0x28];
    s32 unk28;
    u8 pad2C[0x7C - 0x2C];
    u8 unk7C;
    u8 unk7D;
    u8 pad7E[0x80 - 0x7E];
    s32 unk80;
    s32 unk84;
    u8 unk88;
    u8 unk89;
    s16 unk8A;
    u8 unk8C;
} sndCmdPitchBendNote_Struct;

extern s32 sndCmdPortamentoCalc();

/* GGA: sndCmdPitchBendNote */
void sndCmdPitchBendNote(void) {
    if (((sndCmdPitchBendNote_Struct *) D_800CBDA4)->unk8C == 0) {
        ((sndCmdPitchBendNote_Struct *) D_800CBDA4)->unk7C = ((sndCmdPitchBendNote_Struct *) D_800CBDA4)->unk88;
        ((sndCmdPitchBendNote_Struct *) D_800CBDA4)->unk7D = ((sndCmdPitchBendNote_Struct *) D_800CBDA4)->unk89;
        ((sndCmdPitchBendNote_Struct *) D_800CBDA4)->unk80 = ((sndCmdPitchBendNote_Struct *) D_800CBDA4)->unk28;
        ((sndCmdPitchBendNote_Struct *) D_800CBDA4)->unk28 = ((sndCmdPitchBendNote_Struct *) D_800CBDA4)->unk28 - ((sndCmdPitchBendNote_Struct *) D_800CBDA4)->unk8A;
        sndCmdPortamentoCalc();
        return;
    }
    ((sndCmdPitchBendNote_Struct *) D_800CBDA4)->unk80 = ((sndCmdPitchBendNote_Struct *) D_800CBDA4)->unk28;
    ((sndCmdPitchBendNote_Struct *) D_800CBDA4)->unk28 = ((sndCmdPitchBendNote_Struct *) D_800CBDA4)->unk84;
    ((sndCmdPitchBendNote_Struct *) D_800CBDA4)->unk7D = 1;
}
