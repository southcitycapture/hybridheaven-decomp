#include "common.h"

typedef struct objDropToGround_Struct {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    s32 unkC;
} objDropToGround_Struct;

typedef struct objDropToGround_Mid {
    u8 pad0[0x2C];
    objDropToGround_Struct *unk2C;
} objDropToGround_Mid;

typedef struct objDropToGround_Outer {
    u8 pad0[0x24];
    objDropToGround_Mid *unk24;
} objDropToGround_Outer;

extern void colSnapToGround(f32, f32, s32, void *, void *, void *);

void objDropToGround(objDropToGround_Outer *arg0) {
    objDropToGround_Struct *temp_v0;

    temp_v0 = arg0->unk24->unk2C;
    temp_v0->unk8 = temp_v0->unk8 - 20.0f;
    temp_v0 = arg0->unk24->unk2C;
    colSnapToGround(temp_v0->unk4, temp_v0->unk8 + 40.0f, temp_v0->unkC, &temp_v0->unk4, &temp_v0->unk8, &temp_v0->unkC);
}
