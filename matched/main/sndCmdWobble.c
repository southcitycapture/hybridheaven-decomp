#include "context.h"

struct sndCmdWobble_Struct {
    u8 pad0[0x8D];
    u8 unk8D;
    u16 unk8E;
    s16 unk90;
    u8 unk92;
};

/* GGA: sndCmdWobble */
void sndCmdWobble(void) {
    ((struct sndCmdWobble_Struct *) D_800CBDA4)->unk92 = *D_800CBDA0;
    D_800CBDA0++;
    ((struct sndCmdWobble_Struct *) D_800CBDA4)->unk8E = (u16) (*D_800CBDA0 << 8);
    D_800CBDA0++;
    ((struct sndCmdWobble_Struct *) D_800CBDA4)->unk8E += *D_800CBDA0;
    D_800CBDA0++;
    ((struct sndCmdWobble_Struct *) D_800CBDA4)->unk8D = 0;
    ((struct sndCmdWobble_Struct *) D_800CBDA4)->unk90 = (s16) ((struct sndCmdWobble_Struct *) D_800CBDA4)->unk8D;
    if (((struct sndCmdWobble_Struct *) D_800CBDA4)->unk92 == 0) {
        ((SndTrack *)D_800CBDA4)->wobbleOffset = 0;
    }
}
