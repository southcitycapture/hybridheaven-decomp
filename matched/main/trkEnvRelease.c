#include "context.h"

struct trkEnvRelease_Struct {
    u8 pad0[0x49];
    u8 unk49;
    u16 unk4A;
    u16 unk4C;
    u8 pad4E[8];
    u16 unk56;
};

/* GGA: trkEnvRelease */
void trkEnvRelease(void) {
    ((struct trkEnvRelease_Struct *) D_800CBDA4)->unk49 = 3;
    ((struct trkEnvRelease_Struct *) D_800CBDA4)->unk4A = 0;
    ((struct trkEnvRelease_Struct *) D_800CBDA4)->unk4C = ((struct trkEnvRelease_Struct *) D_800CBDA4)->unk56;
    func_80023D04();
}
