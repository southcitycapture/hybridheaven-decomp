#include "common.h"

extern void gobjSetMidProc(s32, void *);
struct obj136Fall_Struct2 {
    u8 pad[8];
    f32 unk8;
};
struct obj136Fall_Struct1 {
    u8 pad[0x30];
    struct obj136Fall_Struct2 *unk30;
};
struct obj136Fall_Struct0 {
    u8 pad[0x24];
    struct obj136Fall_Struct1 *unk24;
    u8 pad2[0x9C - 0x28];
    f32 unk9C;
};
void obj136Rebound(struct obj136Rebound_Arg0 *arg0, s32 arg1);
void obj136Fall(struct obj136Fall_Struct0 *arg0, s32 arg1) {
    arg0->unk9C = (f32)((f64)arg0->unk9C + 0.98);
    arg0->unk24->unk30->unk8 = arg0->unk24->unk30->unk8 - arg0->unk9C;
    if (!(arg0->unk24->unk30->unk8 > -35.0f)) {
        arg0->unk24->unk30->unk8 = -35.0f;
        gobjSetMidProc((s32)arg0, (void *)obj136Rebound);
    }
}
