#include "common.h"

typedef struct obj100Descend_S2 { u8 pad[8]; f32 unk8; } obj100Descend_S2;
typedef struct obj100Descend_G { u8 pad[0x2C]; obj100Descend_S2 *unk2C; } obj100Descend_G;
extern obj100Descend_G *D_801BBCD0;
extern const u8 D_80259368[];
extern void gobjSetMidProc(void *, void *);
extern void sndPlay(s32);
extern s32 func_8011AAF4(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern s32 func_801518D4(u8, u8, s32);
typedef struct obj100Main_Struct {
    u8 pad[0x3C];
    u16 unk3C;
    u8 pad3E[6];
    f32 unk44;
} obj100Main_Struct;
typedef struct obj100Descend_S1 { u8 pad[4]; struct { u8 pad[0x30]; obj100Descend_S2 *unk30; } *unk4; } obj100Descend_S1;
void obj100ChangeRoom(struct obj100ChangeRoom_StructState *arg0, struct obj100ChangeRoom_StructObject **arg1);
void obj100DescendSlow(obj100Main_Struct *arg0, obj100Descend_S1 *arg1) {
    f32 v;
    if (arg0->unk44 <= (-0.1)) {
        arg0->unk44 = arg0->unk44 + 0.05;
    }
    arg1->unk4->unk30->unk8 += arg0->unk44;
    v = arg1->unk4->unk30->unk8;
    if (v <= -410.0f) {
        arg0->unk3C = 0;
        sndPlay(0x1FC);
        func_801518D4(0, 1, 0xA);
        gobjSetMidProc(arg0, obj100ChangeRoom);
        v = arg1->unk4->unk30->unk8;
    }
    D_801BBCD0->unk2C->unk8 = v;
    func_8011AAF4(D_80259368, 0xF0, arg0, 0, 1, 0.0f, 100.800003f, (f32)(arg1->unk4->unk30->unk8 + 16.1), 749.299988f, 0.0f, 100.599998f, (f32)(arg1->unk4->unk30->unk8 + 16.1), 735.200012f, 0.0f, 35.0f, -1, -1);
}
