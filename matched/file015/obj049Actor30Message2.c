#include "common.h"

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
typedef struct obj060Actor30Message1_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} obj060Actor30Message1_Struct;
extern obj060Actor30Message1_Struct D_80253088;
extern u8 D_80253164[];
extern const u8 D_80258FEC[];
extern void gobjSetMidProc(void *, void *);
extern s32 motionPlay(s32, s32);
extern void msgStart(void *);
extern s32 camera_changeEX(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern void humanoidSetNodesMotion();
void func_801C3C60(void *, f32);
struct obj049CamLine169_Node {
    u8 pad[0x2C];
    f32 *unk2C;
};
struct obj049CamLine169_Struct {
    u8 pad[0xE8];
    struct obj049CamLine169_Node *unkE8;
    u8 pad2[0xFC];
    f32 unk1E8;
    f32 unk1EC;
    f32 unk1F0;
    f32 unk1F4;
    f32 unk1F8;
    f32 unk1FC;
};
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
typedef struct obj049Actor30Message1_Struct {
    u8 pad0[0x5C];
    s32 unk5C;
    u8 pad60[0x9C - 0x60];
    s16 unk9C;
} obj049Actor30Message1_Struct;
void obj049Actor30Message3(struct obj049Actor30Message3_Obj *arg0, s32 arg1);
extern s32 msgIsDone(void);
void obj049Actor30Message2(obj049Actor30Message1_Struct *arg0, obj049Actor30Place_Inner **arg1) {
    s32 t = arg0->unk5C;
    u16 *p = (u16 *)&arg0->unk9C;
    s32 first = (*p)++ == 0;
    if (first) {
        (*arg1)->unk2C->unk12 = 0;
    }
    if (motionPlay((s32)arg1, t) != 0 && msgIsDone() != 0) {
        struct obj049CamLine169_Struct *g = (struct obj049CamLine169_Struct *)&gGameWork;
        g->unk1E8 = 109.699997f;
        g->unk1EC = (-193.899994f);
        g->unk1F0 = (-471.600006f);
        g->unk1F4 = 111.199997f;
        g->unk1F8 = (-188.199997f);
        g->unk1FC = (-429.200012f);
        camera_changeEX(D_80258FEC, 0x359, arg0, 0, 1, 0.0f, g->unk1E8, g->unk1EC, g->unk1F0, 0.0f, g->unk1F4, g->unk1F8, g->unk1FC, 0.0f, 35.0f, -1, -1);
        msgStart(D_80253164);
        humanoidSetNodesMotion(arg1, D_80253088, 0xFFFFFF);
        gobjSetMidProc(arg0, obj049Actor30Message3);
        return;
    }
    func_801C3C60(arg0, 5.0f);
}
