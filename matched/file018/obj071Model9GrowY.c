#include "common.h"

extern void gobjSetMidProc(s32, void *);
extern void func_80020744(s32);
typedef struct obj071Model9GrowY_Struct {
    u8 pad0[0x92];
    u16 unk92;
} obj071Model9GrowY_Struct;
typedef struct obj071Model9GrowY_Struct4 {
    u8 pad0[0x1C];
    f32 unk1C;
} obj071Model9GrowY_Struct4;
typedef struct obj071Model9GrowY_Struct3 {
    u8 pad0[0x30];
    obj071Model9GrowY_Struct4 *unk30;
} obj071Model9GrowY_Struct3;
typedef struct obj071Model9GrowY_Struct2 {
    u8 pad0[0x14];
    obj071Model9GrowY_Struct3 *unk14;
} obj071Model9GrowY_Struct2;
struct obj071Model9GrowXZ_Struct0 {
    u8 pad[0x92];
    u16 unk92;
};
struct obj071Model9GrowXZ_Struct1 {
    u8 pad0[0x18];
    f32 unk18;
    u8 pad1[0x4];
    f32 unk20;
};
struct obj071Model9GrowXZ_Struct3 {
    u8 pad0[0x30];
    struct obj071Model9GrowXZ_Struct1 *unk30;
};
struct obj071Model9GrowXZ_Struct2 {
    u8 pad0[0x14];
    struct obj071Model9GrowXZ_Struct3 *unk14;
};
void obj071Model9GrowXZ(struct obj071Model9GrowXZ_Struct0 *arg0, struct obj071Model9GrowXZ_Struct2 *arg1);
void obj071Model9GrowY(obj071Model9GrowY_Struct *arg0, obj071Model9GrowY_Struct2 *arg1) {
    s32 temp_v0;
    obj071Model9GrowY_Struct4 *temp_v0_2;

    temp_v0 = arg0->unk92;
    arg0->unk92 = temp_v0 - 1;
    if (temp_v0 != 0) {
        temp_v0_2 = arg1->unk14->unk30;
        temp_v0_2->unk1C = (f32) ((f64) temp_v0_2->unk1C + 0.0005);
        return;
    }
    arg0->unk92 = 0x14;
    func_80020744(0x234);
    gobjSetMidProc((s32) arg0, &obj071Model9GrowXZ);
}
