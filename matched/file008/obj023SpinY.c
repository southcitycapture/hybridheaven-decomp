#include "context.h"

typedef struct obj023SpinY_Sub {
    u8 pad0[0x12];
    s16 unk12;
} obj023SpinY_Sub;

typedef struct obj023SpinY_Node {
    u8 pad0[0x30];
    obj023SpinY_Sub *unk30;
} obj023SpinY_Node;

typedef struct obj023SpinY_Inner {
    u8 pad0[0x18];
    u32 unk18;
} obj023SpinY_Inner;

typedef struct obj023SpinY_Obj {
    u8 pad0[0x38];
    obj023SpinY_Inner *unk38;
} obj023SpinY_Obj;

void obj023SpinY(obj023SpinY_Obj *arg0, obj023SpinY_Node **arg1) {
    s32 temp_v0;
    obj023SpinY_Sub *temp_v1;

    temp_v0 = (arg0->unk38->unk18 >> 0x10) & 0xFF;
    if (temp_v0 != 0) {
        temp_v1 = (*arg1)->unk30;
        temp_v1->unk12 = (s16) (temp_v1->unk12 + (0x2000 / temp_v0));
        temp_v1 = (*arg1)->unk30;
        temp_v1->unk12 = (s16) (temp_v1->unk12 & 0x1FFF);
    }
}
