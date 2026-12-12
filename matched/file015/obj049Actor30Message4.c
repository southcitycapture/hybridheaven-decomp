#include "common.h"

typedef struct obj060Actor30Message1_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} obj060Actor30Message1_Struct;
extern obj060Actor30Message1_Struct D_80253088;
extern u8 D_80253300[];
extern const u8 D_8025902C[];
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
typedef struct obj049Actor30Message4_G {
    u8 pad[0x1E8];
    f32 unk1E8;
    f32 unk1EC;
    f32 unk1F0;
    f32 unk1F4;
    f32 unk1F8;
    f32 unk1FC;
} obj049Actor30Message4_G;
#define G_DD0 ((obj049Actor30Message4_G *)&gGameWork)
extern void gobjSetMidProc(void *, void *);
extern s32 motionPlay(s32, s32);
extern s32 msgIsDone(void);
extern void msgStart(void *);
extern s32 camera_changeEX(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern void humanoidSetNodesMotion();
typedef struct obj049Actor30Message4_Arg {
    u8 pad[0x5C];
    s32 unk5C;
} obj049Actor30Message4_Arg;
void obj049Actor30Message5(void *arg0, s32 arg1);
void obj049Actor30Message4(arg0, arg1)
obj049Actor30Message4_Arg *arg0;
s32 arg1;
{
    s32 t = arg0->unk5C;
    if (motionPlay(arg1, t) != 0) {
        if (msgIsDone() != 0) {
            G_DD0->unk1E8 = 87.1999969f;
            G_DD0->unk1EC = (-185.600006f);
            G_DD0->unk1F0 = (-404.799988f);
            G_DD0->unk1F4 = 111.199997f;
            G_DD0->unk1F8 = (-189.100006f);
            G_DD0->unk1FC = (-429.200012f);
            camera_changeEX(D_8025902C, 0x387, arg0, 0, 1, 0.0f, G_DD0->unk1E8, G_DD0->unk1EC, G_DD0->unk1F0, 0.0f, G_DD0->unk1F4, G_DD0->unk1F8, G_DD0->unk1FC, 0.0f, 35.0f, -1, -1);
            msgStart(D_80253300);
            humanoidSetNodesMotion(arg1, D_80253088, 0xFFFFFF);
            gobjSetMidProc(arg0, obj049Actor30Message5);
        }
    }
}
