#include "context.h"

extern void sndSetPan(s32);
extern u8 D_800CBAB8;
extern void *D_800CBDA4;
extern u32 D_801B5520;

typedef struct sndSetMono_Struct {
    u32 value;
    u8 pad[0xD4];
} sndSetMono_Struct;

/* GGA: sndSetMono */
void sndSetMono(void) {
    s32 i;
    sndSetMono_Struct *ptr;

    if (D_800CBAB8 == 0) {
        D_800CBAB8 = 1;
        for (i = 0, ptr = (sndSetMono_Struct *)&D_801B5520; i != 0x10; i++, ptr++) {
            D_800CBDA4 = ptr;
            if (((sndSetMono_Struct *)D_800CBDA4)->value != 0) {
                sndSetPan(i & 0xFF);
            }
        }
    }
}
