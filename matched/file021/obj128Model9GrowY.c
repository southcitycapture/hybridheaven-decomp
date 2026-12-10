#include "context.h"





extern f64 D_80256FC0;
extern void func_80020744(s32);
extern void obj128Model9GrowXZ();

void obj128Model9GrowY(obj128Model9GrowY_Struct1 *arg0, obj128Model9GrowY_Struct4 *arg1) {
    s32 temp_v0;
    obj128Model9GrowY_Struct3 *temp_v0_2;

    temp_v0 = arg0->unk92;
    arg0->unk92 = temp_v0 - 1;
    if (temp_v0 != 0) {
        temp_v0_2 = arg1->unk14->unk30;
        temp_v0_2->unk1C = (f32) ((f64) temp_v0_2->unk1C + 0.0005);
        return;
    }
    arg0->unk92 = 0x14;
    func_80020744(0x234);
    gobjSetMidProc((s32) arg0, obj128Model9GrowXZ);
}
