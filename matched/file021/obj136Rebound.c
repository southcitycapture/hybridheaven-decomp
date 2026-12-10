#include "common.h"

extern void gobjSetMidProc(s32, void *);
typedef struct obj136Rebound_Inner {
    u8 pad0[0x8];
    f32 unk8;
} obj136Rebound_Inner;
typedef struct obj136Rebound_Outer {
    u8 pad0[0x30];
    obj136Rebound_Inner *unk30;
} obj136Rebound_Outer;
typedef struct obj136Rebound_Arg0 {
    u8 pad0[0x24];
    obj136Rebound_Outer *unk24;
} obj136Rebound_Arg0;
extern void obj136Settle();
void obj136Rebound(obj136Rebound_Arg0 *arg0, s32 arg1) {
    obj136Rebound_Inner *temp_v0;

    temp_v0 = arg0->unk24->unk30;
    temp_v0->unk8 = (f32) ((f64) temp_v0->unk8 + 0.23);
    if (!((f64) arg0->unk24->unk30->unk8 < (-34.3))) {
        gobjSetMidProc((s32) arg0, obj136Settle);
    }
}
