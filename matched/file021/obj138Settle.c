#include "common.h"

extern void gobjSetMidProc(s32, void *);
struct obj138Settle_Inner {
    u8 pad[0x8];
    f32 unk8;
};
struct obj138Settle_Outer {
    u8 pad[0x30];
    struct obj138Settle_Inner *unk30;
};
struct obj138Settle_Arg0 {
    u8 pad[0x24];
    struct obj138Settle_Outer *unk24;
    u8 pad28[0x90 - 0x28];
    u16 unk90;
};
extern void obj138Pause();
void obj138Settle(struct obj138Settle_Arg0 *arg0, s32 arg1) {
    struct obj138Settle_Inner *temp_v0;

    temp_v0 = arg0->unk24->unk30;
    temp_v0->unk8 = (f32) ((f64) temp_v0->unk8 - 0.43);
    if (!(arg0->unk24->unk30->unk8 > -426.0f)) {
        arg0->unk90 = 0x16;
        gobjSetMidProc((s32) arg0, (void *) obj138Pause);
    }
}
