#include "common.h"

extern void gobjSetMidProc(s32, void *);
typedef struct obj138Rise_Leaf {
    u8 pad0[0x8];
    f32 unk8;
} obj138Rise_Leaf;
typedef struct obj138Rise_Mid {
    u8 pad0[0x30];
    obj138Rise_Leaf *unk30;
} obj138Rise_Mid;
typedef struct obj138Rise_Arg0 {
    u8 pad0[0x24];
    obj138Rise_Mid *unk24;
} obj138Rise_Arg0;
extern void obj138Settle();
void obj138Rise(obj138Rise_Arg0 *arg0, s32 arg1) {
    obj138Rise_Leaf *temp_v0;

    temp_v0 = arg0->unk24->unk30;
    temp_v0->unk8 = (f32) ((f64) temp_v0->unk8 + 0.66);
    if (!((f64) arg0->unk24->unk30->unk8 < (-424.7))) {
        gobjSetMidProc((s32) arg0, (void *) obj138Settle);
    }
}
