#include "context.h"

extern void sndRequest(u16 id, u8 pan, u8 vol);

void sndPlay2(s32 arg0) {
    s32 *p = &arg0;
    sndRequest(arg0 & 0xFFFF, 0, 0);
}
