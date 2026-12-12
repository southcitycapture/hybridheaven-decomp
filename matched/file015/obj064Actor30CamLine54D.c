#include "context.h"
extern obj064Actor30Place_Vec D_80254B30;
extern const u8 D_80259D3C[];
extern f32 D_8025A10C;
extern f32 D_8025A110;
extern f32 D_8025A114;
extern f32 D_8025A118;
extern u8 obj064Actor30CamLine575[];

void obj064Actor30CamLine54D(obj064Actor30BlendMotion3_Struct *arg0, s32 arg1) {
    s32 t = arg0->unk5C;
    if (motionBlendToAll(arg1, t, D_80254B30, 0x14) != 0) {
        GF(0) = (-181.399994f);
        GF(1) = -113.0f;
        GF(2) = 454.0f;
        GF(3) = (-192.800003f);
        GF(4) = (-128.199997f);
        GF(5) = 449.899994f;
        camera_changeEX(D_80259D3C, 0x54D, arg0, 0, 1, 0.0f, GF(0), GF(1), GF(2), 0.0f, GF(3), GF(4), GF(5), 0.0f, 35.0f, -1, -1);
        arg0->unk90 = 0;
        gobjSetMidProc(arg0, obj064Actor30CamLine575);
    }
}
