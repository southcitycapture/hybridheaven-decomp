#include "context.h"
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s32 camera_changeEX(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern s32 func_801C3D20(f32, f32, f32);
extern u8 D_8025C1F4[];
extern u8 a05DemoPlayerAct2[];

void a05DemoCamLineEE(a05DemoCamLineEE_Struct *arg0, s32 arg1) {
    s32 t;

    if (func_801C3D20(mathSinTbl13(arg0->unk9C) * 5.0f + arg0->unk90, mathCosTbl13(arg0->unk9C) * 5.0f + arg0->unk98, 8.0f) != 0) {
        func_801C3B2C(2);
        func_801C3B10(1);
        t = (s16)(*(u16 *)&arg0->unk9C + 0x2AA) & 0x1FFF;
        camera_changeEX(D_8025C1F4, 0xEE, arg0, 0, 1, 0.0f, mathSinTbl13(t) * 20.0f + arg0->unk90, arg0->unk94 + 30.0f, mathCosTbl13(t) * 20.0f + arg0->unk98, 0.0f, arg0->unk90, arg0->unk94 + 5.0f, arg0->unk98, 0.0f, 55.0f, -1, -1);
        gobjSetMidProc(arg0, a05DemoPlayerAct2);
    }
}
