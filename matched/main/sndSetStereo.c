#include "context.h"

extern void sndSetPan(s32);

typedef struct sndSetStereo_Struct {
    u32 unk0;
    u8 pad4[0xD8 - 0x4];
} sndSetStereo_Struct;

/* GGA: sndSetStereo */
void sndSetStereo(void) {
    sndSetStereo_Struct *ptr;
    s32 i;

    if (D_800CBAB8 != 0) {
        D_800CBAB8 = 0;
        for (i = 0, ptr = (sndSetStereo_Struct *)&D_801B5520; i != 16; i++, ptr++) {
            D_800CBDA4 = ptr;
            if (((sndSetStereo_Struct *)D_800CBDA4)->unk0 != 0) {
                sndSetPan(i & 0xFF);
            }
        }
    }
}
