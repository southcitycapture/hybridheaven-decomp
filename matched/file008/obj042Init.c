#include "context.h"

struct obj042Init_Inner { u8 pad[0x10]; u32 unk10; };
struct obj042Init_Struct { u8 pad[0x38]; struct obj042Init_Inner *unk38; };

extern void gobjDestroy();
extern void gobjSetMidProc();
extern s32 roomGetEntryKind();
extern s16 D_801BBE1A;
extern u8 gEntryDoor;
extern void obj042Main();

void obj042Init(struct obj042Init_Struct *arg0, void *arg1)
{
  u32 temp_v0;
  char new_var;
  if ((((arg0->unk38->unk10 >> 16) & 0xFFFF) & 1) && ((roomGetEntryKind(arg0) == 9) || (roomGetEntryKind(arg0) == 0x18)))
  {
    gobjDestroy(arg0);
    return;
  }
  temp_v0 = arg0->unk38->unk10;
  new_var = temp_v0 >> 16;
  if ((new_var & 2) && ((temp_v0 & 0xFF) != gEntryDoor))
  {
    gobjDestroy(arg0);
    return;
  }
  if ((temp_v0 >> 24) >= 4)
  {
    gobjDestroy(arg0);
 
    return;
  }
  D_801BBE1A = 0;
  gobjSetMidProc(arg0, obj042Main);
}
