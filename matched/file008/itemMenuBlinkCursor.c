#include "common.h"
typedef struct itemMenuSetCursorPos_Struct {
    u8 pad[0x30];
    void *unk30;
} itemMenuSetCursorPos_Struct;
extern itemMenuSetCursorPos_Struct *gItemMenuCursor;

extern f32 func_8001EAD0(s16);
extern s16 D_80181DA4[];
typedef struct itemMenuBlinkCursor_Struct { u8 pad[0xB]; u8 unkB; } itemMenuBlinkCursor_Struct;
typedef struct itemMenuBlinkCursor_Outer { u8 pad[0x30]; itemMenuBlinkCursor_Struct *unk30; } itemMenuBlinkCursor_Outer;
void itemMenuBlinkCursor(void)
{
  itemMenuBlinkCursor_Struct *sp1C;
  int i;
  u32 r;
  sp1C = ((itemMenuBlinkCursor_Outer *) gItemMenuCursor)->unk30;
  i = 0;
  r = (u32) (((func_8001EAD0(D_80181DA4[i]) + 1.0f) * 255.0f) / 2);
  sp1C->unkB = r;
  D_80181DA4[i] += 0x200;
}
