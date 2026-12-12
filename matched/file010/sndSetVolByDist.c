#include "context.h"
typedef struct sndSetVolByDist_Struct {
    u8 pad[0x30];
    f32 a;
    f32 b;
    f32 c;
} sndSetVolByDist_Struct;

extern f32 mathDist3(f32, f32, f32, f32, f32, f32);
void sndSetVolByDist(f32 arg0, f32 arg1, f32 arg2, f32 arg3, u16 arg4) {
    sndSetVolByDist_Struct *pos;
    f32 dist;
    s32 value;
    s32 temp;

    pos = (sndSetVolByDist_Struct *) D_801BBCD8->unk2C;
    dist = mathDist3(arg0, arg1, arg2, pos->a, pos->b, pos->c);
    temp = -((f32) ((255.0) / arg3) * dist);
    value = temp;
    if (temp < -255) {
        value = -255;
    }
    sndSetParam(arg4, 1, value);
}
