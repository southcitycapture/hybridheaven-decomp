#include "common.h"

typedef struct playerObjDropToGround_Struct {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} playerObjDropToGround_Struct;

typedef struct playerObjDropToGround_Mid {
    u8 pad0[0x2C];
    playerObjDropToGround_Struct *unk2C;
} playerObjDropToGround_Mid;

typedef struct playerObjDropToGround_Outer {
    u8 pad0[0x24];
    playerObjDropToGround_Mid *unk24;
} playerObjDropToGround_Outer;

extern void playerColSnapToGround(f32, f32, f32, void *, void *, void *);

void playerObjDropToGround(playerObjDropToGround_Outer *arg0) {
    playerObjDropToGround_Struct *temp_v0;

    temp_v0 = arg0->unk24->unk2C;
    temp_v0->unk8 = temp_v0->unk8 - 20.0f;
    temp_v0 = arg0->unk24->unk2C;
    playerColSnapToGround(temp_v0->unk4, temp_v0->unk8 + 40.0f, temp_v0->unkC, &temp_v0->unk4, &temp_v0->unk8, &temp_v0->unkC);
}
