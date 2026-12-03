#include "common.h"
typedef struct func_80241484_Struct_Arg0 {
    u8 pad0[0x92];
    u16 unk92;
} func_80241484_Struct_Arg0;
extern func_80241484_Struct_Arg0 *D_801BCCA8;
void func_800058DC(s32 arg0, void *arg1);            /* extern */
typedef struct func_80241518_Inner {
    u8 pad0[8];
    f32 unk8;
    u8 pad1[0x4B - 0xC];
    u8 unk4B;
} func_80241518_Inner;
typedef struct func_80241518_Obj {
    u8 pad0[0x30];
    func_80241518_Inner *unk30;
} func_80241518_Obj;
void func_80241518(func_80241484_Struct_Arg0 *arg0, func_80241518_Obj **arg1);


typedef struct func_80241484_Struct_Inner {
    u8 pad0[0x18];
    f32 unk18;
    u8 pad1[4];
    f32 unk20;
} func_80241484_Struct_Inner;

typedef struct func_80241484_Struct_Obj {
    u8 pad0[0x30];
    func_80241484_Struct_Inner *unk30;
} func_80241484_Struct_Obj;

typedef struct func_80241484_Struct_Arg1 {
    u8 pad0[0x14];
    func_80241484_Struct_Obj *unk14;
} func_80241484_Struct_Arg1;

void func_80241484(func_80241484_Struct_Arg0 *arg0, func_80241484_Struct_Arg1 *arg1) {
    s32 temp_v0;
    f64 temp_f0;
    func_80241484_Struct_Inner *temp_v0_2;

    temp_v0 = arg0->unk92;
    arg0->unk92 = (u16) (temp_v0 - 1);
    if (temp_v0 != 0) {
        temp_f0 = (0.0005);
        temp_v0_2 = arg1->unk14->unk30;
        temp_v0_2->unk18 = (f32) ((f64) temp_v0_2->unk18 + temp_f0);
        temp_v0_2 = arg1->unk14->unk30;
        temp_v0_2->unk20 = (f32) ((f64) temp_v0_2->unk20 + temp_f0);
        return;
    }
    D_801BCCA8->unk92 = 1;
    func_800058DC((s32) arg0, (void *) func_80241518);
    arg0->unk92 = 0;
}
