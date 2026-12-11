#include "common.h"
extern void gobjSetMidProc(void *arg0, void *arg1);
struct obj060WaitPlayer_Arg {
    u8 pad[0x3C];
    s16 unk3C;
    u8 pad3E[0x1E];
    s32 unk5C;
};
typedef struct obj060Actor30Message1_Struct {
    s32 a, b, c;
} obj060Actor30Message1_Struct;

struct obj060WaitPlayer_StructIn {
    u8 pad[0x40];
    f32 unk40;
    u8 pad44[4];
    f32 unk48;
};

struct obj060WaitPlayer_StructBBF0 {
    u8 pad[0xDC];
    struct obj060WaitPlayer_StructIn *unkDC;
};

extern void obj060PlayerAct2(s32 arg0, s32 arg1);
extern s32 gobjCreateChild(void *, void *);
extern void sndPlay(s32);
extern void func_80133980(s32);
extern void func_801339D0(s32);
extern void func_801C3B10(s32);
extern void func_801C3B2C(s32);
extern s32 func_801C3D20(f32, f32, f32);
extern void func_801FBB30(void);
extern struct obj060WaitPlayer_StructBBF0 D_801BBBF0;
extern void *D_80253474;
extern s32 D_8025A2C0;

void obj060WaitPlayer(struct obj060WaitPlayer_Arg *arg0, s32 arg1) {
    if (func_801C3D20(-380.0f, -540.0f, 40.0f) != 0) {
        func_80133980(0x76);
        func_801339D0(0x73);
        func_801C3B2C(2);
        func_801C3B10(1);
        D_801BBBF0.unkDC->unk40 = 0.0f;
        D_801BBBF0.unkDC->unk48 = 0.0f;
        D_8025A2C0 = gobjCreateChild(arg0, &D_80253474);
        arg0->unk3C = 0;
        func_801FBB30();
        sndPlay(7);
        gobjSetMidProc(arg0, &obj060PlayerAct2);
    }
}
