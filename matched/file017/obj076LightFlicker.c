#include "context.h"

typedef struct obj076LightFlicker_Struct {
    u8 pad[0x96];
    u16 f96;
} obj076LightFlicker_Struct;

extern f32 func_8001EB64(s16);
extern u8 D_801BBDA0[];
extern f64 D_8025D590;
extern f64 D_8025D598;
extern f64 D_8025D5A0;
extern f64 D_8025D5A8;

void obj076LightFlicker(obj076LightFlicker_Struct *arg0, s32 arg1) {
    s32 t;

    t = arg0->f96++;
    D_801BBDA0[0x56] = (u32)((f64)func_8001EB64((s16)(t * 100) & 0x1FFF) * 25.5 + 229.5);
    D_801BBDA0[0x58] = (u32)((f64)func_8001EB64((s16)(t * 110) & 0x1FFF) * 25.5 + 229.5);
}
