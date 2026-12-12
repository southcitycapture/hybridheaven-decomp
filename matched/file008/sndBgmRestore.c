#include "context.h"

extern void sndPlayMusic(u16);
extern s16 D_801BBBFE;
extern s16 D_801BBC00;
extern s16 D_801BBC02;
extern s16 D_801BBC04;

s32 sndBgmRestore(void) {
    sndPlayMusic(D_801BBBFE);
    sndPlayMusic(D_801BBC00);
    sndPlayMusic(D_801BBC02);
    sndPlayMusic(D_801BBC04);
    return 1;
}
