#include "context.h"

typedef struct sndCmdTie_Struct {
    u8 pad0[6];
    u8 unk6;
    u8 pad7[0x1A];
    u8 unk21;
    u8 unk22;
    u8 pad23;
    u8 unk24;
    u8 pad25[0x27];
    u16 unk4C;
} sndCmdTie_Struct;

extern s32 func_80023D04(void);
extern void trkEnvTick(void *);

/* GGA: sndCmdTie */
void sndCmdTie(void) {
    s32 temp_v1;

    ((sndCmdTie_Struct *) D_800CBDA4)->unk21 = *D_800CBDA0;
    D_800CBDA0 += 1;
    ((sndCmdTie_Struct *) D_800CBDA4)->unk22 = *D_800CBDA0;
    D_800CBDA0 += 1;
    if ((s32) gSndCurTrackIndex < 0x10) {
        temp_v1 = ((sndCmdTie_Struct *) D_800CBDA4)->unk22;
        if (temp_v1 == 0) {
            ((sndCmdTie_Struct *) D_800CBDA4)->unk24 = 0;
        } else {
            ((sndCmdTie_Struct *) D_800CBDA4)->unk24 = (u8) ((s32) (((sndCmdTie_Struct *) D_800CBDA4)->unk21 * temp_v1) >> 7);
            if (((sndCmdTie_Struct *) D_800CBDA4)->unk24 == 0) {
                ((sndCmdTie_Struct *) D_800CBDA4)->unk24 = 1;
            }
        }
        ((sndCmdTie_Struct *) D_800CBDA4)->unk6 = (u8) (((sndCmdTie_Struct *) D_800CBDA4)->unk6 | 1);
        if (((sndCmdTie_Struct *) D_800CBDA4)->unk4C != 0) {
            trkEnvTick(&D_800CBDA4);
        }
        if (((sndCmdTie_Struct *) D_800CBDA4)->unk6 & 1) {
            func_80023D04();
        }
    }
}
