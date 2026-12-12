#include "context.h"
typedef struct obj060Actor30Message1_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} obj060Actor30Message1_Struct;
extern void humanoidSetNodesMotion();

typedef struct obj049Actor30Place_Sub {
    u8 pad[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad2[2];
    s16 unk12;
} obj049Actor30Place_Sub;

typedef struct obj049Actor30Place_Inner {
    u8 pad[0x2C];
    obj049Actor30Place_Sub *unk2C;
} obj049Actor30Place_Inner;

typedef struct obj049Actor30Place_Arg0 {
    u8 pad[0x9C];
    s16 unk9C;
} obj049Actor30Place_Arg0;

extern void gobjSetMidProc(void *arg0, void *arg1);
extern void obj049Actor30Motion();

extern struct obj060Actor30Message1_Struct D_80253064;

void obj049Actor30Place(void *arg0, obj049Actor30Place_Inner **arg1) {
    (*arg1)->unk2C->unk4 = 0.0f;
    (*arg1)->unk2C->unk8 = -200.0f;
    (*arg1)->unk2C->unkC = -100.0f;
    (*arg1)->unk2C->unk12 = 0x800;
    humanoidSetNodesMotion((s32)arg1, D_80253064, 0xFFFFFF);
    ((obj049Actor30Place_Arg0 *)arg0)->unk9C = 0;
    gobjSetMidProc(arg0, (void *)obj049Actor30Motion);
}
