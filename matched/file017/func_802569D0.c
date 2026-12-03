#include "common.h"
void func_80005700(s32, void **);

typedef struct func_802569D0_Inner {
    u8 pad0[0x4B];
    u8 unk4B;
} func_802569D0_Inner;
typedef struct func_802569D0_Node {
    u8 pad0[0x30];
    func_802569D0_Inner *unk30;
} func_802569D0_Node;
typedef struct func_802569D0_Args {
    func_802569D0_Node *unk0;
} func_802569D0_Args;

void func_802569D0(s32 arg0, func_802569D0_Args *arg1) {
    func_802569D0_Inner *temp_v0;

    temp_v0 = arg1->unk0->unk30;
    temp_v0->unk4B = (u8) (temp_v0->unk4B - 2);
    if ((s32) arg1->unk0->unk30->unk4B < 2) {
        func_80005700(arg0, (void **) arg1);
    }
}
