#include "common.h"

s32 gobjFind(u32);
void gobjReplace(s32, void *);
extern u8 gBootLogoDesc[];

void bootWaitThenStartLogo(s32 arg0, s32 arg1) {
    if (gobjFind(0x30000010) == 0) {
        gobjReplace(arg0, gBootLogoDesc);
    }
}
