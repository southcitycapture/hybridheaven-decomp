#include "context.h"

struct obj012MoveToEnd_Struct30 {
    u8 pad0[4];
    s32 unk4;
    f32 unk8;
    s32 unkC;
};
struct obj012MoveToEnd_Struct24 {
    u8 pad0[0x30];
    struct obj012MoveToEnd_Struct30 *unk30;
};
struct obj012MoveToEnd_Struct38 {
    u8 pad0[0x10];
    u32 unk10;
    u8 pad14[4];
    u32 unk18;
};
struct obj012MoveToEnd_Arg0 {
    u8 pad0[0x24];
    struct obj012MoveToEnd_Struct24 *unk24;
    u8 pad28[0x10];
    struct obj012MoveToEnd_Struct38 *unk38;
};
struct obj012MoveToEnd_Arg1 {
    struct obj012MoveToEnd_Struct24 *unk0;
    struct obj012MoveToEnd_Struct24 *unk4;
};
extern s32 objSetVelToPoint(void *, s32, f32, s32, f32);
extern void obj012Main(obj012Main_Arg0 *arg0, s32 arg1);

extern void gobjSetMidProc(s32, void *);
void obj012MoveToEnd(struct obj012MoveToEnd_Arg0 *arg0, struct obj012MoveToEnd_Arg1 *arg1) {
    struct obj012MoveToEnd_Struct30 *p;
    u32 v;

    p = arg0->unk24->unk30;
    v = arg0->unk38->unk10;

    if (objSetVelToPoint(arg0, p->unk4, (f32)((f64)(f32)(s16)(v >> 16) + 0.5), p->unkC, (f32)(v & 0xFFFF)) == 0) {
        arg0->unk24->unk30->unk8 = (f32)((f64)(f32)(s16)(arg0->unk38->unk10 >> 16) + 0.5);
        gobjSetMidProc((s32)arg0, obj012Main);
    }
    if ((arg0->unk38->unk18 >> 8) & 0xFF) {
        arg1->unk4->unk30->unk8 = arg1->unk0->unk30->unk8;
    }
}
