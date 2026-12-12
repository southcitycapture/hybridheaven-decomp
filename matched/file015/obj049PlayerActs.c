#include "common.h"

extern const u8 D_80258F10[];
extern const u8 D_80258F50[];
extern void *D_8025A2B0;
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
typedef struct obj049PlayerActs_S3 {
    u8 pad0[4];
    f32 f4;
    f32 f8;
    f32 fC;
    s16 h10;
    s16 h12;
    s16 h14;
} obj049PlayerActs_S3;
typedef struct obj049PlayerActs_N {
    u8 pad0[0x2C];
    obj049PlayerActs_S3 *unk2C;
} obj049PlayerActs_N;
typedef struct obj049PlayerActs_G {
    u8 pad0[0xDC];
    void *unkDC;
    obj049PlayerActs_N *unkE0;
    u8 padE4[0x104];
    f32 f1E8, f1EC, f1F0, f1F4, f1F8, f1FC;
    u8 pad200[4];
    u8 b204, b205, b206, b207, b208, b209, b20A;
} obj049PlayerActs_G;
#define GG ((obj049PlayerActs_G *)&gGameWork)
extern void gobjDestroy(void *);
extern void gobjSetMidProc(void *, void *);
extern s32 camera_changeEX(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern s32 fxSpawnParticle(f32, f32, f32, f32, f32, f32, f32, u8, u8, u8, u8, u8, u8, u8, s8, f32, u8, u8);
extern s32 randInt(s32);
extern void evtFlagSet(s32);
extern s32 func_801C2F0C(u16, void *);
extern s32 func_801C3044();
extern s32 func_801DFAA4(void *, u8);
typedef struct obj049PlayerActs_A0 {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad3E[0x56];
    f32 f94;
    f32 f98;
} obj049PlayerActs_A0;
typedef struct obj049PlayerActs_S2 {
    u8 pad0[0x22];
    u8 b22;
    u8 pad23[0xD];
    obj049PlayerActs_S3 *unk30;
} obj049PlayerActs_S2;
typedef struct obj049PlayerActs_A1 {
    s32 unk0;
    obj049PlayerActs_S2 *unk4;
    obj049PlayerActs_S2 *unk8;
} obj049PlayerActs_A1;
typedef struct obj049PlayerActs_L {
    s16 a;
    s32 b;
    f32 c;
    s16 d;
    u8 pad[0x10];
} obj049PlayerActs_L;
void obj049PlayerAct1(s32 arg0, s32 arg1);
extern void fxPoolSpawn(f32, f32, f32, f32, f32, f32, s32);
void obj049PlayerActs(obj049PlayerActs_A0 *arg0, obj049PlayerActs_A1 *arg1) {
    obj049PlayerActs_L l;
    s32 t;

    t = arg0->unk3C++;
    if (arg1->unk4->unk30->f8 > -300.0f) {
        arg1->unk4->unk30->f8 += arg0->f94;
        arg0->f94 -= 0.2;
        arg1->unk4->unk30->h10 += 0x111;
        arg1->unk4->unk30->h14 += 0x2D;
        if (!(t % 8)) {
            fxSpawnParticle(arg1->unk4->unk30->f4, arg1->unk4->unk30->f8, arg1->unk4->unk30->fC, 0.0f, 0.0f, 0.0f, 0.0f, 0x4B, 0x4B, 0x4B, 0x32, 0x32, 0x32, 0x50, -2, 0.300000012f, 0xC, 0);
        }
    }
    if (arg1->unk8->unk30->f8 > -300.0f) {
        arg1->unk8->unk30->f8 += arg0->f98;
        arg0->f98 -= 0.2;
        arg1->unk8->unk30->h10 -= 0x111;
        arg1->unk8->unk30->h14 -= 0x2D;
        if (t % 8 == 4) {
            fxSpawnParticle(arg1->unk8->unk30->f4, arg1->unk8->unk30->f8, arg1->unk8->unk30->fC, 0.0f, 0.0f, 0.0f, 0.0f, 0x4B, 0x4B, 0x4B, 0x32, 0x32, 0x32, 0x50, -2, randInt(0xA) / 100.0 + 0.2, 0xC, 0);
        }
    }
    if (t == 0) {
        fxSpawnParticle(100.0f, -170.0f, -260.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0xFF, 0xFF, 0xFF, 0xFF, 0xD4, 0x18, 0xDC, -8, 1.79999995f, 3, 0);
        fxPoolSpawn(100.0f, -170.0f, -260.0f, 0.0f, 0.0f, 0.0f, 0xF);
        GG->b204 = 0;
        GG->b205 = 0;
        GG->b206 = 0;
        GG->b207 = 0xFF;
        GG->b208 = 0;
        GG->b209 = 0;
        GG->b20A = 0;
        fxPoolSpawn(100.0f, -170.0f, -260.0f, 0.0f, 0.0f, 0.0f, 0xB);
    }
    if (t < 0x18 && !(t % 2)) {
        fxPoolSpawn(randInt(0x3C) + 0x46, randInt(0x1E) - 0xC8, randInt(0x3C) - 0x122, 0.0f, 0.0f, 0.0f, 0x1E);
    }
    if (t == 0x1E || t == 0x28) {
        func_801DFAA4(GG->unkDC, 1);
    }
    if (t == 8) {
        GG->f1E8 = GG->unkE0->unk2C->f4;
        GG->f1EC = GG->unkE0->unk2C->f8 + 15.0f;
        GG->f1F0 = GG->unkE0->unk2C->fC + 120.0f;
        GG->f1F4 = GG->unkE0->unk2C->f4;
        GG->f1F8 = GG->unkE0->unk2C->f8 + 13.0f;
        GG->f1FC = GG->unkE0->unk2C->fC;
        camera_changeEX(D_80258F10, 0x282, arg0, 0, 1, 0.0f, GG->f1E8, GG->f1EC, GG->f1F0, 0.0f, GG->f1F4, GG->f1F8, GG->f1FC, 0.0f, 35.0f, -1, -1);
        l.a = 0;
        l.b = 0x0410002A;
        l.c = 2.0f;
        func_801C2F0C(4, &l);
        GG->unkE0->unk2C->h12 = 0x1000;
        gobjDestroy(D_8025A2B0);
    }
    if (t >= 0x3A) {
        if (t == 0x3A) {
            l.a = 0;
            l.b = 0x01900077;
            l.c = 1.0f;
            func_801C2F0C(4, &l);
            return;
        }
        if (t != 0x3B && func_801C3044() == 0) {
            arg1->unk4->b22 = 0;
            arg1->unk8->b22 = 0;
            camera_changeEX(D_80258F50, 0x2A0, arg0, 2, 1, 0.0f, GG->f1E8, GG->f1EC, GG->f1F0, 0.0f, GG->f1F4, GG->f1F8, GG->f1FC, 0.0f, 35.0f, -1, -1);
            evtFlagSet(0x72);
            l.a = 0;
            l.b = 0x01680041;
            l.d = 0xF;
            l.c = 1.0f;
            func_801C2F0C(3, &l);
            gobjSetMidProc(arg0, obj049PlayerAct1);
        }
    }
}
