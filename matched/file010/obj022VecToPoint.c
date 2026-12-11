#include "context.h"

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

void obj022VecToPoint(obj022VecToPoint_StructA0 *arg0, obj022VecToPoint_StructA1 *arg1, f32 arg2, f32 arg3)
{
  arg1->unk0 = arg2 - arg0->unk24->unk2C->unk4;
  arg1->unk8 = arg3 - arg0->unk24->unk2C->unkC;
  ;
  arg1->unk4 = 0.0f;
}
