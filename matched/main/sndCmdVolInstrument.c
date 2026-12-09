#include "context.h"

extern void sndCmdInstrument(void);
extern void sndCmdVolume(void);

/* GGA: sndCmdVolInstrument */
void sndCmdVolInstrument(void) {
    sndCmdVolume();
    sndCmdInstrument();
}
