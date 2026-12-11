#include "context.h"
/* starting point: obj077CamReturn (file017), whose assembly is 99% the same as this function's */

extern s32 func_801C42DC(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, f32, f32, s32, f32);
extern s32 func_801C3DC8(void *, f32, f32, f32, f32, f32, f32, f32, f32);
extern f32 D_8025D56C;
extern void obj076PlayerActs();

typedef struct obj076CamReturn_StructObj {
    u8 pad[0x3C];
    s16 unk3C;
} obj076CamReturn_StructObj;
extern void sndPlay(s32);

void obj076CamReturn(obj076CamReturn_StructObj *arg0) {
    extern void obj076PartsAnimate();
    obj076PartsAnimate();
    func_801C42DC(0xFF, 0xFF, 0xFF, D_801BBBF0[0xF23], D_801BBBF0[0xF24], D_801BBBF0[0xF25], (s8)D_801BBBF0[0xF26], (s8)D_801BBBF0[0xF27], (s8)D_801BBBF0[0xF28], D_801BBBF0[0xF29], D_801BBBF0[0xF2A], D_801BBBF0[0xF2B], (s8)D_801BBBF0[0xF2C], (s8)D_801BBBF0[0xF2D], (s8)D_801BBBF0[0xF2E], D_801BBBF0[0xF32], D_801BBBF0[0xF33], D_801BBBF0[0xF34], D_801BBBF0[0xF35], *(f32 *)&D_801BBBF0[0x29C], *(f32 *)&D_801BBBF0[0x2A0], 2, 0.0f);
    if (func_801C3DC8(arg0, 165.0f, 88.0f, -190.0f, 134.0f, 223.0f, 150.0f, 0.100000001f, 35.0f) == 0) {
        arg0->unk3C = 0;
        sndPlay(0x150);
        gobjSetMidProc(arg0, obj076PlayerActs);
    }
}
