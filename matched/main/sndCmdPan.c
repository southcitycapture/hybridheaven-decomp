#include "context.h"

extern u8 *D_800CBDA0;
extern struct sndCmdTempo_Struct *D_800CBDA4;
extern u8 gSndCurTrackIndex;

struct sndCmdPan_Struct {
    u8 pad[0x58];
    s16 unk58;
    u8 unk5A;
    u8 unk5B;
};

extern void sndSetPan(u8);

/* GGA: sndCmdPan */
void sndCmdPan(void) {
    u8 temp_v1;

    ((struct sndCmdPan_Struct *) D_800CBDA4)->unk5B = 0;
    temp_v1 = *D_800CBDA0;
    D_800CBDA0 += 1;
    ((struct sndCmdPan_Struct *) D_800CBDA4)->unk58 = (s16) (temp_v1 << 8);
    sndSetPan(gSndCurTrackIndex);
}
