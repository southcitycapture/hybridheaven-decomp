#include "context.h"

struct trkSeTick_Struct {
    u8 pad0[6];
    u8 unk6;
    u8 pad7[0x45];
    u16 unk4C;
    u8 pad4E[0x2F];
    u8 unk7D;
    u8 pad7E[0x1C];
    u16 unk9A;
};

extern void *D_800CBDA4;

extern void trkSetPitch(void);
extern s32 func_80023D04();
extern void trkEnvTick(void);
extern void sndCmdVibratoStep();
extern void sndCmdPortamentoTickSe(void);

/* GGA: trkSeTick */
void trkSeTick(void) {
    struct trkSeTick_Struct *temp_v0;

    temp_v0 = (struct trkSeTick_Struct *) D_800CBDA4;
    if (temp_v0->unk7D != 0) {
        sndCmdPortamentoTickSe();
        temp_v0 = (struct trkSeTick_Struct *) D_800CBDA4;
    }
    if (temp_v0->unk9A != 0) {
        sndCmdVibratoStep();
        temp_v0 = (struct trkSeTick_Struct *) D_800CBDA4;
    }
    if (temp_v0->unk6 & 2) {
        trkSetPitch();
        temp_v0 = (struct trkSeTick_Struct *) D_800CBDA4;
    }
    if (temp_v0->unk4C != 0) {
        trkEnvTick();
        temp_v0 = (struct trkSeTick_Struct *) D_800CBDA4;
    }
    if (temp_v0->unk6 & 1) {
        func_80023D04();
    }
}
