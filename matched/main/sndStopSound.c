#include "common.h"
extern void (*D_80047E0C[])(void);
extern void *D_800CBDA4;
extern u8 D_800CBDD0;
typedef struct { u16 a; u8 t; u8 p[3]; } sndServeCmds_Struct;
extern sndServeCmds_Struct D_800CBDD8[];
extern u32 D_801B5520;
extern s16 D_800CBAD8[];
typedef struct sndStartMusic_StructState {
    u8 a, b, c, d, e, f;
    u8 pad[2];
    s32 value;
} sndStartMusic_StructState;
#define state ((sndStartMusic_StructState *) D_800CBAD8)

extern void sndStopMusic(void);
extern void sndStopTrack(s32);

void sndStopSound(u32 arg0)
{
    s32 i;

    i = 0;
    if (D_800CBDD8[D_800CBDD0].p[0] != 0) {
        for (i = 0; i < 20; i += 4) {
            D_800CBDA4 = &((SndTrack *)&D_801B5520)[i];
            if ((((SndTrack *)D_800CBDA4)->id & 0x7FFF) == arg0) {
                ((SndTrack *)D_800CBDA4)->stopFadeLevel = 0xFF;
                ((SndTrack *)D_800CBDA4)->stopFadeStep = 0x100 / D_800CBDD8[D_800CBDD0].p[0];
                if (((SndTrack *)D_800CBDA4)->stopFadeStep == 0) {
                    ((SndTrack *)D_800CBDA4)->stopFadeStep = 1;
                }
            }
            D_800CBDA4 = &((SndTrack *)&D_801B5520)[i + 1];
            if ((((SndTrack *)D_800CBDA4)->id & 0x7FFF) == arg0) {
                ((SndTrack *)D_800CBDA4)->stopFadeLevel = 0xFF;
                ((SndTrack *)D_800CBDA4)->stopFadeStep = 0x100 / D_800CBDD8[D_800CBDD0].p[0];
                if (((SndTrack *)D_800CBDA4)->stopFadeStep == 0) {
                    ((SndTrack *)D_800CBDA4)->stopFadeStep = 1;
                }
            }
            D_800CBDA4 = &((SndTrack *)&D_801B5520)[i + 2];
            if ((((SndTrack *)D_800CBDA4)->id & 0x7FFF) == arg0) {
                ((SndTrack *)D_800CBDA4)->stopFadeLevel = 0xFF;
                ((SndTrack *)D_800CBDA4)->stopFadeStep = 0x100 / D_800CBDD8[D_800CBDD0].p[0];
                if (((SndTrack *)D_800CBDA4)->stopFadeStep == 0) {
                    ((SndTrack *)D_800CBDA4)->stopFadeStep = 1;
                }
            }
            D_800CBDA4 = &((SndTrack *)&D_801B5520)[i + 3];
            if ((((SndTrack *)D_800CBDA4)->id & 0x7FFF) == arg0) {
                ((SndTrack *)D_800CBDA4)->stopFadeLevel = 0xFF;
                ((SndTrack *)D_800CBDA4)->stopFadeStep = 0x100 / D_800CBDD8[D_800CBDD0].p[0];
                if (((SndTrack *)D_800CBDA4)->stopFadeStep == 0) {
                    ((SndTrack *)D_800CBDA4)->stopFadeStep = 1;
                }
            }
        }
    } else if (arg0 < 0x100) {
        if ((D_801B5520 & 0x7FFF) == arg0) {
            sndStopMusic();
        }
    } else {
        for (i = 0; i < 20; i++) {
            if ((((SndTrack *)&D_801B5520)[i].id & 0x7FFF) == arg0) {
                sndStopTrack(i);
            }
        }
    }
}
