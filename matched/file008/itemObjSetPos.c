#include "context.h"

struct itemObjSetPos_StructInner {
    u8 pad[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    s16 unk9C;
};

struct itemObjSetPos_Struct {
    u8 pad[4];
    struct itemObjSetPos_StructInner *unk4;
};

extern struct itemObjSetPos_Struct *D_8014B7CC(u16);

s32 itemObjSetPos(u16 arg0, f32 arg1, f32 arg2, f32 arg3, s16 arg4) {
    struct itemObjSetPos_Struct *temp_v0;

    temp_v0 = D_8014B7CC(arg0);
    if ((temp_v0 != NULL) && (temp_v0->unk4 != NULL)) {
        temp_v0->unk4->unk90 = arg1;
        temp_v0->unk4->unk94 = arg2;
        temp_v0->unk4->unk98 = arg3;
        temp_v0->unk4->unk9C = arg4;
        return 1;
    }
    return 0;
}
