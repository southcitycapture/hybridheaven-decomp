#include "context.h"
extern u8 gItemMenuLoaded;


void itemMenuSetLoaded(s32 arg0) {
    s32 *p = &arg0;
    gItemMenuLoaded = arg0;
}
