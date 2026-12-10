#include "context.h"
struct obj012WaitPlayerOff_S { u8 pad0[0x4]; f32 f4; u8 pad8[4]; f32 fC; };
struct obj012WaitPlayerOff_A { u8 pad0[0x14]; u32 u14; };
struct obj012WaitPlayerOff_B { u8 pad0[0x30]; struct obj012WaitPlayerOff_S *u30; };
struct obj012WaitPlayerOff_O { u8 pad0[0x24]; struct obj012WaitPlayerOff_B *u24; u8 pad28[0x10]; struct obj012WaitPlayerOff_A *u38; u8 pad3C_[0x64]; f32 unkA0; f32 unkA4; };
struct obj012WaitPlayerOff_G { u8 pad0[0x24]; s32 u24; u8 u28; u8 pad29[0xB7]; struct { u8 pad[0x2C]; struct obj012WaitPlayerOff_S *u2C; } *uE0; };
struct liftMoveAttached_Base;
extern struct liftMoveAttached_Base D_801BBBF0;
#define G ((struct obj012WaitPlayerOff_G *)&D_801BBBF0)
extern u8 obj012Main[];
extern void gobjSetMidProc(s32, void *);
void obj012WaitPlayerOff(struct obj012WaitPlayerOff_O *arg0, s32 arg1) {
    struct obj012WaitPlayerOff_S *v0;
    u32 v1;
    f64 r;
    G->u24 = 0;
    v0 = G->uE0->u2C;
    v1 = arg0->u38->u14 >> 16;
    r = (v1 & 0xFFF) * 5.0;
    if (v0->f4 < r + arg0->u24->u30->f4 && arg0->u24->u30->f4 - r < v0->f4
        && v0->fC < r + arg0->u24->u30->fC && arg0->u24->u30->fC - r < v0->fC) {
        G->u28 = G->u28 | (u8)(v1 >> 12);
        return;
    }
    arg0->unkA0 = 0.0f;
    arg0->unkA4 = 0.0f;
    gobjSetMidProc((s32)arg0, obj012Main);
}
