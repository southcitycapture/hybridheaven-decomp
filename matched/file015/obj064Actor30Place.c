#include "context.h"

typedef struct obj064Actor30Place_Inner {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    u16 unk12;
} obj064Actor30Place_Inner;

typedef struct obj064Actor30Place_Outer {
    u8 pad[0x2C];
    obj064Actor30Place_Inner *unk2C;
} obj064Actor30Place_Outer;

typedef struct obj064Actor30Place_Vec {
    s32 x;
    s32 y;
    s32 z;
} obj064Actor30Place_Vec;

extern void humanoidSetNodesMotion();
extern obj064Actor30Place_Vec D_80254AB8;
extern void obj064Actor30Message1();

void obj064Actor30Place(void *arg0, obj064Actor30Place_Outer **arg1) {
    (*arg1)->unk2C->unk4 = 27.0f;
    (*arg1)->unk2C->unk8 = -130.0f;
    (*arg1)->unk2C->unkC = 406.0f;
    (*arg1)->unk2C->unk12 = 0x800;
    humanoidSetNodesMotion((void **)arg1, D_80254AB8, 0xFFFFFF);
    gobjSetMidProc(arg0, (void *)obj064Actor30Message1);
}
