#include "context.h"

typedef struct camEventRun_C { u8 pad0[4]; f32 unk4; } camEventRun_C;
typedef struct camEventRun_B { u8 pad0[0x2C]; camEventRun_C *unk2C; } camEventRun_B;
typedef struct camEventRun_F {
    u8 pad0[1]; u8 unk1; u8 unk2; u8 pad3; f32 unk4, unk8, unkC, unk10, unk14, unk18, unk1C, unk20, unk24, unk28;
} camEventRun_F;
typedef struct camEventRun_O {
    u8 pad0[0x14]; camEventRun_F *unk14; u8 unk18; u8 unk19;
} camEventRun_O;
typedef struct camEventRun_G {
    u8 pad0[0xE0]; camEventRun_B *unkE0;
    u8 pad1[0x234 - 0xE4]; u8 unk234;
    u8 pad2[0x254 - 0x235]; u8 unk254, unk255, unk256;
    u8 pad3[0x2AC - 0x257]; u8 unk2AC;
} camEventRun_G;
typedef struct camEventRun_N { u8 pad0[0x19]; u8 unk19; } camEventRun_N;
typedef struct camEventRun_M { u8 pad0[0xC]; camEventRun_N *unkC; } camEventRun_M;
typedef struct camEventRun_L { u8 pad0[4]; camEventRun_N *unk4; } camEventRun_L;
typedef struct camEventRun_K { struct camEventRun_K *unk0; camEventRun_N *unk4; u8 pad8[4]; camEventRun_N *unkC; u8 pad10[0xC]; camEventRun_M *unk1C; } camEventRun_K;
typedef struct camEventRun_P {
    u8 pad0[8]; camEventRun_K **unk8; camEventRun_K *unkC; camEventRun_K **unk10;
} camEventRun_P;

extern s32 camera_changeEX(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s16, s16);
extern u8 D_80189EDC[];
extern camEventRun_O *D_801BBBC4;
extern camEventRun_P gCamEventTable;
extern u8 camEventMain[];
#define G ((camEventRun_G *)&gGameWork)

void camEventRun(s32 arg0, s32 arg1) {
    camEventRun_F *f;

    if ((G->unk254 == 4) && (G->unk255 == 8) && (G->unk256 == 1)) {
        D_801BBBC4->unk14->unk8 = G->unkE0->unk2C->unk4;
        D_801BBBC4->unk14->unk18 = G->unkE0->unk2C->unk4;
    }
    f = D_801BBBC4->unk14;
    if (!(camera_changeEX(D_80189EDC, 0x113, arg0, f->unk1, f->unk2, f->unk4, f->unk8, f->unkC, f->unk10, f->unk14, f->unk18, f->unk1C, f->unk20, f->unk24, f->unk28, -1, -1) & 0xFF)) {
        if ((G->unk254 == 3) && (G->unk255 == 1) && (G->unk256 == 1)) {
            (*gCamEventTable.unk8)->unk4->unk19 = 0;
        }
        if ((G->unk254 == 4) && (G->unk255 == 1) && (G->unk256 == 3)) {
            gCamEventTable.unkC->unk0->unkC->unk19 = 0;
        }
        if ((G->unk254 == 4) && (G->unk255 == 8) && (G->unk256 == 3)) {
            gCamEventTable.unkC->unk1C->unkC->unk19 = 0;
        }
        if ((G->unk254 == 5) && (G->unk255 == 1) && (G->unk256 == 1)) {
            (*gCamEventTable.unk10)->unk4->unk19 = 0;
        }
        if (D_801BBBC4->unk18 == 2) {
            D_801BBBC4->unk19 = 1;
            if (D_801BBBC4->unk14->unk1 == 2) {
                G->unk254 = 0;
                G->unk255 = 0;
                G->unk256 = 0;
            }
        }
        G->unk234 = 0x1E;
        G->unk2AC = 2;
        gobjSetMidProc(arg0, (s32)camEventMain);
    }
}
