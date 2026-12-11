#include "common.h"
struct demo00Cut2Task0Thread0Act11CameraWait_Struct3 {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
};
struct demo00Cut2Task0Thread0Act11CameraWait_Struct2 {
    u8 pad[0x2C];
    struct demo00Cut2Task0Thread0Act11CameraWait_Struct3 *unk2C;
};
struct demo00Cut2Task0Thread0Act11CameraWait_Struct1 {
    u8 pad[0xE8];
    struct demo00Cut2Task0Thread0Act11CameraWait_Struct2 *unkE8;
};
extern struct demo00Cut2Task0Thread0Act11CameraWait_Struct1 D_801BBBF0;
void D_8038BD88(f32, f32, f32);
extern f64 func_80034C24();
u64 demoTimeGetMicros();
s32 demoTimeElapsed(u64 time);
void demoCamSetEye(f32, f32, f32);


extern f32 D_801FC0D8;
extern f32 D_801FC0DC;
extern f64 D_801FC0E0;
extern f64 D_801FC0E8;
extern f64 D_801FC0F0;
extern f64 D_801FC0F8;
extern f64 D_801FC100;
extern f64 D_801FC108;
extern f64 D_801FC110;
extern f64 D_801FC118;
extern f64 D_801FC120;
extern f64 D_801FC128;
extern f64 D_801FC130;
extern f64 D_801FC138;
extern f32 D_801FC140;
extern f32 D_801FC144;
extern f32 D_801FC148;

struct demo00Cut2Task0Thread0Act4CameraWait_StructLeaf {
    u8 pad[0x30];
    f32 unk30, unk34, unk38, unk3C, unk40, unk44;
};
#define LEAF ((struct demo00Cut2Task0Thread0Act4CameraWait_StructLeaf *)D_801BBBF0.unkE8->unk2C)

s32 demo00Cut2Task0Thread0Act4CameraWait(s32 arg0, s32 arg1) {
    f64 t;
    f64 e;
    f64 d;

    if (demoTimeElapsed(0x01C83CE0) != 0) {
        demoCamSetEye(122.9f, 29.0f, -11.5f);
        D_8038BD88(74.0f, 12.4f, -11.5f);
        return 5;
    }
    if (demoTimeElapsed(0x01A9B860) != 0) {
        d = func_80034C24(demoTimeGetMicros());
        e = (-0.2);
        t = (f64)(f32)(d / 1000000.0 - 27.9) / 2;
        LEAF->unk30 = t * 3.4000000000000057 + 139.0;
        LEAF->unk34 = t * -7.0 + 27.8;
        LEAF->unk38 = t * 0.8999999999999999 + (-1.9);
        LEAF->unk3C = t * 0.8000000000000114 + 196.2;
        LEAF->unk40 = t * 2.3000000000000007 + 8.7;
        LEAF->unk44 = t * e + e;
        return 4;
    }
    if (demoTimeElapsed(0x016CAF60) != 0) {
        LEAF->unk30 += 0.060833335f;
        LEAF->unk34 += (-0.0016666667f);
        LEAF->unk38 += (-0.0025f);
    }
    return 4;
}
