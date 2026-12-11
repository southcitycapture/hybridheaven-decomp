#include "common.h"
#include "common.h"
extern u8 D_801BBBF0[];
extern void gobjSetMidProc(void *, void *);
extern void sndPlay(s32);
extern void fxPoolSpawn(f32, f32, f32, f32, f32, f32, s32);
typedef struct obj078ChildAEffects_In { u8 pad0[0x4B]; u8 unk4B; } obj078ChildAEffects_In;
typedef struct obj078ChildAEffects_Node { u8 pad0[0x30]; obj078ChildAEffects_In *unk30; } obj078ChildAEffects_Node;
typedef struct obj078ChildAEffects_A1 { u8 pad0[4]; obj078ChildAEffects_Node *unk4; obj078ChildAEffects_Node *unk8; } obj078ChildAEffects_A1;
typedef struct obj078ChildAEffects_Pos { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; } obj078ChildAEffects_Pos;
typedef struct obj078ChildAEffects_G1 { u8 pad0[0x2C]; obj078ChildAEffects_Pos *unk2C; } obj078ChildAEffects_G1;
typedef struct obj078ChildAEffects_G { u8 pad0[0xE0]; obj078ChildAEffects_G1 *unkE0; } obj078ChildAEffects_G;
typedef struct obj078ChildAEffects_A0 {
    u8 pad0[0x40]; f32 unk40; f32 unk44; f32 unk48;
    u8 pad4C[0x92 - 0x4C]; u16 unk92; u8 pad94[4];
    f32 unk98; f32 unk9C; f32 unkA0;
} obj078ChildAEffects_A0;
extern void obj078ChildACheckFlag13A(obj078ChildAEffects_A0 *, obj078ChildAEffects_A1 *);
extern u8 obj078ChildAPlayerAct0[];

void obj078ChildAEffects(obj078ChildAEffects_A0 *arg0, obj078ChildAEffects_A1 *arg1) {
    s32 timer = arg0->unk92++;
    obj078ChildACheckFlag13A(arg0, arg1);
    if (arg1->unk4->unk30->unk4B >= 4) {
        arg1->unk4->unk30->unk4B -= 3;
        arg1->unk8->unk30->unk4B -= 3;
    }
    if (timer >= 0x78) {
        fxPoolSpawn(arg0->unk98, arg0->unk9C + 45.0f, arg0->unkA0, 0.0f, 0.0f, 0.0f, 7);
        arg0->unk9C = arg0->unk9C + 45.0f;
        arg0->unk40 = (((obj078ChildAEffects_G *)D_801BBBF0)->unkE0->unk2C->unk4 - arg0->unk98) / 20.0;
        arg0->unk44 = ((((obj078ChildAEffects_G *)D_801BBBF0)->unkE0->unk2C->unk8 + 10.0f) - arg0->unk9C) / 20.0;
        arg0->unk48 = (((obj078ChildAEffects_G *)D_801BBBF0)->unkE0->unk2C->unkC - arg0->unkA0) / 20.0;
        arg0->unk92 = 0;
        sndPlay(0x190);
        gobjSetMidProc(arg0, obj078ChildAPlayerAct0);
    }
}
