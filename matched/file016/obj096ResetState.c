#include "context.h"

extern u8 D_8024F514;
extern u8 D_8024F520;
extern u8 D_8024F521;
extern s16 D_8024F522;

void obj096ResetState(void) {
    D_8024F522 = D_8024F520 = D_8024F521 = D_8024F514 = 0;
}
