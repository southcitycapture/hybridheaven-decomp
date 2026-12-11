#include "common.h"
#define LP(p, l) LQ(p, l)
#define LQ(p, l) p##_##l
extern u8 D_800CBAB0;
extern u8 D_800CBAB1;
extern u16 gSndTicks;
extern s32 D_800CBB48;
extern u16 D_800CBB4C;
extern u8 D_800CBDB0[];
extern u8 D_800CBDB3;
extern u8 D_800CBDD0;
extern void (*D_80047E0C[])(void);
void sndInitVoices(void);
void sndServeVariations(void);
void sndServeCmds(void);
extern void sndStartMusic();
void sndLoadMusicStep(void);
void sndFadeOutMusicSlot(u8 arg0);
void sndUpdateTracks(void);


extern void sndServeRequests(void);
s32 sndPlayerHandler(s32 arg0) {
    u32 w;
    u8 *end;
    u8 *p;

    if (D_800CBAB0 != 0) {
        if (D_800CBAB0 == 8) {
            sndInitVoices();
        }
        D_800CBAB0--;
    } else {
        p = D_800CBDB0;
        if (D_800CBB4C != 0) {
            sndLoadMusicStep();
        } else {
            end = D_800CBDB0 + 3;
loop:
            if (*p != 0) {
                if ((s32)(w = *p) < 0xF0) {
                    D_800CBB48 = *p;
                    sndStartMusic(end, w);
                } else {
                    sndFadeOutMusicSlot(w & 0xF);
                }
                *p = 0;
            } else {
                p++;
                if (p != end) {
                    goto loop;
                }
            }
        }
        if (D_800CBDB3 != 0) {
            sndServeVariations();
        }
        if (D_800CBDD0 != 0) {
            sndServeCmds();
        }
        if (D_800CBAB1 == 0) {
            sndServeRequests();
        }
        sndUpdateTracks();
        gSndTicks++;
    }
    return 0x1388;
}
