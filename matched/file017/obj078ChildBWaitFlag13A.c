#include "common.h"

typedef struct obj078ChildBWaitFlag13A_StructB {
    u8 pad0[8];
    f32 unk8;
    u8 pad1[0x3F];
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
} obj078ChildBWaitFlag13A_StructB;

typedef struct obj078ChildBWaitFlag13A_StructA {
    u8 pad0[0x30];
    obj078ChildBWaitFlag13A_StructB *unk30;
} obj078ChildBWaitFlag13A_StructA;

s32 evtFlagTest(s32);
extern void gobjDestroy();
extern u8 *D_8025DE20;
extern u8 gGameWork[];

void obj078ChildBWaitFlag13A(s32 arg0, void **arg1) {
    (*(obj078ChildBWaitFlag13A_StructA **)arg1)->unk30->unk8 = *(f32 *)(D_8025DE20 + 0x9C) + 43.0f;
    (*(obj078ChildBWaitFlag13A_StructA **)arg1)->unk30->unk4C = gGameWork[0x208];
    (*(obj078ChildBWaitFlag13A_StructA **)arg1)->unk30->unk4D = gGameWork[0x209];
    (*(obj078ChildBWaitFlag13A_StructA **)arg1)->unk30->unk4E = gGameWork[0x20A];
    if (evtFlagTest(0x13A) != 0) {
        (*(obj078ChildBWaitFlag13A_StructA **)arg1)->unk30->unk4B -= 2;
        if ((*(obj078ChildBWaitFlag13A_StructA **)arg1)->unk30->unk4B < 2) {
            gobjDestroy(arg0, arg1);
        }
    }
}
