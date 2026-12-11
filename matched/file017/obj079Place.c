#include "context.h"

typedef struct obj079Place_Struct_B {
    u8 pad0[4];
    f32 unk4;
    u8 pad1[4];
    f32 unkC;
    u8 pad2[2];
    s16 unk12;
} obj079Place_Struct_B;

typedef struct obj079Place_Struct_A {
    u8 pad[0x2C];
    obj079Place_Struct_B *unk2C;
} obj079Place_Struct_A;

typedef struct obj079Place_Struct_Global {
    u8 pad[0xE0];
    obj079Place_Struct_A *unkE0;
} obj079Place_Struct_Global;



extern void obj079Idle(s32 arg0, s32 arg1);

extern u8 D_801BBBF0[];
void obj079Place(obj079Place_Struct_Arg0 *arg0, obj079Place_Struct_Arg1 **arg1) {
    obj079Place_Struct_Global *g = (obj079Place_Struct_Global *) D_801BBBF0;

    g->unkE0->unk2C->unk4 = -76.0f;
    g->unkE0->unk2C->unkC = 0.0f;
    g->unkE0->unk2C->unk12 = 0x800;
    (*arg1)->unk22 = 0;
    arg0->unk74 = 0;
    gobjSetMidProc(arg0, obj079Idle);
}
