#include "common.h"
extern void func_80005700();
extern void func_80129FB8(f32, f32, f32, f32, f32, f32, f32, s32, s32, s32, s32, s32, s32, s32, s32, f32, s32, s32);
extern s32 func_8012C6B4(s32);
s32 func_80380F94(f32 arg0, f32 arg1, s32 arg2, f32 arg3, f32 arg4, f32 arg5, s32 arg6);
struct func_803837A8_StructArg0 {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad1[0x94 - 0x3E];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
};


extern f64 D_80389CC8;
extern f64 D_80389CD0;
extern f64 D_80389CD8;
extern f64 D_80389CE0;

void func_80386094(void *arg0, s32 arg1) {
    s32 timer;
    struct func_803837A8_StructArg0 *obj = arg0;

    timer = obj->unk3C;
    obj->unk3C = obj->unk3C + 1;
    func_80129FB8((f32) (((f64) (func_8012C6B4(0x578) - 0x2BC) / 100.0) + (f64) obj->unk94), (f32) (((f64) (func_8012C6B4(0x578) - 0x2BC) / 100.0) + (f64) obj->unk98), (f32) (((f64) (func_8012C6B4(0x578) - 0x2BC) / 100.0) + (f64) obj->unk9C), 0.0f, 0.0f, 0.0f, 0.0f, 0xFF, 0xFF, 0xFF, func_8012C6B4(0x3C) + 0x14, func_8012C6B4(0x28) + 0xD7, func_8012C6B4(0x28) + 0x76, 0xA0, -4, (f32) (((f64) func_8012C6B4(0x3C) / D_80389CC8) + D_80389CD0), 0x10, 0);
    if (!(timer % 2)) {
        func_80129FB8((f32) (((f64) (func_8012C6B4(0x578) - 0x2BC) / 100.0) + (f64) obj->unk94), (f32) (((f64) (func_8012C6B4(0x578) - 0x2BC) / 100.0) + (f64) obj->unk98), (f32) (((f64) (func_8012C6B4(0x578) - 0x2BC) / 100.0) + (f64) obj->unk9C), 0.0f, 0.0f, 0.0f, 0.0f, 0xFF, func_8012C6B4(0x28) + 0x8E, 0, 0x94, func_8012C6B4(0x28), 0, 0x78, -4, (f32) (((f64) func_8012C6B4(0x28) / D_80389CD8) + D_80389CE0), 5, 0);
    }
    if (!(timer % 4)) {
        func_80380F94(obj->unk94, obj->unk98, *(s32 *)&obj->unk9C, 0.0f, 0.0f, 0.0f, 0x15);
    }
    if (timer == 0) {
        func_80380F94(obj->unk94, obj->unk98, *(s32 *)&obj->unk9C, 0.0f, 0.0f, 0.0f, 0x14);
    }
    if (timer == 0xA) {
        func_80005700(obj);
    }
}
