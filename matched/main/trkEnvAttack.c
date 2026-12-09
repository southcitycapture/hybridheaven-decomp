#include "context.h"

extern s32 func_80023D04(void);
extern void trkEnvDecay(void);

struct trkEnvAttack_Struct {
    u8 pad[0x49];
    u8 unk49;
    u16 unk4A;
    u16 unk4C;
    u16 unk4E;
};

/* GGA: trkEnvAttack */
void trkEnvAttack(void) {
    ((struct trkEnvAttack_Struct *) D_800CBDA4)->unk4C = 0;
    if (((struct trkEnvAttack_Struct *) D_800CBDA4)->unk4E != 0) {
        ((struct trkEnvAttack_Struct *) D_800CBDA4)->unk4A = 0x20;
        func_80023D04();
        ((struct trkEnvAttack_Struct *) D_800CBDA4)->unk49 = 0;
        ((struct trkEnvAttack_Struct *) D_800CBDA4)->unk4A = 0x100;
        ((struct trkEnvAttack_Struct *) D_800CBDA4)->unk4C = ((struct trkEnvAttack_Struct *) D_800CBDA4)->unk4E;
        func_80023D04();
        return;
    }
    ((struct trkEnvAttack_Struct *) D_800CBDA4)->unk4A = 0x100;
    func_80023D04();
    trkEnvDecay();
}
