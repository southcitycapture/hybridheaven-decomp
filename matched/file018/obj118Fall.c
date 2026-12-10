#include "common.h"

extern void gobjDestroy();

typedef struct obj118Fall_StructB {
    u8 pad0[0x8];
    f32 unk8;
    f32 unkC;
    s16 unk10;
} obj118Fall_StructB;

typedef struct obj118Fall_StructC {
    u8 pad0[0x30];
    obj118Fall_StructB *unk30;
} obj118Fall_StructC;

typedef struct obj118Fall_StructA {
    u8 pad0[0x24];
    obj118Fall_StructC *unk24;
    u8 pad1[0x90 - 0x28];
    u16 unk90;
} obj118Fall_StructA;

void obj118Fall(obj118Fall_StructA *arg0, s32 arg1) {
    obj118Fall_StructB *temp_v0;

    arg0->unk90 = arg0->unk90 + 1;
    temp_v0 = arg0->unk24->unk30;
    temp_v0->unkC = temp_v0->unkC + 1.0f;
    temp_v0 = arg0->unk24->unk30;
    temp_v0->unk10 = temp_v0->unk10 - 0x80;
    temp_v0 = arg0->unk24->unk30;
    temp_v0->unk8 = temp_v0->unk8 - (f32) ((s32) arg0->unk90 / 10);
    if (arg0->unk24->unk30->unk8 < -800.0f) {
        gobjDestroy();
    }
}
