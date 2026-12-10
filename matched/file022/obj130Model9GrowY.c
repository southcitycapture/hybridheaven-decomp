#include "context.h"
extern void gobjSetMidProc();
extern void func_80020744(s32 arg0);

extern void obj130Model9GrowXZ();
typedef struct obj130Model9GrowY_Struct4 {
    u8 pad0[0x1C];
    f32 unk1C;
} obj130Model9GrowY_Struct4;

typedef struct obj130Model9GrowY_Struct3 {
    u8 pad0[0x30];
    obj130Model9GrowY_Struct4 *unk30;
} obj130Model9GrowY_Struct3;

typedef struct obj130Model9GrowY_Struct2 {
    u8 pad0[0x14];
    obj130Model9GrowY_Struct3 *unk14;
} obj130Model9GrowY_Struct2;

typedef struct obj130Model9GrowY_Struct {
    u8 pad0[0x92];
    u16 unk92;
} obj130Model9GrowY_Struct;

void obj130Model9GrowY(obj130Model9GrowY_Struct *arg0, obj130Model9GrowY_Struct2 *arg1) {
    s32 temp_v0;
    obj130Model9GrowY_Struct4 *temp_v0_2;

    temp_v0 = arg0->unk92;
    arg0->unk92 = temp_v0 - 1;
    if (temp_v0 != 0) {
        temp_v0_2 = arg1->unk14->unk30;
        temp_v0_2->unk1C = (f32) ((f64) temp_v0_2->unk1C + (0.0005));
        return;
    }
    arg0->unk92 = 0x14;
    func_80020744(0x234);
    gobjSetMidProc(arg0, &obj130Model9GrowXZ);
}
