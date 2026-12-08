#include "context.h"
typedef struct func_801FCA4C_Struct {
    u8 pad[0x30];
    f32 a;
    f32 b;
    f32 c;
} func_801FCA4C_Struct;

extern f32 func_8012FFDC(f32, f32, f32, f32, f32, f32);
void func_801FCA4C(f32 arg0, f32 arg1, f32 arg2, f32 arg3, u16 arg4) {
    func_801FCA4C_Struct *pos;
    f32 dist;
    s32 value;
    s32 temp;

    pos = (func_801FCA4C_Struct *) D_801BBCD8->unk2C;
    dist = func_8012FFDC(arg0, arg1, arg2, pos->a, pos->b, pos->c);
    temp = -((f32) ((255.0) / arg3) * dist);
    value = temp;
    if (temp < -255) {
        value = -255;
    }
    func_8002096C(arg4, 1, value);
}
