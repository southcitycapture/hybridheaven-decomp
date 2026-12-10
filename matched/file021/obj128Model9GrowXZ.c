#include "common.h"
#include "common.h"
/* context.h does not compile without this function's Arg0 typedef (used by obj128Model9Rise's prototype) */
extern void gobjSetMidProc(void *, void *);

typedef struct obj128Model9GrowXZ_Struct_Inner {
    u8 pad0[0x18];
    f32 unk18;
    u8 pad1[4];
    f32 unk20;
} obj128Model9GrowXZ_Struct_Inner;

typedef struct obj128Model9GrowXZ_Struct_Obj {
    u8 pad0[0x30];
    obj128Model9GrowXZ_Struct_Inner *unk30;
} obj128Model9GrowXZ_Struct_Obj;

typedef struct obj128Model9GrowXZ_Struct_Arg1 {
    u8 pad0[0x14];
    obj128Model9GrowXZ_Struct_Obj *unk14;
} obj128Model9GrowXZ_Struct_Arg1;

typedef struct obj128Model9GrowXZ_Struct_Arg0 {
    u8 pad0[0x92];
    u16 unk92;
} obj128Model9GrowXZ_Struct_Arg0;

extern obj128Model9GrowXZ_Struct_Arg0 *D_801BCCC0;
extern f64 D_80256FC8;
extern void obj128Model9Rise();

void obj128Model9GrowXZ(obj128Model9GrowXZ_Struct_Arg0 *arg0, obj128Model9GrowXZ_Struct_Arg1 *arg1) {
    s32 temp_v0;
    f64 temp_f0;
    obj128Model9GrowXZ_Struct_Inner *temp_v0_2;

    temp_v0 = arg0->unk92;
    arg0->unk92 = (u16) (temp_v0 - 1);
    if (temp_v0 != 0) {
        temp_f0 = 0.0005;
        temp_v0_2 = arg1->unk14->unk30;
        temp_v0_2->unk18 = (f32) ((f64) temp_v0_2->unk18 + temp_f0);
        temp_v0_2 = arg1->unk14->unk30;
        temp_v0_2->unk20 = (f32) ((f64) temp_v0_2->unk20 + temp_f0);
        return;
    }
    D_801BCCC0->unk92 = 1;
    gobjSetMidProc(arg0, (void *) obj128Model9Rise);
    arg0->unk92 = 0;
}
