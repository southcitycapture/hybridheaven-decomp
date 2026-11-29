#include "common.h"
extern void func_80005700();
extern void func_80129FB8(f32, f32, f32, f32, f32, f32, f32, s32, s32, s32, s32, s32, s32, s32, s32, f32, s32, s32);
extern s32 func_8012C6B4(s32);

struct func_80383530_Struct {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad1[0x56];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
};
extern f32 D_80389B80;
extern f32 D_80389B84;
extern f32 D_80389B88;

void func_80383530(void *arg0, s32 arg1) {
    s32 timer;
    struct func_80383530_Struct *obj = arg0;

    timer = obj->unk3C++;
    func_80129FB8((f32) (((f64) (func_8012C6B4(0x578) - 0x2BC) / 100.0) + (f64) obj->unk94), (f32) (((f64) (func_8012C6B4(0x578) - 0x2BC) / 100.0) + (f64) (obj->unk98 + 7.0f)), (f32) (((f64) (func_8012C6B4(0x578) - 0x2BC) / 100.0) + (f64) obj->unk9C), 0.0f, 0.0f, 0.0f, 0.0f, 0xFF, 0x84, 0, 0x94, 0x14, 0, 0x64, -4, D_80389B80, 4, 0);
    if (timer == 0) {
        func_80129FB8(obj->unk94, obj->unk98 + 10.0f, obj->unk9C, 0.0f, 0.0f, 0.0f, 0.0f, 0xFF, 0x84, 0, 0x94, 0x14, 0, 0xF0, -4, D_80389B84, 3, 0);
        func_80129FB8(obj->unk94, obj->unk98 + 15.0f, obj->unk9C, 0.0f, D_80389B88, 0.0f, 0.0f, 0x4B, 0x4B, 0x4B, 0x32, 0x32, 0x32, 0xC8, -2, 0.5f, 2, 0);
    }
    if (timer >= 5) {
        func_80005700(obj);
    }
}
