#include "context.h"

extern void sndCmdEventValue(u8 arg0);

/* GGA: sndCmdEventKind2 */
void sndCmdEventKind2(void) {
    sndCmdEventValue(2);
}
