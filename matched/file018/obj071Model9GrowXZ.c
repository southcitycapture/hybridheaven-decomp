#include "common.h"

struct obj071Model9GrowXZ_Struct0 {
    u8 pad[0x92];
    u16 unk92;
};
struct obj071Model9GrowXZ_Globals {
    u8 pad[0x9C];
    struct obj071Model9GrowXZ_Struct0 *unk9C;
};
extern struct obj071Model9GrowXZ_Globals D_801BCC24;
extern void gobjSetMidProc(s32, void *);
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
extern void obj071Model9Rise();
void obj071Model9GrowXZ(struct obj071Model9GrowXZ_Struct0 *arg0, struct obj071Model9GrowXZ_Struct2 *arg1) {
    u32 temp_v0;
    struct obj071Model9GrowXZ_Struct1 *temp_v0_2;
    f64 temp_f0;

    temp_v0 = arg0->unk92;
    arg0->unk92 = temp_v0 - 1;
    if (temp_v0 != 0) {
        temp_f0 = 0.0005;
        temp_v0_2 = arg1->unk14->unk30;
        temp_v0_2->unk18 = (f32) ((f64) temp_v0_2->unk18 + temp_f0);
        temp_v0_2 = arg1->unk14->unk30;
        temp_v0_2->unk20 = (f32) ((f64) temp_v0_2->unk20 + temp_f0);
        return;
    }
    D_801BCC24.unk9C->unk92 = 1;
    gobjSetMidProc((s32) arg0, (void *) obj071Model9Rise);
    arg0->unk92 = 0;
}
