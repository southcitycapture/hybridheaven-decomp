#include "common.h"

struct obj053Actor30Place_Sub {
    u8 pad[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad2[2];
    s16 unk12;
};

struct obj053Actor30Place_Obj {
    u8 pad[0x2C];
    struct obj053Actor30Place_Sub *unk2C;
};

struct obj053Actor30Place_Vec {
    s32 x;
    s32 y;
    s32 z;
};

extern void gobjSetMidProc(void *, s32);
extern s32 humanoidSetNodesMotion();
extern struct obj053Actor30Place_Vec D_8025294C;
extern f32 D_80258BB0;
extern void obj053Actor30SetMotion();

typedef struct obj053Actor30Place_Arg0 {
    u8 pad0[0x90];
    s16 unk90;
} obj053Actor30Place_Arg0;

void obj053Actor30Place(void *arg0, void **arg1) {
    (*(struct obj053Actor30Place_Obj **) arg1)->unk2C->unk4 = -278.0f;
    (*(struct obj053Actor30Place_Obj **) arg1)->unk2C->unk8 = -125.0f;
    (*(struct obj053Actor30Place_Obj **) arg1)->unk2C->unkC = 385.700012f;
    (*(struct obj053Actor30Place_Obj **) arg1)->unk2C->unk12 = 0x1000;
    humanoidSetNodesMotion(arg1, D_8025294C, 0xFFFFFF);
    ((obj053Actor30Place_Arg0 *)arg0)->unk90 = 0;
    gobjSetMidProc(arg0, obj053Actor30SetMotion);
}
