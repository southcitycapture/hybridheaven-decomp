#include "context.h"
typedef struct camGetRoll_StructB {
    u8 pad0[0x48];
    s32 unk48;
    s32 unk4C;
    f32 unk50;
} camGetRoll_StructB;
typedef struct camGetRoll_StructA {
    u8 pad0[0x2C];
    camGetRoll_StructB *unk2C;
} camGetRoll_StructA;
s16 mathAtan2Tbl13(f32, f32);                        /* extern */

typedef struct camGetViewAngles_Inner {
    u8 pad0[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
} camGetViewAngles_Inner;

typedef struct camGetViewAngles_Outer {
    u8 pad0[0x2C];
    camGetViewAngles_Inner *unk2C;
} camGetViewAngles_Outer;

extern struct camGetRoll_StructA *D_801BBCD8;
extern f32 func_8002FC20(f32, f32);

void camGetViewAngles(s16 *arg0, s16 *arg1) {
    f32 x;
    f32 y;
    f32 z;
    f32 len;

    x = ((camGetViewAngles_Outer *) D_801BBCD8)->unk2C->unk3C - ((camGetViewAngles_Outer *) D_801BBCD8)->unk2C->unk30;
    y = ((camGetViewAngles_Outer *) D_801BBCD8)->unk2C->unk40 - ((camGetViewAngles_Outer *) D_801BBCD8)->unk2C->unk34;
    z = ((camGetViewAngles_Outer *) D_801BBCD8)->unk2C->unk44 - ((camGetViewAngles_Outer *) D_801BBCD8)->unk2C->unk38;
    len = func_8002FC20((x * x) + (z * z), x);
    *arg0 = mathAtan2Tbl13(z, x) & 0x1FFF;
    if (mathAtan2Tbl13(y, len) & 0x1000) {
        *arg1 = (mathAtan2Tbl13(y, len) & 0x1FFF) - 0x2000;
    } else {
        *arg1 = mathAtan2Tbl13(y, len) & 0x1FFF;
    }
}
