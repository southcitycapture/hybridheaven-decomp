#include "context.h"
extern u8 gHiResVariant;


void gfxSetHiResVariant(s32 arg0) {
    s32 *p = &arg0;
    gHiResVariant = arg0;
}
