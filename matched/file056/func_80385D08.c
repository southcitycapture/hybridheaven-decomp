#include "common.h"
extern void func_80005700();
extern void func_80129FB8(f32, f32, f32, f32, f32, f32, f32, s32, s32, s32, s32, s32, s32, s32, s32, f32, s32, s32);
extern s32 func_8012C6B4(s32);
s32 func_80380F94(f32 arg0, f32 arg1, s32 arg2, f32 arg3, f32 arg4, f32 arg5, s32 arg6);


extern f64 D_80389CA8;
extern f64 D_80389CB0;
extern f64 D_80389CB8;
extern f64 D_80389CC0;

typedef struct func_80385D08_Struct {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad1[0x56];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
} func_80385D08_Struct;

void func_80385D08(func_80385D08_Struct *arg0, s32 arg1) {
    s32 timer;
    s32 rand8;
    s32 rand7;
    s32 rand6;
    s32 rand5;
    s32 rand4;
    s32 rand3;
    s32 rand2;
    s32 rand1;

    timer = arg0->unk3C;
    arg0->unk3C = arg0->unk3C + 1;
    rand1 = func_8012C6B4(0x3E8);
    rand2 = func_8012C6B4(0x3E8);
    rand3 = func_8012C6B4(0x3E8);
    rand4 = func_8012C6B4(0x3C);
    rand5 = func_8012C6B4(0x28);
    rand6 = func_8012C6B4(0x28);
    rand7 = func_8012C6B4(0x28);
    func_80129FB8((f32) (((f64) (rand1 - 0x1F4) / 100.0) + (f64) arg0->unk94), (f32) (((f64) (rand2 - 0x1F4) / 100.0) + (f64) arg0->unk98), (f32) (((f64) (rand3 - 0x1F4) / 100.0) + (f64) arg0->unk9C), 0.0f, 0.0f, 0.0f, 0.0f, 0xFF, 0xFF, 0xFF, rand4 + 0x14, rand5 + 0xD7, rand6 + 0x76, 0xA0, -4, (f32) (((f64) rand7 / D_80389CA8) + D_80389CB0), 0x10, 0);
    if (!(timer % 2)) {
        rand2 = func_8012C6B4(0x3E8);
        rand3 = func_8012C6B4(0x3E8);
        rand4 = func_8012C6B4(0x3E8);
        rand5 = func_8012C6B4(0x28);
        rand6 = func_8012C6B4(0x28);
        rand8 = func_8012C6B4(0x14);
        func_80129FB8((f32) (((f64) (rand2 - 0x1F4) / 100.0) + (f64) arg0->unk94), (f32) (((f64) (rand3 - 0x1F4) / 100.0) + (f64) arg0->unk98), (f32) (((f64) (rand4 - 0x1F4) / 100.0) + (f64) arg0->unk9C), 0.0f, 0.0f, 0.0f, 0.0f, 0xFF, rand5 + 0x8E, 0, 0x94, rand6, 0, 0x78, -4, (f32) (((f64) rand8 / D_80389CB8) + D_80389CC0), 5, 0);
    }
    if (!(timer % 4)) {
        func_80380F94(arg0->unk94, arg0->unk98, *(s32 *)&arg0->unk9C, 0.0f, 0.0f, 0.0f, 0x15);
    }
    if (timer == 0) {
        func_80380F94(arg0->unk94, arg0->unk98, *(s32 *)&arg0->unk9C, 0.0f, 0.0f, 0.0f, 0x14);
    }
    if (timer == 0xA) {
        func_80005700(arg0);
    }
}
