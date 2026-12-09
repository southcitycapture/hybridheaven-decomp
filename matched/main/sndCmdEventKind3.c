#include "context.h"

extern void sndCmdEventValue(u8 arg0);

/* GGA: sndCmdEventKind3 */
void sndCmdEventKind3(void) {
    sndCmdEventValue(3);
}
