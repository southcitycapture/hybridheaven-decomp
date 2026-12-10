#include "common.h"
extern u8 D_801BBBF0[];
typedef struct obj058Timeline_Node { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; u8 pad10[2]; s16 unk12; } obj058Timeline_Node;
typedef struct obj058Timeline_Mid { u8 pad0[0x2C]; obj058Timeline_Node *unk2C; } obj058Timeline_Mid;
typedef struct obj058Timeline_Struct {
    u8 pad0[0xE0];
    obj058Timeline_Mid *unkE0;
    u8 pad1[0x1E8 - 0xE4];
    f32 f1E8, f1EC, f1F0, f1F4, f1F8, f1FC;
    u8 pad2[0x434 - 0x200];
    u8 unk434;
} obj058Timeline_Struct;
#define G ((obj058Timeline_Struct *)&D_801BBBF0)
extern void gobjSetMidProc(void *, void *);
extern s32 func_8011AAF4(void *, s32, void *, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern s32 func_801C2F0C(u16, void *);
typedef struct obj063PlayerActs_StructArg {
    u8 pad[0x3C];
    u16 unk3C;
} obj063PlayerActs_StructArg;
void obj063PlayerActs(obj063PlayerActs_StructArg *arg0, s32 arg1);
typedef struct obj063PlayerActs_StructLocal {
    s16 unk0;
    s16 pad;
    s32 unk4;
    f32 unk8;
    u8 padC[0x14];
} obj063PlayerActs_StructLocal;

extern void func_8001E978(void *, s32, s32, s32, s32, s32, s32, s32);
extern const u8 D_80258640[];
extern s16 D_80089354;
extern f32 D_80258700;
extern f32 D_80258704;
extern f32 D_80258708;
extern f32 D_8025870C;
extern f32 D_80258710;
extern f32 D_80258714;
extern f32 D_80258718;

void obj063Main(obj063PlayerActs_StructArg *arg0, s32 arg1) {
    obj063PlayerActs_StructLocal loc;

    G->unkE0->unk2C->unk4 = D_80258700;
    G->unkE0->unk2C->unk8 = 0.0f;
    G->unkE0->unk2C->unkC = D_80258704;
    G->unkE0->unk2C->unk12 = 0x1C00;
    G->f1E8 = D_80258708;
    G->f1EC = 16.0f;
    G->f1F0 = D_8025870C;
    G->f1F4 = D_80258710;
    G->f1F8 = D_80258714;
    G->f1FC = D_80258718;
    func_8011AAF4(D_80258640, 0x164, arg0, 0, 1, 0.0f, G->f1E8, G->f1EC, G->f1F0, 0.0f, G->f1F4, G->f1F8, G->f1FC, 0.0f, 35.0f, -1, -1);
    loc.unk0 = 0x1000;
    loc.unk4 = 0x04100036;
    loc.unk8 = 10.0f;
    func_801C2F0C(4, &loc.unk0);
    arg0->unk3C = 0;
    D_80089354 = 0;
    func_8001E978(arg0, 0, 0, 0, 0x1E, 0, 2, 0);
    gobjSetMidProc(arg0, obj063PlayerActs);
}
