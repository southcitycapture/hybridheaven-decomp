#include "context.h"
struct a05DemoCamLine17E_Struct {
    u8 pad[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    s16 unk9C;
};
extern u8 D_8025C228[];
void a05DemoPlayerAct2B(void *arg0, void *arg1);
void a05DemoCamLine17E(struct a05DemoCamLine17E_Struct *arg0, void *arg1) {
    s32 t;
    if (func_801C3D20(mathSinTbl13(arg0->unk9C) * 5.0f + arg0->unk90, mathCosTbl13(arg0->unk9C) * 5.0f + arg0->unk98, 6.0f) != 0) {
        func_801C3B2C(2);
        func_801C3B10(1);
        t = arg0->unk9C & 0x1FFF;
        camera_changeEX(D_8025C228, 0x17E, arg0, 0, 1, 0.0f, mathSinTbl13(t) * 25.0f + arg0->unk90, arg0->unk94 + 20.0f, mathCosTbl13(t) * 25.0f + arg0->unk98, 0.0f, arg0->unk90, arg0->unk94 + 15.0f, arg0->unk98, 0.0f, 35.0f, -1, -1);
        gobjSetMidProc(arg0, a05DemoPlayerAct2B);
    }
}
