#include "common.h"

extern s32 D_8011AAF4(void *, s32, void *, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern const u8 D_802590AC[];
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
extern struct obj060WaitPlayer_StructBBF0 D_801BBBF0;
typedef struct obj049Actor30SetMotion2_G {
    u8 pad[0x1E8];
    f32 unk1E8;
    f32 unk1EC;
    f32 unk1F0;
    f32 unk1F4;
    f32 unk1F8;
    f32 unk1FC;
} obj049Actor30SetMotion2_G;
#define GG ((obj049Actor30SetMotion2_G *)&D_801BBBF0)
extern void gobjSetMidProc(void *, void *);
extern s32 func_80010550(s32, s32);
extern void sndPlay(s32);
extern s32 func_80129FB8(f32, f32, f32, f32, f32, f32, f32, u8, u8, u8, u8, u8, u8, u8, s8, f32, u8, u8);
extern void func_80133980(s32);
typedef struct obj049Actor30SetMotion2_Obj {
    u8 pad[0x5C];
    s32 unk5C;
    u8 pad2[0x3C];
    u16 unk9C;
} obj049Actor30SetMotion2_Obj;
void obj049Actor30Idle(s32 arg0, s32 arg1);
void obj049Actor30Cue(obj049Actor30SetMotion2_Obj *arg0, s32 arg1) {
    s32 res;
    s32 sp58;
    s32 t = arg0->unk5C;
    if (arg0->unk9C++ >= 0xA) {
        sp58 = func_80010550(arg1, t);
        res = D_8011AAF4(D_802590AC, 0x3E0, arg0, 0, 2, 1.10300004f, GG->unk1E8, GG->unk1EC, GG->unk1F0, 1.37399995f, GG->unk1F4, GG->unk1F8, GG->unk1FC, 0.0f, 35.0f, -1, -1);
        if (res == 0 && sp58 != 0) {
            sndPlay(0x1BB);
            func_80129FB8(120.0f, -190.0f, -440.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0xFF, 0xFF, 0xFF, 0, 0x80, 0x80, 0x80, -4, 0.100000001f, 0, 0);
            func_80133980(0x73);
            gobjSetMidProc(arg0, obj049Actor30Idle);
        }
    }
}
