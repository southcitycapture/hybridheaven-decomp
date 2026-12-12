#include "common.h"
extern void gobjSetMidProc(void *, void *);
extern void obj176Leave();

extern s32 pakSaveMenuUpdate(void);
extern void pakScreenClear(void);

struct obj176SaveMenu_Struct {
    u8 pad[0x22];
    u8 unk22;
};

void obj176SaveMenu(s32 arg0, struct obj176SaveMenu_Struct **arg1)
{
  u8 i;
  if (pakSaveMenuUpdate() != 0)
  {
    pakScreenClear();
    i = 0;
    do
    {
      arg1[i]->unk22 = 0;
      i++;
    }
    while (i < 9);
    gobjSetMidProc((void *) arg0, obj176Leave);
  }
}
