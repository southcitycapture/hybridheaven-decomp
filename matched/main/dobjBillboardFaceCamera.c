#include "common.h"
extern void *D_80089460;
s32 mathAtan2Tbl13(f32, f32);


struct dobjBillboardFaceCamera_StructA {
    u8 pad[0x10];
    s16 unk10;
    s16 unk12;
};
struct dobjBillboardFaceCamera_StructB {
    u8 pad[0x2C];
    void *unk2C;
    void *unk30;
};
struct dobjBillboardFaceCamera_StructC {
    u8 pad[0x30];
    f32 unk30, unk34, unk38, unk3C, unk40, unk44;
};
struct dobjBillboardFaceCamera_StructD {
    u8 pad[0x2C];
    struct dobjBillboardFaceCamera_StructC *unk2C;
};
extern f32 func_8002FC20(f32, f32);

void dobjBillboardFaceCamera(struct dobjBillboardFaceCamera_StructB *arg0)
{
    f32 sp24;
    f32 sp20;
    struct dobjBillboardFaceCamera_StructA *sp1C;
    s16 angle;
    void *temp_v0;
    temp_v0 = arg0->unk2C;
    if (temp_v0 != 0) {
        sp1C = temp_v0;
    } else {
        sp1C = arg0->unk30;
    }
    sp24 = ((struct dobjBillboardFaceCamera_StructD *) D_80089460)->unk2C->unk3C - ((struct dobjBillboardFaceCamera_StructD *) D_80089460)->unk2C->unk30;
    sp20 = ((struct dobjBillboardFaceCamera_StructD *) D_80089460)->unk2C->unk44 - ((struct dobjBillboardFaceCamera_StructD *) D_80089460)->unk2C->unk38;
    angle = mathAtan2Tbl13(sp24, sp20);
    sp1C->unk12 = (angle + 0x1000) & 0x1FFF;
    sp1C->unk10 = mathAtan2Tbl13(((struct dobjBillboardFaceCamera_StructD *) D_80089460)->unk2C->unk40 - ((struct dobjBillboardFaceCamera_StructD *) D_80089460)->unk2C->unk34, func_8002FC20((sp24 * sp24) + (sp20 * sp20), sp20));
}
