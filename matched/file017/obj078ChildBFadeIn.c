#include "context.h"

typedef struct obj078ChildBFadeIn_StructB {
    u8 pad0[8];
    f32 unk8;
    u8 pad1[0x3F];
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
} obj078ChildBFadeIn_StructB;

typedef struct obj078ChildBFadeIn_StructA {
    u8 pad0[0x30];
    obj078ChildBFadeIn_StructB *unk30;
} obj078ChildBFadeIn_StructA;

extern u8 *D_8025DE20;
extern u8 D_801BBBF0[];
void obj078ChildBWaitFlag13A(s32 arg0, void **arg1);

void obj078ChildBFadeIn(s32 arg0, obj078ChildBFadeIn_StructA **arg1) {
    (*arg1)->unk30->unk8 = *(f32 *)(D_8025DE20 + 0x9C) + 43.0f;
    (*arg1)->unk30->unk4C = D_801BBBF0[0x208];
    (*arg1)->unk30->unk4D = D_801BBBF0[0x209];
    (*arg1)->unk30->unk4E = D_801BBBF0[0x20A];
    (*arg1)->unk30->unk4B += 2;
    if ((s32) (*arg1)->unk30->unk4B >= 0xFE) {
        (*arg1)->unk30->unk4B = 0xFF;
        gobjSetMidProc((void *) arg0, (void *) obj078ChildBWaitFlag13A);
    }
}
