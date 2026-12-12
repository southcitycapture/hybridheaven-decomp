#include "context.h"

struct obj082LightsReset_Struct {
    u8 pad0[0x29C];
    f32 unk29C;
    f32 unk2A0;
    u8 pad1[0xC7C];
    u8 unkF20;
    u8 unkF21;
    u8 unkF22;
    u8 unkF23;
    u8 unkF24;
    u8 unkF25;
    s8 unkF26;
    s8 unkF27;
    s8 unkF28;
    u8 unkF29;
    u8 unkF2A;
    u8 unkF2B;
    u8 unkF2C;
    u8 unkF2D;
    s8 unkF2E;
    u8 pad2[3];
    u8 unkF32;
    u8 unkF33;
    u8 unkF34;
    u8 unkF35;
};

extern struct obj082LightsReset_Struct gGameWork;
extern f32 D_8025C79C;

void obj082LightsReset(void) {
    gGameWork.unk29C = 5.0f;
    gGameWork.unkF23 = 0xFF;
    gGameWork.unkF20 = 0;
    gGameWork.unkF21 = 0;
    gGameWork.unkF22 = 0;
    gGameWork.unkF24 = 0xB4;
    gGameWork.unkF25 = 0xDC;
    gGameWork.unkF26 = 0x14;
    gGameWork.unkF27 = 0x1E;
    gGameWork.unkF28 = -0x1E;
    gGameWork.unkF29 = 0x14;
    gGameWork.unkF2A = 0xFA;
    gGameWork.unkF2B = 0x14;
    gGameWork.unkF2C = 0x6E;
    gGameWork.unkF2D = 0x50;
    gGameWork.unkF2E = -0x46;
    gGameWork.unkF32 = 0;
    gGameWork.unkF33 = 0;
    gGameWork.unkF34 = 0;
    gGameWork.unkF35 = 0xB9;
    gGameWork.unk2A0 = 1535.0f;
}
