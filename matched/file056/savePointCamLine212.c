#include "context.h"
extern u16 D_801BBBF8;
extern void savePointClose();
extern s32 func_8014B4A0(u16, void *);
extern f32 func_8001EAD0(s16);
extern f32 func_8001EB64(s16);
extern s32 func_8011AAF4(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);

void savePointCamLine212(s32 arg0, s32 arg1) {
    struct { u8 pad2[8]; f32 sp60; f32 sp64; f32 v[3]; s16 h; s16 pad; } L;
    func_8014B4A0(D_801BBBF8, L.v);
    L.sp64 = L.v[0] + func_8001EAD0(L.h) * (7e+01);
    L.sp60 = L.v[1] + 25.0;
    func_8011AAF4("/hdisk1/u/nu64/rz011_usa/main/game/source/player/player_save_point.c", 0x212, arg0, 0, 1, 10.0f, L.sp64, L.sp60,
        L.v[2] + func_8001EB64(L.h) * (7e+01), 10.0f, L.v[0], L.v[1] + 15.0, L.v[2], 0.0f, 35.0f, -1, -1);
    gobjSetMidProc((void *)arg0, (void *)savePointClose);
}
