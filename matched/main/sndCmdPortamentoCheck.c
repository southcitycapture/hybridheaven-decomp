#include "context.h"

extern void sndCmdPortamentoCalc(void);
extern u8 gSndCurTrackIndex;
extern u8 *D_800CBDA0;
extern struct sndCmdTempo_Struct *D_800CBDA4;

struct sndCmdPortamentoCheck_Struct {
    u8 pad0[8];
    u8 *unk8;
    u8 padC[0x25 - 0xC];
    u8 unk25;
    u8 pad26[2];
    s32 unk28;
    u8 pad2C[0x7C - 0x2C];
    u8 unk7C;
    u8 unk7D;
    u8 pad7E[2];
    s32 unk80;
    u8 pad84[6];
    s16 unk8A;
    u8 unk8C;
};

#define OBJ ((struct sndCmdPortamentoCheck_Struct *)D_800CBDA4)

/* GGA: sndCmdPortamentoCheck */
void sndCmdPortamentoCheck(void) {
    s32 valid;
    s32 value;

    valid = *D_800CBDA0++ == 0xE4;
    if (valid) {
        if (gSndCurTrackIndex < 0x10 && OBJ->unk8A == 0) {
            OBJ->unk8C = 0;
            OBJ->unk7C = *D_800CBDA0;
            D_800CBDA0++;
            OBJ->unk7D = *D_800CBDA0;
            D_800CBDA0++;
            value = *D_800CBDA0++;
            value = (value - OBJ->unk25) << 8;
            OBJ->unk80 = OBJ->unk28 + value;
            sndCmdPortamentoCalc();
        } else {
            D_800CBDA0 += 3;
        }
        OBJ->unk8 = D_800CBDA0;
    }
}
