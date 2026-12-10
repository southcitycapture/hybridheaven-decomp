#include "context.h"

extern void func_800207D0(u16 id, u8 pan, u8 vol);

/* GGA: sndPlay */
void sndPlay(s32 arg0) {
    s32 *p = &arg0;
    func_800207D0(arg0 & 0xFFFF, 0, 0);
}
