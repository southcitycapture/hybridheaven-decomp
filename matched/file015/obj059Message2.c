#include "common.h"

typedef struct obj059Main_Inner {
    u8 pad[0x40];
    f32 a;
    u8 pad2[0x4];
    f32 b;
} obj059Main_Inner;
typedef struct obj059Main_Struct {
    u8 pad[0xDC];
    obj059Main_Inner *inner;
} obj059Main_Struct;
extern obj059Main_Struct D_801BBBF0;
extern u8 D_80252B64[];
extern u8 D_80258C48[];
extern u8 D_80258C84[];
#define G ((struct obj059WaitPlayerAct2_StructGlobal *)&D_801BBBF0)
void gobjSetMidProc(s32, void *);
s32 func_800178E8();
void func_800179B0(void *);
extern s32 func_8011AAF4(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern s32 func_801C2F0C(u16, void *);
struct obj059Message2_Pkt {
    f32 f0, f4, f8;
    s16 hC;
    u8 pad[2];
    s32 s10;
    f32 f14;
    s16 h18, h1A;
    s32 pad2;
};
struct obj059Message2_Struct {
    u8 pad[0x1E8];
    f32 f1E8, f1EC, f1F0, f1F4, f1F8, f1FC;
};
extern void obj059PlayerAct3();
void obj059Message2(s32 arg0, s32 arg1) {
    struct obj059Message2_Pkt p;
    extern s32 D_8011AAF4(u8 *, s32, s32, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
#define G (*(struct obj059Message2_Struct *)&D_801BBBF0)

    if (func_800178E8() != 0 && D_8011AAF4(D_80258C48, 0x14C, arg0, 0, 2, 0.10000000149011612f, G.f1E8, G.f1EC, G.f1F0, 4294967296.0f, G.f1F4, G.f1F8, G.f1FC, 0.0f, 35.0f, -1, -1) == 0) {
        G.f1E8 = -399.1000061035156f;
        G.f1EC = -110.69999694824219f;
        G.f1F0 = 201.0f;
        G.f1F4 = -420.20001220703125f;
        G.f1F8 = -151.60000610351562f;
        G.f1FC = 188.89999389648438f;
        func_8011AAF4(D_80258C84, 0x157, arg0, 0, 1, 0.0f, G.f1E8, G.f1EC, G.f1F0, 0.0f, G.f1F4, G.f1F8, G.f1FC, 0.0f, 35.0f, -1, -1);
        p.hC = 0x1100;
        p.s10 = 0x0168003E;
        p.h18 = 0;
        p.h1A = 0x5A;
        p.f0 = -425.0f;
        p.f4 = 188.0f;
        p.f8 = 0.15000000596046448f;
        p.f14 = 1.0f;
        func_801C2F0C(2, (s16 *)&p);
        func_800179B0(D_80252B64);
        gobjSetMidProc(arg0, (void *)obj059PlayerAct3);
    }
}
