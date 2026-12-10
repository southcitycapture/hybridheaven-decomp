#include "common.h"
typedef struct obj130Model9GrowXZ_Struct_Arg0 {
    u8 pad0[0x92];
    u16 unk92;
} obj130Model9GrowXZ_Struct_Arg0;
extern obj130Model9GrowXZ_Struct_Arg0 *D_801BCCA8;
void gobjSetMidProc(s32 arg0, void *arg1);            /* extern */
typedef struct obj130Model9Rise_Inner {
    u8 pad0[8];
    f32 unk8;
    u8 pad1[0x4B - 0xC];
    u8 unk4B;
} obj130Model9Rise_Inner;
typedef struct obj130Model9Rise_Obj {
    u8 pad0[0x30];
    obj130Model9Rise_Inner *unk30;
} obj130Model9Rise_Obj;
void obj130Model9Rise(obj130Model9GrowXZ_Struct_Arg0 *arg0, obj130Model9Rise_Obj **arg1);


typedef struct obj130Model9GrowXZ_Struct_Inner {
    u8 pad0[0x18];
    f32 unk18;
    u8 pad1[4];
    f32 unk20;
} obj130Model9GrowXZ_Struct_Inner;

typedef struct obj130Model9GrowXZ_Struct_Obj {
    u8 pad0[0x30];
    obj130Model9GrowXZ_Struct_Inner *unk30;
} obj130Model9GrowXZ_Struct_Obj;

typedef struct obj130Model9GrowXZ_Struct_Arg1 {
    u8 pad0[0x14];
    obj130Model9GrowXZ_Struct_Obj *unk14;
} obj130Model9GrowXZ_Struct_Arg1;

void obj130Model9GrowXZ(obj130Model9GrowXZ_Struct_Arg0 *arg0, obj130Model9GrowXZ_Struct_Arg1 *arg1) {
    s32 temp_v0;
    f64 temp_f0;
    obj130Model9GrowXZ_Struct_Inner *temp_v0_2;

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
    gobjSetMidProc((s32) arg0, (void *) obj130Model9Rise);
    arg0->unk92 = 0;
}
