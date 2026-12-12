#include "context.h"

typedef struct camDefaultEyeAt_StructB {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
} camDefaultEyeAt_StructB;
typedef struct camDefaultEyeAt_StructA {
    u8 pad0[0x2C];
    camDefaultEyeAt_StructB *unk2C;
} camDefaultEyeAt_StructA;
typedef struct camDefaultEyeAt_Struct {
    u8 pad0[0xE0];
    camDefaultEyeAt_StructA *unkE0;
    u8 pad1[0x320 - 0xE4];
    f32 unk320;
    u8 pad2[0x374 - 0x324];
    f32 unk374;
    f32 unk378;
    f32 unk37C;
} camDefaultEyeAt_Struct;
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s32 colLineTestCamera(f32, f32, f32, f32, f32, f32);
extern f64 D_80189B20;
extern f64 D_80189B28;

void camDefaultEyeAt(f32 *arg0, f32 *arg1, f32 *arg2, f32 *arg3, f32 *arg4, f32 *arg5) {
    *arg0 = (f32) ((f64) ((camDefaultEyeAt_Struct *) &gGameWork)->unkE0->unk2C->unk4 - ((f64) mathSinTbl13(((camDefaultEyeAt_Struct *) &gGameWork)->unkE0->unk2C->unk12) * 75.0));
    *arg1 = (f32) ((f64) ((camDefaultEyeAt_Struct *) &gGameWork)->unkE0->unk2C->unk8 + 25.0 + (f64) ((camDefaultEyeAt_Struct *) &gGameWork)->unk320);
    *arg2 = (f32) ((f64) ((camDefaultEyeAt_Struct *) &gGameWork)->unkE0->unk2C->unkC - ((f64) mathCosTbl13(((camDefaultEyeAt_Struct *) &gGameWork)->unkE0->unk2C->unk12) * 75.0));
    *arg3 = ((camDefaultEyeAt_Struct *) &gGameWork)->unkE0->unk2C->unk4;
    *arg4 = (f32) ((f64) ((camDefaultEyeAt_Struct *) &gGameWork)->unkE0->unk2C->unk8 + 15.0);
    *arg5 = ((camDefaultEyeAt_Struct *) &gGameWork)->unkE0->unk2C->unkC;
    if (colLineTestCamera(*arg3, *arg4, *arg5, *arg0, *arg1, *arg2) != 0) {
        *arg0 = ((camDefaultEyeAt_Struct *) &gGameWork)->unk374;
        *arg1 = ((camDefaultEyeAt_Struct *) &gGameWork)->unk378;
        *arg2 = ((camDefaultEyeAt_Struct *) &gGameWork)->unk37C;
    }
}
