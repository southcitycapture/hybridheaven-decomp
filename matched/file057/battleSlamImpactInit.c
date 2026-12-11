#include "common.h"
#define DPRINT(args) ((void)(args))
extern void gobjSetMidProc(void *a0, void *a1);
typedef s32 (*battleGrabEffectEmit_Emitter)(void *, s32, f32, f32, f32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, f32, s32);
extern s32 func_801CE330(void *a0, s32 a1, f32 a2, f32 a3, f32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, s32 a10, s32 a11, s32 a12, s32 a13, s32 a14, f32 a15, s32 a16);
typedef struct battleSlamImpactShock_Struct {
    u8 pad[0x68];
    u8 *unk68;
    f32 unk6C;
    f32 unk70;
    f32 unk74;
    u8 unk78;
    u8 unk79;
    u8 unk7A;
    u8 unk7B;
    u8 unk7C;
} battleSlamImpactShock_Struct;


extern f32 D_8038B424;

typedef struct battleSlamImpactInit_Struct {
    u8 pad[0x68];
    u8 *unk68;
    f32 unk6C;
    f32 unk70;
    f32 unk74;
    u8 unk78;
    u8 unk79;
} battleSlamImpactInit_Struct;
struct battleSlamImpactShock_Struct;
void battleSlamImpactShock(struct battleSlamImpactShock_Struct *arg0, s32 arg1);

void battleSlamImpactInit(battleSlamImpactInit_Struct *arg0, s32 arg1) {
    s32 ret;
    f32 fx, fy, fz;
    u8 *c;
    u8 *p;
    u8 v0, t0, n, t1, t2, t3;

    p = arg0->unk68;
    fx = arg0->unk6C;
    fy = arg0->unk70;
    fz = arg0->unk74;
    c = &arg0->unk79;
    if (p[0x2F8] == 0) {
        if (++*c < 5) return;
    }
    if (p[0x2D8] == 0x12 && p[0x2DB] != 0) {
        n = 1;
        arg0->unk78 = n;
        v0 = 0;
        t0 = 0xCF;
        t1 = 0xCF;
        t2 = 0xCF;
        t3 = 0;
    } else {
        n = 0;
        arg0->unk78 = n;
        v0 = 0xA0;
        t0 = 0;
        t1 = 0xFF;
        t2 = 0xFF;
        t3 = 0xFF;
    }
    if (*(s16 *)(p + 2) <= 0 || ((u32)(*(u32 *)(p + 0x30) * 2) >> 30) != 0) {
        func_801CE330(arg0, 0, fx, (f32)((f64)fy + 1.0), fz, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0, 0xFF, 0xA, 0xA, 0.00999999978f, 0);
    }
    ret = func_801CE330(arg0, 0x13, fx, (f32)((f64)fy + 1.0), fz, v0, t0, 0, 0xFF, t1, t2, t3, 0, 1, 0xA, 0.234375f, 4);
    DPRINT((ret));
    gobjSetMidProc(arg0, (void *)battleSlamImpactShock);
}
