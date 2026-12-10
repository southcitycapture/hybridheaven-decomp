#include "context.h"

extern void camGetViewAngles();
extern void frmMove(void *, void *);
extern u8 D_801BBAE8[];
extern u8 D_801BBAEA[];
extern u8 D_801BBBF0[];
extern void cam_danjon_main();

typedef struct camDanjonSmoothSwitch_Arg0 {
    u8 pad0[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    f32 unkA0;
    f32 unkA4;
} camDanjonSmoothSwitch_Arg0;

void camDanjonSmoothSwitch(void *arg0, s32 arg1) {
    frmMove(arg0, cam_danjon_main);
    ((camDanjonSmoothSwitch_Arg0 *)arg0)->unk9C = *(f32 *)((u8 *)*(void **)((u8 *)*(void **)(D_801BBBF0 + 0xE8) + 0x2C) + 0x3C);
    ((camDanjonSmoothSwitch_Arg0 *)arg0)->unkA0 = *(f32 *)((u8 *)*(void **)((u8 *)*(void **)(D_801BBBF0 + 0xE8) + 0x2C) + 0x40);
    ((camDanjonSmoothSwitch_Arg0 *)arg0)->unkA4 = *(f32 *)((u8 *)*(void **)((u8 *)*(void **)(D_801BBBF0 + 0xE8) + 0x2C) + 0x44);
    ((camDanjonSmoothSwitch_Arg0 *)arg0)->unk90 = *(f32 *)((u8 *)*(void **)((u8 *)*(void **)(D_801BBBF0 + 0xE8) + 0x2C) + 0x30);
    ((camDanjonSmoothSwitch_Arg0 *)arg0)->unk94 = *(f32 *)((u8 *)*(void **)((u8 *)*(void **)(D_801BBBF0 + 0xE8) + 0x2C) + 0x34);
    ((camDanjonSmoothSwitch_Arg0 *)arg0)->unk98 = *(f32 *)((u8 *)*(void **)((u8 *)*(void **)(D_801BBBF0 + 0xE8) + 0x2C) + 0x38);
    camGetViewAngles(D_801BBAE8, D_801BBAEA, arg0);
}
