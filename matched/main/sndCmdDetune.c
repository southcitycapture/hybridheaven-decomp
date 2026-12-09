#include "context.h"

struct sndCmdDetune_Struct {
    u8 pad[0x30];
    s16 unk30;
};

/* GGA: sndCmdDetune */
void sndCmdDetune(void) {
    ((struct sndCmdDetune_Struct *) D_800CBDA4)->unk30 = *((s8 *) D_800CBDA0) * 4;
    D_800CBDA0++;
}
