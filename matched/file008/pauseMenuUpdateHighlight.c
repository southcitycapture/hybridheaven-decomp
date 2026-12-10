#include "context.h"

typedef struct pauseMenuUpdateHighlight_Struct {
    u8 pad0[0x10];
    struct pauseMenuUpdateHighlight_Struct *unk10;
} pauseMenuUpdateHighlight_Struct;

extern void dobjSetPaletteColors(void *, s32, s32);
extern void dobjSetPaletteColor(void *, s32);
extern pauseMenuUpdateHighlight_Struct *gPauseMenuFrames;
extern pauseMenuUpdateHighlight_Struct *gPauseMenuLabels;

void pauseMenuUpdateHighlight(u8 *arg0)
{
  s8 var_s0;
  pauseMenuUpdateHighlight_Struct *var_s2;
  pauseMenuUpdateHighlight_Struct *var_s1;
 var_s0 = 0; var_s1 = gPauseMenuFrames; var_s2 = gPauseMenuLabels; do {
    if (var_s0 == arg0[0xA2])
    {
      dobjSetPaletteColors(var_s1, 6, 7);
      dobjSetPaletteColor(var_s2, 1);
    }
    else
    {
      dobjSetPaletteColors(var_s1, 8, 9);
      dobjSetPaletteColor(var_s2, 2);
    }
    var_s1 = var_s1->unk10;
    var_s0 += 1;
    var_s2 = var_s2->unk10;
  }
  while (var_s0 < 4);
}
