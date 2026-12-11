#include "common.h"





extern void gobjSetMidProc();
extern u16 func_80010550();
extern void func_80020744();
extern void obj035CamLine5C0();

void obj035Motion3(struct obj035Motion3_Obj *arg0, s32 arg1) {
    struct obj035Motion3_Child *temp_a1;
    struct obj035Motion3_Sub *temp_v0;
    s16 temp_v1;

    temp_a1 = arg0->unk5C;
    func_80010550(arg1, temp_a1, arg0, arg1);
    temp_v0 = arg0->unk24->unk2C;
    temp_v0->unk8 = (f32) ((f64) temp_v0->unk8 - 0.5);
    temp_v1 = arg0->unk94;
    arg0->unk94 = (s16) (temp_v1 - 1);
    if (temp_v1 == 0) {
        temp_a1->unk78 = 1;
        func_80020744(0x668, temp_a1, arg0);
        gobjSetMidProc(arg0, &obj035CamLine5C0);
    }
}
