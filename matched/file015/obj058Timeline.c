#include "context.h"

typedef struct obj058Timeline_Node { u8 pad0[4]; f32 unk4; u8 pad8[4]; f32 unkC; u8 pad10[2]; s16 unk12; } obj058Timeline_Node;
typedef struct obj058Timeline_Mid { u8 pad0[0x2C]; obj058Timeline_Node *unk2C; } obj058Timeline_Mid;
typedef struct obj058Timeline_Struct {
    u8 pad0[0xE0];
    obj058Timeline_Mid *unkE0;
    u8 pad1[0x1E8 - 0xE4];
    f32 f1E8, f1EC, f1F0, f1F4, f1F8, f1FC;
    u8 pad2[0x434 - 0x200];
    u8 unk434;
} obj058Timeline_Struct;
#define G ((obj058Timeline_Struct *)&gGameWork)
typedef struct obj058Timeline_StructLocal { s16 a; s16 pad; s32 b; f32 c; s16 d; u8 pad2[0xA]; } obj058Timeline_StructLocal;
typedef struct obj058Timeline_Arg { u8 pad0[0x3C]; u16 unk3C; } obj058Timeline_Arg;

struct obj058PlayerAct3Again_Struct;
void obj058PlayerAct3Again(struct obj058PlayerAct3Again_Struct *arg0, void *arg1);
extern void sndPlay(s32);
extern void sndPlayMusic(s32);
extern s32 camera_changeEX(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern u8 D_80258310[], D_80258350[], D_80258390[], D_802583D0[];
extern f32 D_80258578, D_8025857C, D_80258580, D_80258584, D_80258588;
extern f32 D_8025858C, D_80258590, D_80258594, D_80258598, D_8025859C;
extern f32 D_802585A0, D_802585A4, D_802585A8, D_802585AC, D_802585B0;
extern f32 D_802585B4, D_802585B8, D_802585BC, D_802585C0, D_802585C4, D_802585C8;

void obj058Timeline(obj058Timeline_Arg *arg0, s32 arg1) {
    u16 t;
    f32 z = 0.0f;
    obj058Timeline_StructLocal sp;

    t = arg0->unk3C;
    arg0->unk3C = t + 1;
    if (t == 0x3C) {
        sndPlay(0x1AB);
    }
    if (t == 0x5A) {
        G->unk434 = 1;
        G->f1E8 = (-81.8000031f);
        G->f1EC = 13.0f;
        G->f1F0 = 311.700012f;
        G->f1F4 = (-71.9000015f);
        G->f1F8 = 6.80000019f;
        G->f1FC = 301.399994f;
        camera_changeEX(D_80258310, 0x258, arg0, 0, 1, z, G->f1E8, G->f1EC, G->f1F0, z, G->f1F4, G->f1F8, G->f1FC, z, 35.0f, -1, -1);
        sndPlay(7);
    }
    if (t == 0x66) {
        G->f1E8 = -75.0f;
        G->f1EC = 16.7000008f;
        G->f1F0 = 305.100006f;
        G->f1F4 = (-50.2000008f);
        G->f1F8 = 16.1000004f;
        G->f1FC = 279.0f;
        camera_changeEX(D_80258350, 0x267, arg0, 0, 1, z, G->f1E8, G->f1EC, G->f1F0, z, G->f1F4, G->f1F8, G->f1FC, z, 35.0f, -1, -1);
        sp.a = 0x1000;
        sp.b = 0x01B8000B;
        sp.d = 0xA;
        sp.c = 1.0f;
        func_801C2F0C(3, &sp.a);
    }
    if (t == 0x84) {
        G->f1E8 = -75.0f;
        G->f1EC = 16.7000008f;
        G->f1F0 = 305.100006f;
        G->f1F4 = (-50.2000008f);
        G->f1F8 = 16.1000004f;
        G->f1FC = 279.0f;
        camera_changeEX(D_80258390, 0x27C, arg0, 0, 1, z, G->f1E8, G->f1EC, G->f1F0, z, G->f1F4, G->f1F8, G->f1FC, z, 35.0f, -1, -1);
    }
    if (t == 0x8E) {
        G->unkE0->unk2C->unk4 = (-57.0999985f);
        G->unkE0->unk2C->unkC = 318.100006f;
        G->unkE0->unk2C->unk12 = 0x1000;
        G->f1E8 = -59.5f;
        G->f1EC = 17.3999996f;
        G->f1F0 = 336.600006f;
        G->f1F4 = (-55.7999992f);
        G->f1F8 = 12.0f;
        G->f1FC = 295.600006f;
        camera_changeEX(D_802583D0, 0x28D, arg0, 0, 1, z, G->f1E8, G->f1EC, G->f1F0, z, G->f1F4, G->f1F8, G->f1FC, z, 35.0f, -1, -1);
        sp.a = 0;
        sp.b = 0x01B8000B;
        sp.c = 3.0f;
        func_801C2F0C(4, &sp.a);
        sndPlayMusic(0x7C);
        gobjSetMidProc(arg0, obj058PlayerAct3Again);
    }
}
