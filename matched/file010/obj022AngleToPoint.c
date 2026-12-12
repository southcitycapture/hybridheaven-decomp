#include "common.h"
typedef struct obj022VecToPoint_Struct2C {
    u8 pad0[4];
    f32 unk4;
    u8 pad8[4];
    f32 unkC;
} obj022VecToPoint_Struct2C;
typedef struct obj022VecToPoint_Struct24 {
    u8 pad0[0x2C];
    obj022VecToPoint_Struct2C *unk2C;
} obj022VecToPoint_Struct24;
typedef struct obj022VecToPoint_StructA0 {
    u8 pad0[0x24];
    obj022VecToPoint_Struct24 *unk24;
} obj022VecToPoint_StructA0;
typedef struct obj022VecToPoint_StructA1 {
    f32 unk0;
    f32 unk4;
    f32 unk8;
} obj022VecToPoint_StructA1;
extern void (*gObj022KindSetupProcs[])(void *, s32);
void obj022VecToPoint(obj022VecToPoint_StructA0 *arg0, obj022VecToPoint_StructA1 *arg1, f32 arg2, f32 arg3);
typedef struct obj022VecAngle_Struct {
    f32 unk0;
    u8 pad4[4];
    f32 unk8;
} obj022VecAngle_Struct;


typedef struct obj022AngleToPoint_Struct2C {
    u8 pad0[0x12];
    s16 unk12;
} obj022AngleToPoint_Struct2C;
typedef struct obj022AngleToPoint_Struct24 {
    u8 pad0[0x2C];
    obj022AngleToPoint_Struct2C *unk2C;
} obj022AngleToPoint_Struct24;
typedef struct obj022AngleToPoint_Struct0 {
    u8 pad0[0x24];
    obj022AngleToPoint_Struct24 *unk24;
} obj022AngleToPoint_Struct0;
extern s32 D_801F4658(void *);

s32 obj022AngleToPoint(s32 a0, s16 *a1, s16 *a2, f32 a3, f32 a4) {
    obj022VecAngle_Struct sp1C;
    s16 v;
    obj022VecToPoint((obj022VecToPoint_StructA0 *)a0, (obj022VecToPoint_StructA1 *)&sp1C, a3, a4);
    v = D_801F4658(&sp1C) & 0xFFFF;
    *a1 = ((obj022AngleToPoint_Struct0 *)a0)->unk24->unk2C->unk12 & 0x1FFF;
    *a2 = (s16)(v - *a1) & 0x1FFF;
}
