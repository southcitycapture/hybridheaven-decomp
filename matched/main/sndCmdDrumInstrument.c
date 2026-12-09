#include "context.h"

struct sndCmdDrumInstrument_Struct {
    u8 pad0[0xD];
    u8 unkD;
    u8 pad1[0x25 - 0xE];
    u8 unk25;
};

extern s8 D_8004889C[];
extern struct sndCmdDrumInstrument_Struct *D_800CBDA4;
extern void sndCmdInstrumentSetup(s8 *);

/* GGA: sndCmdDrumInstrument */
void sndCmdDrumInstrument(void)
{
  struct sndCmdDrumInstrument_Struct *temp_v0;
  s8 *temp_a0;
  temp_v0 = D_800CBDA4;
  temp_a0 = (s8 *) (D_8004889C + ((temp_v0->unk25 * 8) - 0x240));
  temp_v0->unkD = temp_a0[0];
  temp_a0 = temp_a0 + 1;
  sndCmdInstrumentSetup(temp_a0);
}
