#include "common.h"

typedef struct obj100Descend_S2 { u8 pad[8]; f32 unk8; } obj100Descend_S2;
typedef struct obj100Descend_G { u8 pad[0x2C]; obj100Descend_S2 *unk2C; } obj100Descend_G;
extern obj100Descend_G *D_801BBCD0;
extern const u8 D_80259330[];
extern void gobjSetMidProc(void *, void *);
extern s32 camera_changeEX(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
typedef struct obj100Descend_A0 { u8 pad[0x44]; f32 unk44; } obj100Descend_A0;
typedef struct obj100Descend_S1 { u8 pad[4]; struct { u8 pad[0x30]; obj100Descend_S2 *unk30; } *unk4; } obj100Descend_S1;
extern void obj100DescendSlow();
void obj100Descend(obj100Descend_A0 *arg0, obj100Descend_S1 *arg1) {
    if (arg0->unk44 > -1.0) {
        arg0->unk44 = arg0->unk44 - 0.05;
    }
    arg1->unk4->unk30->unk8 = arg1->unk4->unk30->unk8 + arg0->unk44;
    if (arg1->unk4->unk30->unk8 <= -390.0f) {
        gobjSetMidProc(arg0, obj100DescendSlow);
    }
    D_801BBCD0->unk2C->unk8 = arg1->unk4->unk30->unk8;
    camera_changeEX(D_80259330, 0xDA, arg0, 0, 1, 0.0f, 100.800003f, (f32)(arg1->unk4->unk30->unk8 + 16.1), 749.299988f, 0.0f, 100.599998f, (f32)(arg1->unk4->unk30->unk8 + 16.1), 735.200012f, 0.0f, 35.0f, -1, -1);
}
