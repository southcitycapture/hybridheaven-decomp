#include "context.h"

extern s32 gMainWork;

void gobjPauseInit(void) {
    s32 *p = (s32 *) ((u8 *) &gMainWork + 0x429C);
    *p = *p;
}
