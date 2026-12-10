#include "context.h"
struct obj138RiseToTop_StructLeaf {
    u8 pad0[0x8];
    f32 unk8;
};
struct obj138RiseToTop_StructMid {
    u8 pad0[0x30];
    struct obj138RiseToTop_StructLeaf *unk30;
};
struct obj138RiseToTop_StructArg0 {
    u8 pad0[0x24];
    struct obj138RiseToTop_StructMid *unk24;
};
void obj138RiseToTop(struct obj138RiseToTop_StructArg0 *arg0, s32 arg1);

struct obj138Pause_Struct {
    u8 pad[0x90];
    u16 unk90;
};

void obj138Pause(struct obj138Pause_Struct *arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = arg0->unk90;
    arg0->unk90 = temp_v0 - 1;
    if (temp_v0 == 0) {
        gobjSetMidProc((s32) arg0, obj138RiseToTop);
    }
}
