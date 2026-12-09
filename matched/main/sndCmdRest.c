#include "context.h"

struct sndCmdRest_Struct {
    u8 pad0[0xE];
    u8 unkE;
    u8 unkF;
    u8 pad10[0x11];
    u8 unk21;
    u8 unk22;
};

extern void alSynSetVol(s32, void *, s32, s32);
extern s32 alGlobals;
extern u8 D_800CBBE0[];

/* GGA: sndCmdRest */
void sndCmdRest(void) {
    if (((struct sndCmdRest_Struct *) D_800CBDA4)->unkE != 0) {
        ((struct sndCmdRest_Struct *) D_800CBDA4)->unkF = 1;
        alSynSetVol(alGlobals, D_800CBBE0 + gSndCurTrackIndex * 0x1C, 0, 0x1388);
    }
    ((struct sndCmdRest_Struct *) D_800CBDA4)->unk21 = *D_800CBDA0;
    D_800CBDA0 += 1;
    ((struct sndCmdRest_Struct *) D_800CBDA4)->unk22 = 1;
}
