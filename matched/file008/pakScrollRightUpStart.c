#include "context.h"

typedef struct pakScrollRightUpStart_StructHalves {
    s16 x0;
    s16 y0;
    s16 x1;
    s16 y1;
    s16 x2;
    s16 y2;
    s32 pad;
} pakScrollRightUpStart_StructHalves;

typedef struct pakScrollRightUpStart_StructWords {
    s32 w0;
    s32 w1;
    s32 w2;
} pakScrollRightUpStart_StructWords;

extern pakScrollRightUpStart_StructWords D_80181528;
extern void pakSlotBoxDraw(s32 a0, s16 a1, s16 a2, u8 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8);

void pakSlotBoxMove(s32 a0, s16 a1, s16 a2, s32 a3, s32 a4);
void pakScrollRightUpStart(u8 *arg0) {
    pakScrollRightUpStart_StructHalves sp38;

    *(pakScrollRightUpStart_StructWords *) &sp38 = D_80181528;
    gPakScrollOffset = 6;
    pakSlotBoxDraw(3, sp38.x0, sp38.y0, arg0[0], arg0[2], arg0[3], ((u16 *) arg0)[2], arg0[6], arg0[7]);
    pakSlotBoxMove(3, sp38.x0, sp38.y0, 0x42, 0x9E);
    pakSlotBoxDraw(4, sp38.x1, sp38.y1, arg0[8], arg0[0xA], arg0[0xB], ((u16 *) arg0)[6], arg0[0xE], arg0[0xF]);
    pakSlotBoxDraw(5, sp38.x2, sp38.y2, arg0[0x10], arg0[0x12], arg0[0x13], ((u16 *) arg0)[10], arg0[0x16], arg0[0x17]);
}
