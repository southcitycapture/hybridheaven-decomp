#include "common.h"

extern void gobjSetMidProc(s32, void *);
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
void obj138AtTop(struct obj138AtTop_Arg0 *arg0, s32 arg1);
void obj138RiseToTop(struct obj138RiseToTop_StructArg0 *arg0, s32 arg1) {
    struct obj138RiseToTop_StructLeaf *temp_v0;

    temp_v0 = arg0->unk24->unk30;
    temp_v0->unk8 = (f32) ((f64) temp_v0->unk8 + 0.36);
    if (!(arg0->unk24->unk30->unk8 < -382.0f)) {
        gobjSetMidProc((s32) arg0, (void *) obj138AtTop);
    }
}
