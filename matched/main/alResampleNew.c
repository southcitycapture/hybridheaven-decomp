#include "context.h"

struct alResampleNew_Struct {
    u8 pad0[0x14];
    s32 unk14;
    f32 unk18;
    s32 unk1C;
    f32 unk20;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
    s32 unk30;
};

extern void alFilterNew(void *a0, void *a1, void *a2, s32 a3);
extern s32 alHeapDBAlloc(u32 a0, u32 a1, s32 a2, s32 a3, s32 a4);
extern u8 alResampleParam[];
extern u8 alResamplePull[];

void alResampleNew(void *arg0, s32 arg1) {
    struct alResampleNew_Struct *s;

    s = arg0;
    alFilterNew(arg0, alResamplePull, alResampleParam, 1);
    s->unk14 = alHeapDBAlloc(0, 0, arg1, 1, 0x20);
    s->unk24 = 1;
    s->unk30 = 0;
    s->unk1C = 0;
    s->unk28 = 0;
    s->unk2C = 0;
    s->unk20 = 0.0f;
    s->unk18 = 1.0f;
}
