#include "context.h"

extern void alSynSetFXParam(s32, s32, s32, s32 *);
extern void alSynSetFXMix(s32, void *, u8);
extern s32 D_800479CC;
extern s32 D_800479D0;
extern s32 alGlobals;
extern u8 gSndCurTrackIndex;
extern u8 D_800CBBE0[];
extern s32 D_800CBE08;

/* GGA: sndCmdFxParams */
void sndCmdFxParams(void) {
    u8 temp_v1;
    u8 temp_v1_2;
    u8 temp_a2;
    s32 sp20;

    if (((SndTrack *)D_800CBDA4)->fxmix != 0) {
        alSynSetFXMix(alGlobals, (gSndCurTrackIndex * 0x1C) + D_800CBBE0, 0);
    }
    temp_v1 = *D_800CBDA0;
    D_800CBDA0 += 1;
    sp20 = temp_v1 * 0x28;
    if (sp20 == 0) {
        sp20 = D_800479CC;
    }
    alSynSetFXParam(alGlobals, D_800CBE08, 3, &sp20);
    temp_v1_2 = *D_800CBDA0;
    D_800CBDA0 += 1;
    sp20 = temp_v1_2 << 7;
    if (sp20 == 0) {
        sp20 = D_800479D0;
    }
    alSynSetFXParam(alGlobals, D_800CBE08, 4, &sp20);
    temp_a2 = ((SndTrack *)D_800CBDA4)->fxmix;
    if (temp_a2 != 0) {
        alSynSetFXMix(alGlobals, (gSndCurTrackIndex * 0x1C) + D_800CBBE0, temp_a2);
    }
}
