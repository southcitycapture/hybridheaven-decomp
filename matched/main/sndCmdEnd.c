#include "context.h"

struct sndCmdEnd_Struct {
    s32 unk0;
    u8 unk4;
    u8 pad5[9];
    u8 unkE;
    u8 unkF;
};

extern void alSynSetVol(s32, void *, s32, s32);
extern s32 alGlobals;
extern u8 D_800CBBE0[];

/* GGA: sndCmdEnd */
void sndCmdEnd(void) {
    if (((struct sndCmdEnd_Struct *) D_800CBDA4)->unkE != 0) {
        ((struct sndCmdEnd_Struct *) D_800CBDA4)->unkF = 1;
        alSynSetVol(alGlobals, D_800CBBE0 + gSndCurTrackIndex * 0x1C, 0, 0x1388);
    }
    ((struct sndCmdEnd_Struct *) D_800CBDA4)->unk0 = 0;
    ((struct sndCmdEnd_Struct *) D_800CBDA4)->unk4 = ((struct sndCmdEnd_Struct *) D_800CBDA4)->unk0;
}
