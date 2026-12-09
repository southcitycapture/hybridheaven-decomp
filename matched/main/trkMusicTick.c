#include "context.h"

extern void *D_800CBDA4;
extern void sndCmdPortamentoTick(void);
extern void sndCmdVibratoTick(void);
extern void trkSetPitch(void);
extern void trkEnvReleaseNow(void);
extern void trkEnvRelease(void);
extern void trkEnvTick(void);
extern s32 func_80023D04();
extern void func_80023A74(void);

typedef struct trkMusicTick_Struct {
    u8 pad0[6];
    u8 unk6;
    u8 pad7[0x1A];
    u8 unk21;
    u8 unk22;
    u8 pad23;
    u8 unk24;
    u8 pad25[0x4C - 0x25];
    u16 unk4C;
    u8 pad4E[0x7D - 0x4E];
    u8 unk7D;
    u8 pad7E[0x9A - 0x7E];
    u16 unk9A;
} trkMusicTick_Struct;

/* GGA: trkMusicTick */
void trkMusicTick(void) {
    u8 temp_v1;

    if (((trkMusicTick_Struct *) D_800CBDA4)->unk7D != 0) {
        sndCmdPortamentoTick();
    }
    if (((trkMusicTick_Struct *) D_800CBDA4)->unk9A != 0) {
        sndCmdVibratoTick();
    }
    if (((trkMusicTick_Struct *) D_800CBDA4)->unk6 & 2) {
        trkSetPitch();
    }
    if ((((trkMusicTick_Struct *) D_800CBDA4)->unk22 != 0) && (((trkMusicTick_Struct *) D_800CBDA4)->unk21 == 1)) {
        trkEnvReleaseNow();
        return;
    }
    temp_v1 = ((trkMusicTick_Struct *) D_800CBDA4)->unk24;
    if (temp_v1 != 0) {
        ((trkMusicTick_Struct *) D_800CBDA4)->unk24 = (u8) (temp_v1 - 1);
        if (((trkMusicTick_Struct *) D_800CBDA4)->unk24 == 0) {
            trkEnvRelease();
            return;
        }
    }
    if (((trkMusicTick_Struct *) D_800CBDA4)->unk4C != 0) {
        trkEnvTick();
    }
    if (((trkMusicTick_Struct *) D_800CBDA4)->unk6 & 1) {
        func_80023D04();
        return;
    }
    func_80023A74();
}
