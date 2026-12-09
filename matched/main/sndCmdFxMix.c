#include "common.h"
extern s32 alGlobals;
extern u8 gSndCurTrackIndex;
extern u8 D_800CBBE0[];
extern u8 *D_800CBDA0;
struct sndCmdTempo_Struct {
    u8 pad[0x18];
    s16 unk18;
    u8 pad2[0x1D - 0x1A];
    u8 unk1D;
};
extern struct sndCmdTempo_Struct *D_800CBDA4;
extern void alSynSetFXMix(s32, void *, u8);


struct sndCmdFxMix_Struct {
    u32 unk0;
    u8 pad4[0xC];
    u8 unk10;
};
extern u8 D_800CBAD0[];

/* GGA: sndCmdFxMix */
void sndCmdFxMix(void) {
    s32 var_a0;
    u8 var_a2;
    struct sndCmdFxMix_Struct *ptr;

    ptr = (struct sndCmdFxMix_Struct *) D_800CBDA4;
    if ((ptr->unk0 & 0x7FFF) < 0x100U) {
        var_a0 = 0;
    } else {
        var_a0 = 1;
    }
    var_a2 = *D_800CBDA0;
    D_800CBDA0 += 1;
    var_a2 += D_800CBAD0[var_a0];
    if (var_a2 >= 0x80) {
        var_a2 = 0x7F;
    }
    if (var_a2 != ptr->unk10) {
        ptr->unk10 = var_a2;
        alSynSetFXMix(alGlobals, D_800CBBE0 + gSndCurTrackIndex * 0x1C, var_a2);
    }
}
