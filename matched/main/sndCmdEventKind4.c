#include "context.h"

extern void sndCmdEventValue(u8 arg0);

/* GGA: sndCmdEventKind4 */
void sndCmdEventKind4(void) {
    sndCmdEventValue(4);
}
