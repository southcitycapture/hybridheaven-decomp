#include "context.h"

extern s8 D_800CBACD;
extern u8 D_800CBACE;

void sndMusicDuckOff(void) {
    if (D_800CBACE != 0) {
        D_800CBACD = 4;
    }
}
