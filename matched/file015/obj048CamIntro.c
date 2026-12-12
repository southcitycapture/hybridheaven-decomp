#include "common.h"

extern s32 D_801BBCD0;
extern s32 D_801C3B5C(void);
extern u8 D_802580C8[];
extern u8 D_80258104[];
extern void gobjSetMidProc(void *, void *);
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern void sndPlay(s32);
extern s32 camera_changeEX(void *, s32, void *, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern s32 func_801C2F0C(u16, void *);
extern s32 func_801C2FF8();
typedef struct obj048CamIntro_Arg { u8 pad0[0x3C]; u16 unk3C; } obj048CamIntro_Arg;
typedef struct obj048CamIntro_Loc {
    union { f32 f; s16 s; } a;
    union { f32 f; s32 i; } b;
    f32 c;
    s16 d;
    s16 pad;
    s32 e;
    f32 f;
    s16 g;
    s16 h;
    s32 i;
} obj048CamIntro_Loc;
typedef struct obj048CamIntro_In { u8 pad0[4]; f32 unk4; u8 pad8[4]; f32 unkC; u8 pad10[2]; s16 unk12; } obj048CamIntro_In;
typedef struct obj048CamIntro_Nd { u8 pad0[0x2C]; obj048CamIntro_In *unk2C; } obj048CamIntro_Nd;
typedef struct obj048CamIntro_Nd2 { u8 pad0[0x30]; obj048CamIntro_In *unk30; } obj048CamIntro_Nd2;
void obj048StartMessage(void * volatile arg0, s32 volatile arg1);
void obj048CamIntro(obj048CamIntro_Arg *arg0, obj048CamIntro_Nd2 **arg1) {
    obj048CamIntro_Loc l;
    s32 t;

    if (func_801C2FF8() != 0) {
        t = arg0->unk3C++;
        if (t >= 0x16) {
            if (t == 0x16) {
                l.a.f = ((obj048CamIntro_Nd *)D_801BBCD0)->unk2C->unk4 - mathSinTbl13(((obj048CamIntro_Nd *)D_801BBCD0)->unk2C->unk12) * 8.0f;
                l.b.f = ((obj048CamIntro_Nd *)D_801BBCD0)->unk2C->unkC - mathCosTbl13(((obj048CamIntro_Nd *)D_801BBCD0)->unk2C->unk12) * 8.0f;
                l.d = 0x1102;
                l.e = 0x01680003;
                l.g = 0x1000;
                l.h = 0;
                l.c = 0.150000006f;
                l.f = 1.0f;
                func_801C2F0C(2, (s16 *)&l);
            }
            if (D_801C3B5C() == 4) {
                l.a.s = 0;
                l.b.i = 0x01680041;
                l.d = 0x14;
                l.c = 1.0f;
                func_801C2F0C(3, (s16 *)&l);
            }
        }
        if (t >= 0xF) {
            if (t == 0xF) {
                sndPlay(0x14B);
            }
            arg1[0]->unk30->unk12 -= 0x16;
            arg1[1]->unk30->unk12 += 0x16;
            if (45.0 == (f64)t) {
                camera_changeEX(D_802580C8, 0x135, arg0, 0, 1, 0.0f, 45.2999992f, 30.0f, 465.600006f, 0.0f, 50.2999992f, 28.5f, 450.0f, 0.0f, 35.0f, -1, -1);
            }
            if (46.0 == (f64)t) {
                camera_changeEX(D_80258104, 0x13B, arg0, 0, 2, 0.187878788f, 45.2999992f, 17.6000004f, 465.600006f, 0.186363637f, 50.2999992f, 16.2000008f, 450.0f, 0.0f, 35.0f, -1, -1);
            }
            if (t >= 0x69) {
                arg0->unk3C = 0;
                gobjSetMidProc(arg0, obj048StartMessage);
            }
        }
    }
}
