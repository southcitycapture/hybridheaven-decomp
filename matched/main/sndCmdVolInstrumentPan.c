#include "context.h"

extern void sndCmdVolume(void);
extern void sndCmdInstrument(void);
extern void sndCmdPan(void);

/* GGA: sndCmdVolInstrumentPan */
void sndCmdVolInstrumentPan(void) {
    sndCmdVolume();
    sndCmdInstrument();
    sndCmdPan();
}
