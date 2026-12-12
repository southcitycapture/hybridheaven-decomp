#include "common.h"

extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern void battleMotionCamSetCursor(s32);
extern u8 gGameWork[];

void battleMotionCamAnchor(s32 arg0) {
    u8 *temp_a2;
    u8 *temp_v0;

    temp_a2 = *(u8 **)(*(u8 **)(gGameWork + 0x1118) + 0x2C);
    temp_v0 = *(u8 **)(*(u8 **)(temp_a2 + 0x24) + 0x2C);
    *(f32 *)(*(u8 **)(gGameWork + 0x1118) + 0x34) = *(f32 *)(temp_v0 + 0x4);
    *(f32 *)(*(u8 **)(gGameWork + 0x1118) + 0x38) = *(f32 *)(temp_v0 + 0x8);
    *(f32 *)(*(u8 **)(gGameWork + 0x1118) + 0x3C) = *(f32 *)(temp_v0 + 0xC);
    *(s16 *)(*(u8 **)(gGameWork + 0x1118) + 0x40) = *(s16 *)(temp_v0 + 0x12);
    *(f32 *)(*(u8 **)(gGameWork + 0x1118) + 0x44) = mathSinTbl13(*(s16 *)(temp_v0 + 0x12));
    *(f32 *)(*(u8 **)(gGameWork + 0x1118) + 0x48) = mathCosTbl13(*(s16 *)(temp_v0 + 0x12));
    battleMotionCamSetCursor(arg0);
}
