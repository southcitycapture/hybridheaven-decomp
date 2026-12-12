#include "context.h"

extern s32 battleStartFromField(s32);
extern unsigned short roomQueueStateMask(s32);
extern void sndPlay2(s32);
extern s32 sndBgmSave(void);
extern void obj171StartFade();
extern f32 D_80258778;

typedef struct obj171StartBattle_Arg0 {
    u8 pad0[0x3C];
    s16 unk3C;
} obj171StartBattle_Arg0;

void obj171StartBattle(obj171StartBattle_Arg0 *arg0, void *arg1)
{
  extern void gobjSetMidProc();
  if (battleStartFromField(D_8025A290) != 0)
  {
    *((s16 *) (gGameWork + 0x3A4)) = 0;
    roomQueueStateMask(0);
    sndPlay2(7);
    *((f32 *) ((*((u8 **) ((*((u8 **) (gGameWork + 0xE0))) + 0x2C))) + 0x4)) = -95.0f;
    *((f32 *) ((*((u8 **) ((*((u8 **) (gGameWork + 0xE0))) + 0x2C))) + 0x8)) = -470.0f;
    *((f32 *) ((*((u8 **) ((*((u8 **) (gGameWork + 0xE0))) + 0x2C))) + 0xC)) = D_80258778;
    *((s16 *) ((*((u8 **) ((*((u8 **) (gGameWork + ((0xE0))))) + 0x2C))) + 0x12)) = 0x1400;
    arg0->unk3C = 0;
    sndBgmSave();
    gobjSetMidProc(arg0, &obj171StartFade);
  }
}
