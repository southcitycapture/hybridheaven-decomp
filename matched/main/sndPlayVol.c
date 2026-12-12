#include "context.h"

extern void sndRequest(u16 id, u8 pan, u8 vol);

/* GGA: sndPlayVol */
void sndPlayVol(u16 arg0, u8 arg1) {
    sndRequest(arg0, 0, arg1);
}
