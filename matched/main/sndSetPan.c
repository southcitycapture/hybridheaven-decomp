#include "common.h"
extern void (*D_80047E0C[])(void);

extern s32 alGlobals;
extern u8 D_800CBAB8;
extern u8 D_800CBBE0[];
extern void *D_800CBDA4;
extern void alSynSetPan(s32, void *, s32, s32);

typedef struct sndSetPan_Struct {
    u8 pad0[6];
    u8 unk6;
    u8 pad7[0x58 - 7];
    u16 unk58;
    u8 pad5A[0xAC - 0x5A];
    s16 unkAC;
    u8 padAE[0xCA - 0xAE];
    s16 unkCA;
} sndSetPan_Struct;

typedef struct sndSetPan_Ent {
    u8 pad[0x1C];
} sndSetPan_Ent;

/* GGA: sndSetPan */
void sndSetPan(u8 arg0) {
    s16 temp_a0;
    s16 var_v0;
    s32 temp_a3;

    temp_a3 = arg0 & 0xFF;
    if (temp_a3 < 0x10) {
        ((sndSetPan_Struct *)D_800CBDA4)->unk6 |= 1;
        if (D_800CBAB8 != 0) {
            var_v0 = 0x40;
        } else {
            temp_a0 = ((sndSetPan_Struct *)D_800CBDA4)->unkCA;
            var_v0 = (((sndSetPan_Struct *)D_800CBDA4)->unk58 >> 8) & 0x7F;
            var_v0 += ((sndSetPan_Struct *)D_800CBDA4)->unkAC;
            if (temp_a0 != 0) {
                var_v0 += temp_a0 / 256;
            }
            if (var_v0 < 0) {
                var_v0 = 0;
            } else if (var_v0 >= 0x80) {
                var_v0 = 0x7F;
            }
        }
        alSynSetPan(alGlobals, &((sndSetPan_Ent *)D_800CBBE0)[temp_a3], var_v0 & 0xFF, temp_a3);
    }
}
