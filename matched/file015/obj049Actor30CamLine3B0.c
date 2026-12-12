#include "common.h"

typedef struct obj060Actor30Message1_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} obj060Actor30Message1_Struct;
extern obj060Actor30Message1_Struct D_802530AC;
extern const u8 D_8025906C[];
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
typedef struct obj049Actor30CamLine3B0_G {
    u8 pad[0x1E8];
    f32 unk1E8;
    f32 unk1EC;
    f32 unk1F0;
    f32 unk1F4;
    f32 unk1F8;
    f32 unk1FC;
} obj049Actor30CamLine3B0_G;
#define G ((obj049Actor30CamLine3B0_G *)&gGameWork)
extern void gobjSetMidProc(void *, void *);
extern s32 motionPlay(s32, s32);
extern s32 msgIsDone(void);
extern s32 camera_changeEX(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern void humanoidSetNodesMotion();
typedef struct obj049Actor30CamLine3B0_Arg {
    u8 pad[0x5C];
    s32 unk5C;
    u8 pad2[0x3C];
    s16 unk9C;
} obj049Actor30CamLine3B0_Arg;
extern void obj049Actor30SetMotion2();
void obj049Actor30CamLine3B0(arg0, arg1)
obj049Actor30CamLine3B0_Arg *arg0;
s32 arg1;
{
    s32 t = arg0->unk5C;
    if (motionPlay(arg1, t) != 0) {
        if (msgIsDone() != 0) {
            G->unk1E8 = 109.300003f;
            G->unk1EC = (-186.100006f);
            G->unk1F0 = (-425.299988f);
            G->unk1F4 = 113.300003f;
            G->unk1F8 = -184.0f;
            G->unk1FC = (-439.100006f);
            camera_changeEX(D_8025906C, 0x3B0, arg0, 0, 1, 0.0f, G->unk1E8, G->unk1EC, G->unk1F0, 0.0f, G->unk1F4, G->unk1F8, G->unk1FC, 0.0f, 21.2000008f, -1, -1);
            humanoidSetNodesMotion(arg1, D_802530AC, 0xFFFFFF);
            arg0->unk9C = 0;
            gobjSetMidProc(arg0, obj049Actor30SetMotion2);
        }
    }
}
