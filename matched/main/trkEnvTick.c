#include "context.h"

typedef struct trkEnvTick_Struct {
    u8 pad0[0x49];
    u8 unk49;
    u8 pad4A[2];
    u16 unk4C;
    u8 pad4E[0xB6 - 0x4E];
    u16 unkB6;
} trkEnvTick_Struct;

/* GGA: trkEnvTick */
void trkEnvTick(void) {

    ((trkEnvTick_Struct *)D_800CBDA4)->unk4C--;
    if (((trkEnvTick_Struct *)D_800CBDA4)->unkB6 != 0) {
        ((trkEnvTick_Struct *)D_800CBDA4)->unkB6--;
    }
    if (((trkEnvTick_Struct *)D_800CBDA4)->unk4C == 0) {
        switch (((trkEnvTick_Struct *)D_800CBDA4)->unk49) {
        case 0:
            trkEnvDecay();
            return;
        case 1:
            trkEnvSustain();
            break;
        }
    }
}
