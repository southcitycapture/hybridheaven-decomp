#include "context.h"
extern u8 *D_800CBDA0;


/* GGA: sndCmdSkip1 */
void sndCmdSkip1(void) {
    D_800CBDA0 += 1;
}
