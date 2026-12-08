#include "context.h"

extern void func_800207D0(u16 id, u8 pan, u8 vol);

/* GGA: sndPlayVol */
void func_800207A0(u16 arg0, u8 arg1) {
    func_800207D0(arg0, 0, arg1);
}
