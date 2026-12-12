#include "common.h"

u16 mathAtan2Tbl13(f32, f32);
struct demo25Actor11DMtxToRot_Struct {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    u8 pad0C[4];
    f32 unk10;
    f32 unk14;
    f32 unk18;
    u8 pad1C[0xC];
    f32 unk28;
};
void demo25Actor11DMtxToRot(u16 *arg0, u16 *arg1, u16 *arg2, f32 arg3, struct demo25Actor11DMtxToRot_Struct *arg4) {
    *arg1 = mathAtan2Tbl13(-arg4->unk8, arg3);
    if (arg3 < 0.00100000005f) {
        if ((arg3 > 0.0f) || ((arg3 == 0.0f) && (*arg0 & 0x200))) {
            *arg0 = 0;
            *arg2 = mathAtan2Tbl13(-arg4->unk10, arg4->unk14);
            return;
        }
        *arg0 = 0x200;
        *arg2 = mathAtan2Tbl13(arg4->unk10, -arg4->unk14);
        return;
    }
    *arg0 = mathAtan2Tbl13(arg4->unk18 / arg3, arg4->unk28 / arg3);
    *arg2 = mathAtan2Tbl13(arg4->unk4 / arg3, arg4->unk0 / arg3);
}
