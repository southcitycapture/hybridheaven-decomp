#include "common.h"


extern u8 D_801E8990;
extern u8 D_801E8994;
extern u8 D_801E8998;
extern u8 D_801E899C;
extern u8 D_801E89A0;
extern u8 D_801E89A4;
extern u8 D_801E89A8;
extern u8 D_801E89AC;
extern u8 D_801E89B0;
extern u8 D_801E89B4;
extern u8 D_801E89B8;
extern u8 D_801E89BC;
extern u8 D_801E89C0;
extern u8 D_801E89C4;
extern u8 D_801E89C8;
extern u8 D_801E89CC;
extern s32 func_801C7DE8(u8 *, s32, s32, s32, f32, f32, f32, f32, f32, s32, s32);

#define PLACE(id, x, y, z, rx, ry, rz, w, h, kind) do { \
    func_801C7DE8(&(id), x, y, z, rx, ry, rz, w, h, 0, kind); \
} while (0)

s32 func_801E56D0(s32 arg0, s32 arg1)
{
#define PLACE_START(id) func_801C7DE8(&(id), 0xC2780000, 0x42900000, 0xC2340000, 90.f, 26.f, 90.f, 4.f, 2.f, 0, 0)
    PLACE_START(D_801E8990);
    PLACE(D_801E8994, 0xC2140000, 0x42480000, 0xC2780000, 0.f, 0.f, 63.f, 2.f, 2.f, 0);
    PLACE(D_801E8998, 0x425C0000, 0x42480000, 0xC2780000, 0.f, 0.f, 90.f, 4.f, 2.f, 0);
    PLACE(D_801E899C, 0x42800000, 0x42E00000, 0xC1A00000, 283.f, 37.f, 270.f, 4.f, 2.f, 0);
    PLACE(D_801E89A0, 0x42800000, 0x41C80000, 0xC1D80000, 270.f, 39.f, 270.f, 4.f, 2.f, 0);
    PLACE(D_801E89A4, 0x42780000, 0x42E00000, 0x422C0000, 283.f, 37.f, 270.f, 4.f, 2.f, 0);
    PLACE_START(D_801E89A8);
    PLACE(D_801E89AC, 0x41800000, 0x43070000, 0x42840000, 0.f, 0.f, 26.f, 4.f, 2.f, 0);
    PLACE(D_801E89B0, 0xC2860000, 0x42900000, 0x42340000, 90.f, 27.f, 90.f, 4.f, 2.f, 0);
    PLACE(D_801E89B4, 0xC2860000, 0x41880000, 0x41000000, 90.f, 27.f, 90.f, 4.f, 2.f, 0);
    PLACE(D_801E89B8, 0xC2040000, 0x42C60000, 0xC2780000, 0.f, 34.f, 0.f, 2.f, 2.f, 1);
    PLACE(D_801E89BC, 0x41B80000, 0x42D60000, 0xC2780000, 0.f, 0.f, 0.f, 2.f, 4.f, 1);
    PLACE(D_801E89C0, 0x41B80000, 0x428C0000, 0xC2780000, 0.f, 0.f, 34.f, 2.f, 2.f, 1);
    PLACE(D_801E89C4, 0x428A0000, 0x41E00000, 0x41100000, 0.f, 270.f, 0.f, 2.f, 4.f, 1);
    PLACE(D_801E89C8, 0x42780000, 0x434D0000, 0x42300000, 90.f, 90.f, 270.f, 4.f, 4.f, 1);
    PLACE(D_801E89CC, 0x41E80000, 0x42340000, 0x42860000, 0.f, 0.f, 153.f, 2.f, 4.f, 1);
    return 3;
}
