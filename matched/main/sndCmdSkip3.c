#include "context.h"
extern u8 *D_800CBDA0;


void sndCmdSkip3(void) {
    D_800CBDA0 += 3;
}
