#include "common.h"

typedef struct obj060Actor30Message1_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} obj060Actor30Message1_Struct;
extern obj060Actor30Message1_Struct D_802530B8;
struct obj060WaitPlayer_Sub {
    u8 pad[0x40];
    f32 unk40;
    u8 pad2[4];
    f32 unk48;
};
struct obj060WaitPlayer_StructBBF0 {
    u8 pad[0xDC];
    struct obj060WaitPlayer_Sub *unkDC;
};
extern struct obj060WaitPlayer_StructBBF0 gGameWork;
typedef struct obj049Actor30SetMotion2_G {
    u8 pad[0x1E8];
    f32 unk1E8;
    f32 unk1EC;
    f32 unk1F0;
    f32 unk1F4;
    f32 unk1F8;
    f32 unk1FC;
} obj049Actor30SetMotion2_G;
#define GG ((obj049Actor30SetMotion2_G *)&gGameWork)
extern void gobjSetMidProc(void *, void *);
extern s32 motionPlay(s32, s32);
extern void humanoidSetNodesMotion();
typedef struct obj049Actor30SetMotion2_Sub {
    u8 pad[4];
    f32 unk4;
} obj049Actor30SetMotion2_Sub;
typedef struct obj049Actor30SetMotion2_Node {
    u8 pad[0x2C];
    obj049Actor30SetMotion2_Sub *unk2C;
} obj049Actor30SetMotion2_Node;
typedef struct obj049Actor30SetMotion2_Obj {
    u8 pad[0x5C];
    s32 unk5C;
    u8 pad2[0x3C];
    u16 unk9C;
} obj049Actor30SetMotion2_Obj;
extern void obj049Actor30Cue();
void obj049Actor30SetMotion2(obj049Actor30SetMotion2_Obj *arg0, obj049Actor30SetMotion2_Node **arg1) {
    s32 t;

    t = arg0->unk5C;
    if (arg0->unk9C++ == 0) {
        (*arg1)->unk2C->unk4 = 112.5f;
    }
    if (motionPlay((s32)arg1, t) != 0) {
        GG->unk1E8 = 114.400002f;
        GG->unk1EC = (-190.699997f);
        GG->unk1F0 = (-425.0f);
        GG->unk1F4 = 118.400002f;
        GG->unk1F8 = (-188.600006f);
        GG->unk1FC = (-438.700012f);
        humanoidSetNodesMotion(arg1, D_802530B8, 0xFFFFFF);
        arg0->unk9C = 0;
        gobjSetMidProc(arg0, obj049Actor30Cue);
    }
}
