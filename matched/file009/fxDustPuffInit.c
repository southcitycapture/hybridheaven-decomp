#include "common.h"

extern void gobjSetMidProc(void *, void *);
extern s32 randInt(s32);
extern void fxGroupWait();
typedef struct fxDustPuffInit_Struct {
    f32 z;
    f32 y;
    f32 x;
    f32 w;
} fxDustPuffInit_Struct;
extern void *efSpawnColorFade(void *, u8, f32, f32, f32, u8, u8, u8, u8, u8, u8, u8, u8, u8, u16, f32, u8);

typedef struct fxDustPuffInit_Arg0 {
    u8 pad0[0xC];
    s32 unkC;
} fxDustPuffInit_Arg0;

void fxDustPuffInit(fxDustPuffInit_Arg0 *arg0, s32 arg1) {
    fxDustPuffInit_Struct p;

    p.x = *(f32 *)((u8 *)*(void **)(*(s32 *)(arg0->unkC + 0x24) + 0x2C) + 0x4);
    p.y = *(f32 *)((u8 *)*(void **)(*(s32 *)(arg0->unkC + 0x24) + 0x2C) + 0x8);
    p.z = *(f32 *)((u8 *)*(void **)(*(s32 *)(arg0->unkC + 0x24) + 0x2C) + 0xC);
    efSpawnColorFade(arg0, 0x16, p.x, p.y, p.z, 0xFF, 0xFF, 0xFF, 0xFF, 0x40, 0x40, 0x40, 0, randInt(2) + 1, 0x18, 0.00999999978f, 1);
    gobjSetMidProc(arg0, fxGroupWait);
}
