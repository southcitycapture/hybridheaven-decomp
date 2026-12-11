#include "context.h"

extern f32 D_80259774;
extern f32 D_80259778;
extern void gobjSetMidProc(void *, void *);
extern void obj066ChildAFade();

typedef struct obj066ChildAPlace_Inner {
    u8 pad[0x4];
    f32 unk4;
    u8 pad2[0x4];
    f32 unkC;
} obj066ChildAPlace_Inner;

typedef struct obj066ChildAPlace_Mid {
    u8 pad[0x2C];
    obj066ChildAPlace_Inner *unk2C;
} obj066ChildAPlace_Mid;

typedef struct obj066ChildAPlace_Outer {
    u8 pad[0xE0];
    obj066ChildAPlace_Mid *unkE0;
} obj066ChildAPlace_Outer;

void obj066ChildAPlace(s32 arg0, s32 arg1) {
    ((obj066ChildAPlace_Outer *) &D_801BBBF0)->unkE0->unk2C->unk4 = 38.0999985f;
    ((obj066ChildAPlace_Outer *) &D_801BBBF0)->unkE0->unk2C->unkC = (-555.299988f);
    gobjSetMidProc((void *) arg0, (void *) &obj066ChildAFade);
}
