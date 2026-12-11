#include "common.h"

struct obj067Message1_Sub {
    u8 pad[0x40];
    f32 unk40;
    u8 pad2[4];
    f32 unk48;
};

struct obj067Message1_Top {
    u8 pad[0xDC];
    struct obj067Message1_Sub *unkDC;
};

extern s32 gobjCreateChild(void *, void *);
extern void gobjSetMidProc(void *, void *);
extern void func_800179B0(void *);
extern void func_80133980(s32);
extern void func_801339D0(s32);
extern void func_801C3B10(s32);
extern void func_801C3B2C(s32);
extern s32 func_801C3D20(f32, f32, f32);
extern void func_801FBB30(void);
extern void obj067PlayerAct2(s32 arg0, s32 arg1);
extern struct obj067Message1_Top D_801BBBF0;
extern u8 D_802541F4[];
extern u8 D_802542B0[];
extern s32 D_8025A2E0;

typedef struct obj067Message1_Arg0 {
    u8 pad0[0x3C];
    s16 unk3C;
} obj067Message1_Arg0;

void obj067Message1(obj067Message1_Arg0 *arg0, void *arg1) {
    if ((func_801C3D20(540.0f, -60.0f, 25.0f) != 0) || (func_801C3D20(560.0f, -100.0f, 25.0f) != 0)) {
        func_80133980(0x7E);
        func_801339D0(0x73);
        func_801339D0(0x77);
        D_8025A2E0 = gobjCreateChild(arg0, D_802541F4);
        D_801BBBF0.unkDC->unk40 = 0.0f;
        D_801BBBF0.unkDC->unk48 = 0.0f;
        func_801C3B2C(2);
        func_801C3B10(1);
        func_800179B0(D_802542B0);
        arg0->unk3C = 0;
        func_801FBB30();
        gobjSetMidProc(arg0, obj067PlayerAct2);
    }
}
