#include "common.h"

extern s32 demoScriptSpriteCreate(s32 *, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern u8 D_801E6E10[];
extern u8 D_801E6E14[];
extern u8 D_801E6E18[];
extern u8 D_801E6E1C[];
extern u8 D_801E6E20[];
extern u8 D_801E6E24[];
extern u8 D_801E6E28[];
extern u8 D_801E6E38[];
extern u8 D_801E6E3C[];
extern u8 D_801E6E40[];
extern u8 D_801E6E44[];
extern u8 D_801E6E48[];
extern u8 D_801E6E4C[];

s32 demo11Cut0Task3Thread7Act2(s32 arg0, s32 arg1) {
    demoScriptSpriteCreate(D_801E6E10, -62.0000001, 72.0f, -45.0f, 90.0f, 26.0f, 90.0f, 4.0f, 2.0f, 0, 0);
    goto next1;
next1:
    demoScriptSpriteCreate(D_801E6E14, -37.0f, 50.0f, -62.0000002, 0.0f, 0.0f, 63.0, 2.0f, 2.0f, 0, 0);
    goto next2;
next2:
    demoScriptSpriteCreate(D_801E6E18, 55.0f, 50.0, -62.0000003, 0.0f, 0.0f, 90.0, 4.0, 2.0f, 0, 0);
    goto next3;
next3:
    demoScriptSpriteCreate(D_801E6E1C, 64.0f, 112.0f, -20.0f, 283.0f, 37.0f, 270.0f, 4, 2.0f, 0, 0);
    goto next4;
next4:
    demoScriptSpriteCreate(D_801E6E20, 64.0, 25.0f, -27.0f, 270.0, 39.0, 270.0, 4.0f, 2.0f, 0, 0);
    goto next5;
next5:
    demoScriptSpriteCreate(D_801E6E24, 62.0f, 112.0, 43.0f, 283.0, 37.0, 270, 4.0, 2.0f, 0, 0);
    goto next6;
next6:
    demoScriptSpriteCreate(D_801E6E28, -62.0000004, 72.0, -45.0, 90, 26.0, 90, 4, 2.0f, 0, 0);
    goto next7;
next7:
    demoScriptSpriteCreate(D_801E6E38, -33.0f, 99.0f, -61.9999999, 0.0f, 34.0f, 0.0f, 2.0f, 2.0f, 0, 1);
    goto next8;
next8:
    demoScriptSpriteCreate(D_801E6E3C, 23.0f, 107.0f, -61.9999998, 0.0f, 0.0f, 0.0f, 2.0f, 4.0f, 0, 1);
    goto next9;
next9:
    demoScriptSpriteCreate(D_801E6E40, 23.0, 70.0f, -61.9999997, 0.0f, 0.0f, 34.0, 2.0f, 2.0f, 0, 1);
    goto next10;
next10:
    demoScriptSpriteCreate(D_801E6E44, 69.0f, 28.0f, 9.0f, 0.0f, 270U, 0.0f, 2.0f, 4.0, 0, 1);
    goto next11;
next11:
    demoScriptSpriteCreate(D_801E6E48, 62.0, 205.0f, 44.0f, 90U, 90L, 270L, 4.0f, 4.0, 0, 1);
    goto next12;
next12:
    demoScriptSpriteCreate(D_801E6E4C, 29.0f, 45.0f, 67.0f, 0.0f, 0.0f, 153.0, 2.0f, 4, 0, 1);
    return 3;
}
