#include "common.h"
extern void gobjDestroy(s32);
extern void gobjSetMidProc(s32, void *);
extern s32 camera_create(u16);
extern s32 camera_delete(u16);
extern void dobjSetPaletteColor(void *, s32);
extern s32 dobjCreateSprite(s32, u8 *, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern s32 hudGaugeCreateDial(s32, s32, u8 *, f32, f32, s32);
extern u8 B_801BEC68[];
extern u8 func_801FBDF4[];

void func_801FBC28(s32 arg0, s32 *arg1) {
    u8 s0;
    u8 sp4E;

    sp4E = 0;
    camera_create(0x100);
    camera_create(0x400);
    camera_create(0x800);
    camera_create(0x200);
    B_801BEC68[0xA] = sp4E;
    s0 = dobjCreateSprite(arg0, &sp4E, 0x26, 0x1B, 0x13, 0x20, 0x20, 0, 0, 0xFF, 0x209, 0);
    *(s16 *)(arg1[B_801BEC68[0xA]] + 0x28) = 0x800;
    dobjSetPaletteColor((void *)arg1[B_801BEC68[0xA]], 0);
    B_801BEC68[0xB] = sp4E;
    s0 += hudGaugeCreateDial(arg0, 1, &sp4E, 42.0f, 35.0f, 0xB);
    B_801BEC68[0xC] = sp4E;
    s0 += dobjCreateSprite(arg0, &sp4E, 4, 0x1B, 0x13, 0x20, 0x20, 0, 0, 0xFF, 0x209, 2);
    *(s16 *)(arg1[B_801BEC68[0xC]] + 0x28) = 0x100;
    if (s0) {
        gobjDestroy(arg0);
        camera_delete(0x400);
        camera_delete(0x200);
        return;
    }
    gobjSetMidProc(arg0, func_801FBDF4);
}
