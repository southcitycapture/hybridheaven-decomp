#include "context.h"
typedef struct pakSlotUnhighlight_Struct { u8 b[2][2]; } pakSlotUnhighlight_Struct;
extern pakSlotUnhighlight_Struct D_801814B4;
void pakSlotUnhighlight(u8 arg0) {
    extern void winSet();
    pakSlotUnhighlight_Struct sp24;

    sp24 = D_801814B4;
    winSet(sp24.b[arg0 & 1][0], "fr fg fb fa", 0x80, 0x80, 0x80, 0x80);
    winSet(sp24.b[arg0 & 1][1], "fr fg fb fa", 0x80, 0x80, 0x80, 0x80);
}
