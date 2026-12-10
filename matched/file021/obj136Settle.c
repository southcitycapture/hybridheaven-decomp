#include "common.h"

extern void gobjSetMidProc(s32, void *);
struct obj136Settle_Inner {
    u8 pad[0x8];
    f32 unk8;
};
struct obj136Settle_Outer {
    u8 pad[0x30];
    struct obj136Settle_Inner *unk30;
};
struct obj136Settle_Arg0 {
    u8 pad[0x24];
    struct obj136Settle_Outer *unk24;
};
extern void obj136AtRest();
void obj136Settle(struct obj136Settle_Arg0 *arg0, s32 arg1) {
    struct obj136Settle_Inner *temp_v0;

    temp_v0 = arg0->unk24->unk30;
    temp_v0->unk8 = (f32) ((f64) temp_v0->unk8 - 0.3);
    if (!(arg0->unk24->unk30->unk8 > -34.0f)) {
        gobjSetMidProc((s32) arg0, (void *) obj136AtRest);
    }
}
