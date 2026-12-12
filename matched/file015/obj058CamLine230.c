#include "common.h"
extern u8 gGameWork[];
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
extern void gobjSetMidProc(void *, void *);
extern s32 camera_changeEX(void *, s32, void *, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern s32 func_801C2F0C(u16, void *);
extern s32 func_801C3044();
typedef struct obj058Timeline_Arg { u8 pad0[0x3C]; u16 unk3C; } obj058Timeline_Arg;
void obj058Timeline(obj058Timeline_Arg *arg0, s32 arg1);

typedef struct obj058CamLine230_Local { s16 a; s16 pad; s32 b; f32 c; s16 d; u8 pad2[0x12]; } obj058CamLine230_Local;
extern const u8 D_802582D0[];
extern f32 D_80258564;
extern f32 D_80258568;
extern f32 D_8025856C;
extern f32 D_80258570;
extern f32 D_80258574;

void obj058CamLine230(obj058Timeline_Arg *arg0, s32 arg1) {
    obj058CamLine230_Local sp50;

    if (func_801C3044() == 0) {
        G->f1E8 = (-124.800003f);
        G->f1EC = 18.0f;
        G->f1F0 = 341.200012f;
        G->f1F4 = (-62.9000015f);
        G->f1F8 = 14.6000004f;
        G->f1FC = 299.200012f;
        camera_changeEX(D_802582D0, 0x230, arg0, 0, 1, 0.0f, G->f1E8, G->f1EC, G->f1F0, 0.0f, G->f1F4, G->f1F8, G->f1FC, 0.0f, 35.0f, -1, -1);
        sp50.a = 0x1000;
        sp50.b = 0x04100025;
        sp50.c = 3.0f;
        func_801C2F0C(4, &sp50.a);
        G->unkE0->unk2C->unk12 = 0x1C00;
        arg0->unk3C = 0;
        gobjSetMidProc(arg0, obj058Timeline);
    }
}
