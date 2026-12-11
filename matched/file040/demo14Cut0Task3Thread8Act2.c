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
extern s32 demoScriptSpriteCreate(u8 *, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);

#define PLACE(id, x, y, z, rx, ry, rz, w, h, kind) do { \
    demoScriptSpriteCreate(&(id), x, y, z, rx, ry, rz, w, h, 0, kind); \
} while (0)

#define PLACE_START(id) demoScriptSpriteCreate(&(id), -62.0f, 72.0f, -45.0f, 90.f, 26.f, 90.f, 4.f, 2.f, 0, 0)
s32 demo14Cut0Task3Thread8Act2(s32 arg0, s32 arg1)
{
    PLACE_START(D_801E8990);
    PLACE(D_801E8994, -37.0f, 50.0f, -62.0f, 0.f, 0.f, 63.f, 2.f, 2.f, 0);
    PLACE(D_801E8998, 55.0f, 50.0f, -62.0f, 0.f, 0.f, 90.f, 4.f, 2.f, 0);
    PLACE(D_801E899C, 64.0f, 112.0f, -20.0f, 283.f, 37.f, 270.f, 4.f, 2.f, 0);
    PLACE(D_801E89A0, 64.0f, 25.0f, -27.0f, 270.f, 39.f, 270.f, 4.f, 2.f, 0);
    PLACE(D_801E89A4, 62.0f, 112.0f, 43.0f, 283.f, 37.f, 270.f, 4.f, 2.f, 0);
    PLACE_START(D_801E89A8);
    PLACE(D_801E89AC, 16.0f, 135.0f, 66.0f, 0.f, 0.f, 26.f, 4.f, 2.f, 0);
    PLACE(D_801E89B0, -67.0f, 72.0f, 45.0f, 90.f, 27.f, 90.f, 4.f, 2.f, 0);
    PLACE(D_801E89B4, -67.0f, 17.0f, 8.0f, 90.f, 27.f, 90.f, 4.f, 2.f, 0);
    PLACE(D_801E89B8, -33.0f, 99.0f, -62.0f, 0.f, 34.f, 0.f, 2.f, 2.f, 1);
    PLACE(D_801E89BC, 23.0f, 107.0f, -62.0f, 0.f, 0.f, 0.f, 2.f, 4.f, 1);
    PLACE(D_801E89C0, 23.0f, 70.0f, -62.0f, 0.f, 0.f, 34.f, 2.f, 2.f, 1);
    PLACE(D_801E89C4, 69.0f, 28.0f, 9.0f, 0.f, 270.f, 0.f, 2.f, 4.f, 1);
    PLACE(D_801E89C8, 62.0f, 205.0f, 44.0f, 90.f, 90.f, 270.f, 4.f, 4.f, 1);
    PLACE(D_801E89CC, 29.0f, 45.0f, 67.0f, 0.f, 0.f, 153.f, 2.f, 4.f, 1);
    return 3;
}
#undef PLACE_START
