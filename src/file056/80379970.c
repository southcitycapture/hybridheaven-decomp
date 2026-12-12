#include "common.h"

#define D_80011140 D_80011140__playerDamageStart
#define gPlayerParams gPlayerParams__playerDamageStart
#define gGameWork gGameWork__playerDamageStart
#define D_801BBCD0 D_801BBCD0__playerDamageStart
#define D_801BCAE0 D_801BCAE0__playerDamageStart
#define gPlayerDemoCamMode gPlayerDemoCamMode__playerDamageStart
#define D_803889C0 D_803889C0__playerDamageStart
#define D_803889CC D_803889CC__playerDamageStart
#define D_803889D8 D_803889D8__playerDamageStart
#define D_803889E4 D_803889E4__playerDamageStart
#define D_803889F0 D_803889F0__playerDamageStart
#define D_803889FC D_803889FC__playerDamageStart
#define D_80388A08 D_80388A08__playerDamageStart
#define D_80388A14 D_80388A14__playerDamageStart
#define D_80388A68 D_80388A68__playerDamageStart
#define D_80388A6C D_80388A6C__playerDamageStart
#define D_8038A930 D_8038A930__playerDamageStart
#define D_8038A93D D_8038A93D__playerDamageStart
#define D_8038A93E D_8038A93E__playerDamageStart
#define gobjSetMidProc gobjSetMidProc__playerDamageStart
#define motionResetBlend motionResetBlend__playerDamageStart
#define motionClearHold motionClearHold__playerDamageStart
#define mathAtan2Tbl13 mathAtan2Tbl13__playerDamageStart
#define rumblePlay rumblePlay__playerDamageStart
#define func_801BF1A0 func_801BF1A0__playerDamageStart
#define func_801C4A5C func_801C4A5C__playerDamageStart
#define func_801DFE50 func_801DFE50__playerDamageStart
#define playerDamageHit playerDamageHit__playerDamageStart
#define playerDamageHit_StructA playerDamageHit_StructA__playerDamageStart
#define playerDamageKnockback_StructE playerDamageKnockback_StructE__playerDamageStart
#define playerDamageKnockback_StructG playerDamageKnockback_StructG__playerDamageStart
#define playerDamageKnockback_StructP playerDamageKnockback_StructP__playerDamageStart
#define playerDamageKnockback_StructV playerDamageKnockback_StructV__playerDamageStart
#define playerDamageGetUpEnd_Struct playerDamageGetUpEnd_Struct__playerDamageStart
#define playerDamageRecover_B playerDamageRecover_B__playerDamageStart
#define playerDamageRecover_O playerDamageRecover_O__playerDamageStart
#define playerDamageRecover_P playerDamageRecover_P__playerDamageStart
#define playerDamageAltHit playerDamageAltHit__playerDamageStart
#define playerDamageDeathChangeRoom_Struct playerDamageDeathChangeRoom_Struct__playerDamageStart
#define playerDamageRequest_StructA930 playerDamageRequest_StructA930__playerDamageStart
#define playerDamageRequest_StructBBBF0 playerDamageRequest_StructBBBF0__playerDamageStart
typedef void playerDamageDeathChangeRoom_Struct;
typedef struct playerDamageGetUpEnd_Struct { s32 a; s32 b; s32 c; } playerDamageGetUpEnd_Struct;
extern s32 D_80011140(s32, s32, playerDamageGetUpEnd_Struct, s32);
extern u16 gPlayerParams[2];
typedef struct playerDamageRequest_StructBBBF0 {
    u8 pad[0xEF0];
    u16 unkEF0;
} playerDamageRequest_StructBBBF0;
extern playerDamageRequest_StructBBBF0 gGameWork;
typedef struct playerDamageKnockback_StructV {
    u8 pad[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} playerDamageKnockback_StructV;
typedef struct playerDamageKnockback_StructG {
    u8 pad[0x2C];
    playerDamageKnockback_StructV *unk2C;
} playerDamageKnockback_StructG;
extern playerDamageKnockback_StructG *D_801BBCD0;
extern u16 D_801BCAE0;
extern playerDamageGetUpEnd_Struct D_803889C0;
extern playerDamageGetUpEnd_Struct D_803889CC;
extern playerDamageGetUpEnd_Struct D_803889D8;
extern playerDamageGetUpEnd_Struct D_803889E4;
extern playerDamageGetUpEnd_Struct D_803889F0;
extern playerDamageGetUpEnd_Struct D_803889FC;
extern playerDamageGetUpEnd_Struct D_80388A08;
extern playerDamageGetUpEnd_Struct D_80388A14;
extern s16 D_80388A68;
extern u8 D_80388A6C;
typedef struct playerDamageRequest_StructA930 {
    f32 unk0;
    f32 unk4;
    f32 unk8;
} playerDamageRequest_StructA930;
extern playerDamageRequest_StructA930 D_8038A930;
extern u8 D_8038A93E;
void gobjSetMidProc(void *, void *);
extern s32 rumblePlay(u8, u8, s32);
extern void func_801C4A5C(void *, s32);
typedef struct playerDamageKnockback_StructE {
    u32 w0;
    s16 h4;
    s16 h6;
    s32 w8;
} playerDamageKnockback_StructE;
typedef struct playerDamageKnockback_StructP {
    u8 pad[0x1C];
    playerDamageKnockback_StructE e;
} playerDamageKnockback_StructP;
typedef struct playerDamageHit_StructA {
    u8 pad[0x2C];
    s32 unk2C;
    u8 pad2[0x10];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad3[0x10];
    playerDamageKnockback_StructP *unk5C;
} playerDamageHit_StructA;
void playerDamageHit(playerDamageHit_StructA *arg0, s32 arg1);
typedef struct playerDamageRecover_B { u8 pad[0x230]; u8 unk230; u8 pad2[0xEF0-0x231]; u16 unkEF0; u8 pad3[0xEFC-0xEF2]; s32 unkEFC; } playerDamageRecover_B;
typedef struct playerDamageRecover_P { u8 pad[0x1C]; s32 unk1C; } playerDamageRecover_P;
typedef struct playerDamageRecover_O { u8 pad[0x2C]; s32 unk2C; u8 pad2[0x24]; s32 unk54; u8 pad3[4]; playerDamageRecover_P *unk5C; } playerDamageRecover_O;
extern void playerDamageAltHit(void *, s32);
extern void func_801BF1A0(s32);
extern void func_801DFE50(void *, s32);
extern s32 motionClearHold(s32 *, u16 *);
extern void motionResetBlend(s32, void *);
extern s32 mathAtan2Tbl13(f32, f32);
extern u8 gPlayerDemoCamMode;
extern s8 D_8038A93D;

typedef struct playerDamageStart_StructV { u8 pad[0x12]; s16 unk12; } playerDamageStart_StructV;
typedef struct playerDamageStart_StructE {
    s32 w0;
    u16 h4;
    u16 h6;
    s32 w8;
} playerDamageStart_StructE;
typedef struct playerDamageStart_StructP {
    u8 pad[0x1C];
    playerDamageStart_StructE e;
} playerDamageStart_StructP;

#undef D_80011140
#undef gPlayerParams
#undef gGameWork
#undef D_801BBCD0
#undef D_801BCAE0
#undef gPlayerDemoCamMode
#undef D_803889C0
#undef D_803889CC
#undef D_803889D8
#undef D_803889E4
#undef D_803889F0
#undef D_803889FC
#undef D_80388A08
#undef D_80388A14
#undef D_80388A68
#undef D_80388A6C
#undef D_8038A930
#undef D_8038A93D
#undef D_8038A93E
#undef gobjSetMidProc
#undef motionResetBlend
#undef motionClearHold
#undef mathAtan2Tbl13
#undef rumblePlay
#undef func_801BF1A0
#undef func_801C4A5C
#undef func_801DFE50
#undef playerDamageHit
#undef playerDamageHit_StructA
#undef playerDamageKnockback_StructE
#undef playerDamageKnockback_StructG
#undef playerDamageKnockback_StructP
#undef playerDamageKnockback_StructV
#undef playerDamageGetUpEnd_Struct
#undef playerDamageRecover_B
#undef playerDamageRecover_O
#undef playerDamageRecover_P
#undef playerDamageAltHit
#undef playerDamageDeathChangeRoom_Struct
#undef playerDamageRequest_StructA930
#undef playerDamageRequest_StructBBBF0
#define D_80011140 D_80011140__playerDamageStart_a0a4a1ea
#define gPlayerParams gPlayerParams__playerDamageStart_a0a4a1ea
#define gGameWork gGameWork__playerDamageStart_a0a4a1ea
#define D_801BBCD0 D_801BBCD0__playerDamageStart_a0a4a1ea
#define D_801BCAE0 D_801BCAE0__playerDamageStart_a0a4a1ea
#define gPlayerDemoCamMode gPlayerDemoCamMode__playerDamageStart_a0a4a1ea
#define D_803889C0 D_803889C0__playerDamageStart_a0a4a1ea
#define D_803889CC D_803889CC__playerDamageStart_a0a4a1ea
#define D_803889D8 D_803889D8__playerDamageStart_a0a4a1ea
#define D_803889E4 D_803889E4__playerDamageStart_a0a4a1ea
#define D_803889F0 D_803889F0__playerDamageStart_a0a4a1ea
#define D_803889FC D_803889FC__playerDamageStart_a0a4a1ea
#define D_80388A08 D_80388A08__playerDamageStart_a0a4a1ea
#define D_80388A14 D_80388A14__playerDamageStart_a0a4a1ea
#define D_80388A68 D_80388A68__playerDamageStart_a0a4a1ea
#define D_80388A6C D_80388A6C__playerDamageStart_a0a4a1ea
#define D_8038A930 D_8038A930__playerDamageStart_a0a4a1ea
#define D_8038A93D D_8038A93D__playerDamageStart_a0a4a1ea
#define D_8038A93E D_8038A93E__playerDamageStart_a0a4a1ea
#define gobjSetMidProc gobjSetMidProc__playerDamageStart_a0a4a1ea
#define motionResetBlend motionResetBlend__playerDamageStart_a0a4a1ea
#define motionClearHold motionClearHold__playerDamageStart_a0a4a1ea
#define mathAtan2Tbl13 mathAtan2Tbl13__playerDamageStart_a0a4a1ea
#define rumblePlay rumblePlay__playerDamageStart_a0a4a1ea
#define func_801BF1A0 func_801BF1A0__playerDamageStart_a0a4a1ea
#define func_801C4A5C func_801C4A5C__playerDamageStart_a0a4a1ea
#define func_801DFE50 func_801DFE50__playerDamageStart_a0a4a1ea
#define playerDamageStart_StructE playerDamageStart_StructE__playerDamageStart_a0a4a1ea
#define playerDamageStart_StructP playerDamageStart_StructP__playerDamageStart_a0a4a1ea
#define playerDamageStart_StructV playerDamageStart_StructV__playerDamageStart_a0a4a1ea
#define playerDamageHit playerDamageHit__playerDamageStart_a0a4a1ea
#define playerDamageHit_StructA playerDamageHit_StructA__playerDamageStart_a0a4a1ea
#define playerDamageKnockback_StructA playerDamageKnockback_StructA__playerDamageStart_a0a4a1ea
#define playerDamageKnockback_StructE playerDamageKnockback_StructE__playerDamageStart_a0a4a1ea
#define playerDamageKnockback_StructG playerDamageKnockback_StructG__playerDamageStart_a0a4a1ea
#define playerDamageKnockback_StructP playerDamageKnockback_StructP__playerDamageStart_a0a4a1ea
#define playerDamageKnockback_StructV playerDamageKnockback_StructV__playerDamageStart_a0a4a1ea
#define playerDamageGetUpEnd_Struct playerDamageGetUpEnd_Struct__playerDamageStart_a0a4a1ea
#define playerDamageRecover_B playerDamageRecover_B__playerDamageStart_a0a4a1ea
#define playerDamageRecover_O playerDamageRecover_O__playerDamageStart_a0a4a1ea
#define playerDamageRecover_P playerDamageRecover_P__playerDamageStart_a0a4a1ea
#define playerDamageAltHit playerDamageAltHit__playerDamageStart_a0a4a1ea
#define playerDamageDeathChangeRoom_Struct playerDamageDeathChangeRoom_Struct__playerDamageStart_a0a4a1ea
#define playerDamageRequest_StructA930 playerDamageRequest_StructA930__playerDamageStart_a0a4a1ea
#define playerDamageRequest_StructBBBF0 playerDamageRequest_StructBBBF0__playerDamageStart_a0a4a1ea
typedef void playerDamageDeathChangeRoom_Struct;
typedef struct playerDamageGetUpEnd_Struct { s32 a; s32 b; s32 c; } playerDamageGetUpEnd_Struct;
extern s32 D_80011140(s32, s32, playerDamageGetUpEnd_Struct, s32);
extern u16 gPlayerParams[2];
typedef struct playerDamageRequest_StructBBBF0 {
    u8 pad[0xEF0];
    u16 unkEF0;
} playerDamageRequest_StructBBBF0;
extern playerDamageRequest_StructBBBF0 gGameWork;
typedef struct playerDamageKnockback_StructV {
    u8 pad[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} playerDamageKnockback_StructV;
typedef struct playerDamageKnockback_StructG {
    u8 pad[0x2C];
    playerDamageKnockback_StructV *unk2C;
} playerDamageKnockback_StructG;
extern playerDamageKnockback_StructG *D_801BBCD0;
extern u16 D_801BCAE0;
extern playerDamageGetUpEnd_Struct D_803889C0;
extern playerDamageGetUpEnd_Struct D_803889CC;
extern playerDamageGetUpEnd_Struct D_803889D8;
extern playerDamageGetUpEnd_Struct D_803889E4;
extern playerDamageGetUpEnd_Struct D_803889F0;
extern playerDamageGetUpEnd_Struct D_803889FC;
extern playerDamageGetUpEnd_Struct D_80388A08;
extern playerDamageGetUpEnd_Struct D_80388A14;
extern s16 D_80388A68;
extern u8 D_80388A6C;
typedef struct playerDamageRequest_StructA930 {
    f32 unk0;
    f32 unk4;
    f32 unk8;
} playerDamageRequest_StructA930;
extern playerDamageRequest_StructA930 D_8038A930;
extern u8 D_8038A93D;
extern u8 D_8038A93E;
void gobjSetMidProc(void *, void *);
extern s32 rumblePlay(u8, u8, s32);
extern void func_801C4A5C(void *, s32);
extern void func_801DFE50(void *, s32);
typedef struct playerDamageKnockback_StructE {
    u32 w0;
    s16 h4;
    s16 h6;
    s32 w8;
} playerDamageKnockback_StructE;
typedef struct playerDamageKnockback_StructP {
    u8 pad[0x1C];
    playerDamageKnockback_StructE e;
} playerDamageKnockback_StructP;
typedef struct playerDamageHit_StructA {
    u8 pad[0x2C];
    s32 unk2C;
    u8 pad2[0x10];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad3[0x10];
    playerDamageKnockback_StructP *unk5C;
} playerDamageHit_StructA;
void playerDamageHit(playerDamageHit_StructA *arg0, s32 arg1);
typedef struct playerDamageRecover_B { u8 pad[0x230]; u8 unk230; u8 pad2[0xEF0-0x231]; u16 unkEF0; u8 pad3[0xEFC-0xEF2]; s32 unkEFC; } playerDamageRecover_B;
typedef struct playerDamageRecover_P { u8 pad[0x1C]; s32 unk1C; } playerDamageRecover_P;
typedef struct playerDamageRecover_O { u8 pad[0x2C]; s32 unk2C; u8 pad2[0x24]; s32 unk54; u8 pad3[4]; playerDamageRecover_P *unk5C; } playerDamageRecover_O;
typedef struct playerDamageKnockback_StructA {
    u8 pad[0x30];
    u32 unk30;
    u8 pad2[0xC];
    f32 unk40;
    u8 pad3[4];
    f32 unk48;
    u8 pad4[0x10];
    playerDamageKnockback_StructP *unk5C;
} playerDamageKnockback_StructA;
void playerDamageAltHit(playerDamageKnockback_StructA *arg0, s32 arg1);
extern void func_801BF1A0(s32);
extern s32 motionClearHold(s32 *, u16 *);
extern void motionResetBlend(s32, void *);
extern s32 mathAtan2Tbl13(f32, f32);
extern u8 gPlayerDemoCamMode;

typedef struct playerDamageStart_StructV { u8 pad[0x12]; s16 unk12; } playerDamageStart_StructV;
typedef struct playerDamageStart_StructE {
    s32 w0;
    u16 h4;
    u16 h6;
    s32 w8;
} playerDamageStart_StructE;
typedef struct playerDamageStart_StructP {
    u8 pad[0x1C];
    playerDamageStart_StructE e;
} playerDamageStart_StructP;

void playerDamageStart(playerDamageRecover_O *arg0, s32 arg1) {
    playerDamageStart_StructP *s0;
    playerDamageStart_StructE *p;
    s32 var_a1;
    u16 temp_v1_2;

    s0 = (playerDamageStart_StructP *) arg0->unk5C;
    p = &s0->e;
    D_8038A93E = ((playerDamageRecover_B *) &gGameWork)->unk230;
    ((playerDamageRecover_B *) &gGameWork)->unk230 = 1;
    if (D_80388A68 >= (s32) gPlayerParams[1]) {
        var_a1 = 5;
    } else {
        if (((f64) (u32) gPlayerParams[0] * 0.05) < (f64) D_80388A68) {
            var_a1 = 4;
        } else {
            var_a1 = 3;
        }
    }
    func_801DFE50(arg0, var_a1);
    if ((p->w0 == 0x01680017) || (p->w0 == 0x01680015)) {
        if (p->w0 == 0x01680017) {
            if (p->h6 & 0x10) {
                D_8038A93D = 1;
            } else {
                D_8038A93D = 0;
            }
        } else if (p->h6 & 0x10) {
            if (p->h4 < 0xF) {
                D_8038A93D = 1;
            } else {
                D_8038A93D = 0;
            }
        } else if (p->h4 < 0xF) {
            D_8038A93D = 0;
        } else {
            D_8038A93D = 1;
        }
        motionClearHold(arg1, &p->h6);
        motionResetBlend(arg1, s0);
        gobjSetMidProc(arg0, &playerDamageAltHit);
        return;
    }
    motionClearHold(arg1, &p->h6);
    D_801BCAE0 = gGameWork.unkEF0 & 0xFEFF;
    if (gPlayerDemoCamMode != 0) {
        func_801BF1A0(0xD);
    }
    arg0->unk2C |= 0x40;
    arg0->unk2C |= 0x20;
    arg0->unk2C &= ~0x80;
    temp_v1_2 = (s16) (((playerDamageStart_StructV *) D_801BBCD0->unk2C)->unk12 -
        (s16) ((mathAtan2Tbl13(D_8038A930.unk0, D_8038A930.unk8) + 0x1000) & 0xFFFF)) & 0x1FFF;
    if (temp_v1_2 < 0x400) {
        D_80388A6C = 0;
    } else if (temp_v1_2 < 0xC00) {
        D_80388A6C = 3;
    } else if (temp_v1_2 < 0x1400) {
        D_80388A6C = 1;
    } else if (temp_v1_2 < 0x1C00) {
        D_80388A6C = 2;
    } else {
        D_80388A6C = 0;
    }
    if ((f64) ((D_8038A930.unk0 * D_8038A930.unk0) + (D_8038A930.unk8 * D_8038A930.unk8)) < 1.0) {
        D_80388A6C += 4;
    }
    arg0->unk54 = 0x1F;
    func_801C4A5C(arg0, 0);
    if ((s32) D_80388A6C < 4) {
        rumblePlay(0, 7, 8);
    } else {
        rumblePlay(0, 3, 5);
    }
    motionResetBlend(arg1, s0);
    switch (D_80388A6C) {
    case 0:
        D_80011140(arg1, (s32) s0, D_803889C0, 2);
        break;
    case 1:
        D_80011140(arg1, (s32) s0, D_803889CC, 2);
        break;
    case 2:
        D_80011140(arg1, (s32) s0, D_803889D8, 2);
        break;
    case 3:
        D_80011140(arg1, (s32) s0, D_803889E4, 2);
        break;
    case 4:
        D_80011140(arg1, (s32) s0, D_803889F0, 2);
        break;
    case 5:
        D_80011140(arg1, (s32) s0, D_803889FC, 2);
        break;
    case 6:
        D_80011140(arg1, (s32) s0, D_80388A08, 2);
        break;
    case 7:
        D_80011140(arg1, (s32) s0, D_80388A14, 2);
        break;
    }
    gobjSetMidProc(arg0, &playerDamageHit);
}
#undef D_80011140
#undef gPlayerParams
#undef gGameWork
#undef D_801BBCD0
#undef D_801BCAE0
#undef gPlayerDemoCamMode
#undef D_803889C0
#undef D_803889CC
#undef D_803889D8
#undef D_803889E4
#undef D_803889F0
#undef D_803889FC
#undef D_80388A08
#undef D_80388A14
#undef D_80388A68
#undef D_80388A6C
#undef D_8038A930
#undef D_8038A93D
#undef D_8038A93E
#undef gobjSetMidProc
#undef motionResetBlend
#undef motionClearHold
#undef mathAtan2Tbl13
#undef rumblePlay
#undef func_801BF1A0
#undef func_801C4A5C
#undef func_801DFE50
#undef playerDamageStart_StructE
#undef playerDamageStart_StructP
#undef playerDamageStart_StructV
#undef playerDamageHit
#undef playerDamageHit_StructA
#undef playerDamageKnockback_StructA
#undef playerDamageKnockback_StructE
#undef playerDamageKnockback_StructG
#undef playerDamageKnockback_StructP
#undef playerDamageKnockback_StructV
#undef playerDamageGetUpEnd_Struct
#undef playerDamageRecover_B
#undef playerDamageRecover_O
#undef playerDamageRecover_P
#undef playerDamageAltHit
#undef playerDamageDeathChangeRoom_Struct
#undef playerDamageRequest_StructA930
#undef playerDamageRequest_StructBBBF0
#define D_80011140 D_80011140__playerDamageStart
#define gPlayerParams gPlayerParams__playerDamageStart
#define gGameWork gGameWork__playerDamageStart
#define D_801BBCD0 D_801BBCD0__playerDamageStart
#define D_801BCAE0 D_801BCAE0__playerDamageStart
#define gPlayerDemoCamMode gPlayerDemoCamMode__playerDamageStart
#define D_803889C0 D_803889C0__playerDamageStart
#define D_803889CC D_803889CC__playerDamageStart
#define D_803889D8 D_803889D8__playerDamageStart
#define D_803889E4 D_803889E4__playerDamageStart
#define D_803889F0 D_803889F0__playerDamageStart
#define D_803889FC D_803889FC__playerDamageStart
#define D_80388A08 D_80388A08__playerDamageStart
#define D_80388A14 D_80388A14__playerDamageStart
#define D_80388A68 D_80388A68__playerDamageStart
#define D_80388A6C D_80388A6C__playerDamageStart
#define D_8038A930 D_8038A930__playerDamageStart
#define D_8038A93D D_8038A93D__playerDamageStart
#define D_8038A93E D_8038A93E__playerDamageStart
#define gobjSetMidProc gobjSetMidProc__playerDamageStart
#define motionResetBlend motionResetBlend__playerDamageStart
#define motionClearHold motionClearHold__playerDamageStart
#define mathAtan2Tbl13 mathAtan2Tbl13__playerDamageStart
#define rumblePlay rumblePlay__playerDamageStart
#define func_801BF1A0 func_801BF1A0__playerDamageStart
#define func_801C4A5C func_801C4A5C__playerDamageStart
#define func_801DFE50 func_801DFE50__playerDamageStart
#define playerDamageHit playerDamageHit__playerDamageStart
#define playerDamageHit_StructA playerDamageHit_StructA__playerDamageStart
#define playerDamageKnockback_StructE playerDamageKnockback_StructE__playerDamageStart
#define playerDamageKnockback_StructG playerDamageKnockback_StructG__playerDamageStart
#define playerDamageKnockback_StructP playerDamageKnockback_StructP__playerDamageStart
#define playerDamageKnockback_StructV playerDamageKnockback_StructV__playerDamageStart
#define playerDamageGetUpEnd_Struct playerDamageGetUpEnd_Struct__playerDamageStart
#define playerDamageRecover_B playerDamageRecover_B__playerDamageStart
#define playerDamageRecover_O playerDamageRecover_O__playerDamageStart
#define playerDamageRecover_P playerDamageRecover_P__playerDamageStart
#define playerDamageAltHit playerDamageAltHit__playerDamageStart
#define playerDamageDeathChangeRoom_Struct playerDamageDeathChangeRoom_Struct__playerDamageStart
#define playerDamageRequest_StructA930 playerDamageRequest_StructA930__playerDamageStart
#define playerDamageRequest_StructBBBF0 playerDamageRequest_StructBBBF0__playerDamageStart
#undef D_80011140
#undef gPlayerParams
#undef gGameWork
#undef D_801BBCD0
#undef D_801BCAE0
#undef gPlayerDemoCamMode
#undef D_803889C0
#undef D_803889CC
#undef D_803889D8
#undef D_803889E4
#undef D_803889F0
#undef D_803889FC
#undef D_80388A08
#undef D_80388A14
#undef D_80388A68
#undef D_80388A6C
#undef D_8038A930
#undef D_8038A93D
#undef D_8038A93E
#undef gobjSetMidProc
#undef motionResetBlend
#undef motionClearHold
#undef mathAtan2Tbl13
#undef rumblePlay
#undef func_801BF1A0
#undef func_801C4A5C
#undef func_801DFE50
#undef playerDamageHit
#undef playerDamageHit_StructA
#undef playerDamageKnockback_StructE
#undef playerDamageKnockback_StructG
#undef playerDamageKnockback_StructP
#undef playerDamageKnockback_StructV
#undef playerDamageGetUpEnd_Struct
#undef playerDamageRecover_B
#undef playerDamageRecover_O
#undef playerDamageRecover_P
#undef playerDamageAltHit
#undef playerDamageDeathChangeRoom_Struct
#undef playerDamageRequest_StructA930
#undef playerDamageRequest_StructBBBF0

#define D_80011140 D_80011140__playerDamageHit
#define gPlayerParams gPlayerParams__playerDamageHit
#define gHudHpPopupDesc gHudHpPopupDesc__playerDamageHit
#define D_803889C0 D_803889C0__playerDamageHit
#define D_803889CC D_803889CC__playerDamageHit
#define D_803889D8 D_803889D8__playerDamageHit
#define D_803889E4 D_803889E4__playerDamageHit
#define D_803889F0 D_803889F0__playerDamageHit
#define D_803889FC D_803889FC__playerDamageHit
#define D_80388A08 D_80388A08__playerDamageHit
#define D_80388A14 D_80388A14__playerDamageHit
#define D_80388A68 D_80388A68__playerDamageHit
#define D_80388A6C D_80388A6C__playerDamageHit
#define D_8038A930 D_8038A930__playerDamageHit
#define gobjCreateChild gobjCreateChild__playerDamageHit
#define gobjSetMidProc gobjSetMidProc__playerDamageHit
#define humanoidSetBodyMotion humanoidSetBodyMotion__playerDamageHit
#define playerDamageKnockback playerDamageKnockback__playerDamageHit
#define playerDamageKnockback_StructA playerDamageKnockback_StructA__playerDamageHit
#define playerDamageKnockback_StructE playerDamageKnockback_StructE__playerDamageHit
#define playerDamageKnockback_StructP playerDamageKnockback_StructP__playerDamageHit
#define playerDamageGetUpEnd_Struct playerDamageGetUpEnd_Struct__playerDamageHit
#define playerDamageDeathChangeRoom_Struct playerDamageDeathChangeRoom_Struct__playerDamageHit
#define playerDamageRequest_StructA930 playerDamageRequest_StructA930__playerDamageHit
typedef void ctxB86C_325;
typedef void ctxB86C_339;
extern s16 D_80388A68;
extern u8 D_80388A6C;
typedef struct playerDamageRequest_StructA930 {
    f32 unk0;
    f32 unk4;
    f32 unk8;
} playerDamageRequest_StructA930;
extern playerDamageRequest_StructA930 D_8038A930;
void gobjSetMidProc(void *, void *);
typedef struct playerDamageKnockback_StructE {
    u32 w0;
    s16 h4;
    s16 h6;
    s32 w8;
} playerDamageKnockback_StructE;
extern void humanoidSetBodyMotion(s32, playerDamageKnockback_StructE);
typedef struct playerDamageKnockback_StructP {
    u8 pad[0x1C];
    playerDamageKnockback_StructE e;
} playerDamageKnockback_StructP;
typedef struct playerDamageKnockback_StructA {
    u8 pad[0x30];
    u32 unk30;
    u8 pad2[0xC];
    f32 unk40;
    u8 pad3[4];
    f32 unk48;
    u8 pad4[0x10];
    playerDamageKnockback_StructP *unk5C;
} playerDamageKnockback_StructA;
void playerDamageKnockback(playerDamageKnockback_StructA *arg0, s32 arg1);
typedef struct playerDamageGetUpEnd_Struct { s32 a; s32 b; s32 c; } playerDamageGetUpEnd_Struct;

#undef playerDamageDeathChangeRoom_Struct

typedef struct playerDamageHit_StructW {
    u8 pad[8];
    f32 w8;
} playerDamageHit_StructW;

typedef struct playerDamageHit_StructA {
    u8 pad[0x2C];
    s32 unk2C;
    u8 pad2[0x10];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad3[0x10];
    playerDamageKnockback_StructP *unk5C;
} playerDamageHit_StructA;

typedef struct playerDamageHit_StructB {
    u8 pad[0x94];
    s16 h94;
    u8 unk96;
    u8 unk97;
} playerDamageHit_StructB;
extern playerDamageHit_StructB *gobjCreateChild(void *, void *);
extern u32 gHudHpPopupDesc;
extern playerDamageGetUpEnd_Struct D_803889C0;
extern playerDamageGetUpEnd_Struct D_803889CC;
extern playerDamageGetUpEnd_Struct D_803889D8;
extern playerDamageGetUpEnd_Struct D_803889E4;
extern playerDamageGetUpEnd_Struct D_803889F0;
extern playerDamageGetUpEnd_Struct D_803889FC;
extern playerDamageGetUpEnd_Struct D_80388A08;
extern playerDamageGetUpEnd_Struct D_80388A14;
extern u16 gPlayerParams[2];
extern s32 D_80011140(s32, s32, playerDamageGetUpEnd_Struct, s32);

#define CASE(n, D, K)                              \
    case n:                                        \
        D_80011140(arg1, (s32) s0, D, 2);          \
        if (K != p->w0) {                          \
            p->w0 = K;                             \
        }                                          \
        break;

void playerDamageHit(playerDamageHit_StructA *arg0, s32 arg1) {
    playerDamageKnockback_StructP *s0;
    playerDamageKnockback_StructE *p;
    playerDamageHit_StructB *v0;

    s0 = arg0->unk5C;
    p = &s0->e;
    switch (D_80388A6C) {
    CASE(0, D_803889C0, 0x1900045)
    CASE(1, D_803889CC, 0x1900046)
    CASE(2, D_803889D8, 0x1900048)
    CASE(3, D_803889E4, 0x1900047)
    CASE(4, D_803889F0, 0x1900049)
    CASE(5, D_803889FC, 0x190004A)
    CASE(6, D_80388A08, 0x190004C)
    CASE(7, D_80388A14, 0x190004B)
    }
    p->h4 = 0;
    p->h6 = 0;
    v0 = gobjCreateChild(arg0, &gHudHpPopupDesc);
    if (v0 != NULL) {
        v0->h94 = D_80388A68;
        v0->unk96 = 0;
        v0->unk97 = 0;
    }
    arg0->unk2C = arg0->unk2C & ~0x80;
    arg0->unk40 = D_8038A930.unk0;
    arg0->unk44 = D_8038A930.unk4;
    arg0->unk48 = D_8038A930.unk8;
    if (D_80388A68 < gPlayerParams[1]) {
        ((playerDamageHit_StructW *) p)->w8 = 1.0f;
        gPlayerParams[1] = (u16) (gPlayerParams[1] - D_80388A68);
    } else {
        ((playerDamageHit_StructW *) p)->w8 = 1.0f;
        gPlayerParams[1] = 0;
    }
    humanoidSetBodyMotion(arg1, *p);
    gobjSetMidProc(arg0, &playerDamageKnockback);
}
#undef CASE
#undef D_80011140
#undef gPlayerParams
#undef gHudHpPopupDesc
#undef D_803889C0
#undef D_803889CC
#undef D_803889D8
#undef D_803889E4
#undef D_803889F0
#undef D_803889FC
#undef D_80388A08
#undef D_80388A14
#undef D_80388A68
#undef D_80388A6C
#undef D_8038A930
#undef gobjCreateChild
#undef gobjSetMidProc
#undef humanoidSetBodyMotion
#undef playerDamageKnockback
#undef playerDamageKnockback_StructA
#undef playerDamageKnockback_StructE
#undef playerDamageKnockback_StructP
#undef playerDamageGetUpEnd_Struct
#undef playerDamageDeathChangeRoom_Struct
#undef playerDamageRequest_StructA930

#define playerDamageFall playerDamageFall__playerDamageKnockback
#define playerDamageCheckDead playerDamageCheckDead__playerDamageKnockback

typedef struct playerDamageKnockback_StructE {
    u32 w0;
    s16 h4;
    s16 h6;
    s32 w8;
} playerDamageKnockback_StructE;
typedef struct playerDamageKnockback_StructP {
    u8 pad[0x1C];
    playerDamageKnockback_StructE e;
} playerDamageKnockback_StructP;
typedef struct playerDamageKnockback_StructV {
    u8 pad[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} playerDamageKnockback_StructV;
typedef struct playerDamageKnockback_StructG {
    u8 pad[0x2C];
    playerDamageKnockback_StructV *unk2C;
} playerDamageKnockback_StructG;
typedef struct playerDamageKnockback_StructA {
    u8 pad[0x30];
    u32 unk30;
    u8 pad2[0xC];
    f32 unk40;
    u8 pad3[4];
    f32 unk48;
    u8 pad4[0x10];
    playerDamageKnockback_StructP *unk5C;
} playerDamageKnockback_StructA;

void gobjSetMidProc(void *, void *);
struct playerDamageCheckDead_StructB;
s32 playerDamageCheckDead(struct playerDamageCheckDead_StructB *arg0);
extern s32 func_801C5A1C(f32, f32, f32, f32, f32, f32);
extern s32 func_801DFAA4(void *, u8);
extern s32 rumblePlay(u8, u8, s32);
extern void humanoidSetBodyMotion(s32, playerDamageKnockback_StructE);
extern void func_801CD228(void *, s32);
extern u16 D_801BBBF4;
extern playerDamageKnockback_StructG *D_801BBCD0;
extern u8 D_801BBF44[];
extern u8 D_80388A6C;
extern u8 playerDamageFall[];
#define playerDamageSlide playerDamageSlide__decl
extern u8 playerDamageSlide[];

#undef playerDamageSlide
#undef playerDamageFall
#undef playerDamageCheckDead
#define D_801BBCD0 D_801BBCD0__playerDamageKnockback_c391e27a
#define motionPlay motionPlay__playerDamageKnockback_c391e27a
#define humanoidSetBodyMotion humanoidSetBodyMotion__playerDamageKnockback_c391e27a
#define playerDamageKnockback_StructA playerDamageKnockback_StructA__playerDamageKnockback_c391e27a
#define playerDamageKnockback_StructE playerDamageKnockback_StructE__playerDamageKnockback_c391e27a
#define playerDamageKnockback_StructG playerDamageKnockback_StructG__playerDamageKnockback_c391e27a
#define playerDamageKnockback_StructP playerDamageKnockback_StructP__playerDamageKnockback_c391e27a
#define playerDamageKnockback_StructV playerDamageKnockback_StructV__playerDamageKnockback_c391e27a
#define playerDamageSlide playerDamageSlide__playerDamageKnockback_c391e27a
#define playerDamageSlide_StructO playerDamageSlide_StructO__playerDamageKnockback_c391e27a
#define playerDamageSlide_StructP playerDamageSlide_StructP__playerDamageKnockback_c391e27a
#define playerDamageFall playerDamageFall__playerDamageKnockback_c391e27a
#define playerDamageFall_StructO playerDamageFall_StructO__playerDamageKnockback_c391e27a
#define playerDamageFall_StructP playerDamageFall_StructP__playerDamageKnockback_c391e27a
#define playerDamageCheckDead playerDamageCheckDead__playerDamageKnockback_c391e27a
#define playerDamageCheckDead_StructB playerDamageCheckDead_StructB__playerDamageKnockback_c391e27a
typedef struct playerDamageKnockback_StructV {
    u8 pad[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} playerDamageKnockback_StructV;
typedef struct playerDamageKnockback_StructG {
    u8 pad[0x2C];
    playerDamageKnockback_StructV *unk2C;
} playerDamageKnockback_StructG;
extern playerDamageKnockback_StructG *D_801BBCD0;
extern s32 motionPlay(u32 **, void *);
typedef struct playerDamageKnockback_StructE {
    u32 w0;
    s16 h4;
    s16 h6;
    s32 w8;
} playerDamageKnockback_StructE;
extern void humanoidSetBodyMotion(s32, playerDamageKnockback_StructE);
typedef struct playerDamageKnockback_StructP {
    u8 pad[0x1C];
    playerDamageKnockback_StructE e;
} playerDamageKnockback_StructP;
typedef struct playerDamageKnockback_StructA {
    u8 pad[0x30];
    u32 unk30;
    u8 pad2[0xC];
    f32 unk40;
    u8 pad3[4];
    f32 unk48;
    u8 pad4[0x10];
    playerDamageKnockback_StructP *unk5C;
} playerDamageKnockback_StructA;
typedef struct playerDamageSlide_StructP {
    u8 pad[0x1C];
    u32 unk1C;
    u16 unk20;
    s16 unk22;
    s32 unk24;
} playerDamageSlide_StructP;
typedef struct playerDamageSlide_StructO {
    u8 pad[0x30];
    u32 unk30;
    u8 pad34[0xC];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad4C[0x10];
    playerDamageSlide_StructP *unk5C;
} playerDamageSlide_StructO;
void playerDamageSlide(playerDamageSlide_StructO *arg0, s32 arg1);
typedef struct playerDamageFall_StructP { u8 pad[0x20]; u16 unk20; } playerDamageFall_StructP;
typedef struct playerDamageFall_StructO { u8 pad[0x30]; s32 unk30; u8 pad34[0xC]; f32 unk40; f32 unk44; f32 unk48; u8 pad4C[0x10]; playerDamageFall_StructP *unk5C; } playerDamageFall_StructO;
void playerDamageFall(playerDamageFall_StructO *arg0, s32 arg1);
typedef struct playerDamageCheckDead_StructB { u8 pad[0x40]; f32 unk40; f32 unk44; f32 unk48; } playerDamageCheckDead_StructB;
extern s32 playerDamageCheckDead(struct playerDamageCheckDead_StructB *arg0);

void playerDamageKnockback(playerDamageKnockback_StructA *arg0, s32 arg1) {
    playerDamageKnockback_StructP *sp2C;
    s32 sp28;
    u16 sp26;
    playerDamageKnockback_StructV *v;
    playerDamageKnockback_StructE *e;
extern s32 motionPlay();

    sp2C = arg0->unk5C;
    sp26 = motionPlay(arg1, sp2C);
    sp28 = playerDamageCheckDead((struct playerDamageCheckDead_StructB *)arg0);
    if (sp28 == 0) {
        if (arg0->unk30 & 8) {
            v = D_801BBCD0->unk2C;
            if (func_801C5A1C(v->unk4, v->unk8 + 0.5, v->unkC, v->unk4, v->unk8 - 6.0, v->unkC) == 0) {
                func_801DFAA4(arg0, 2);
                if (D_80388A6C < 4) {
                    rumblePlay(0, 7, 6);
                } else {
                    rumblePlay(0, 3, 5);
                }
                e = &sp2C->e;
                if ((D_80388A6C == 1) || (D_80388A6C == 2) || (D_80388A6C == 5) || (D_80388A6C == 6)) {
                    e->w0 = 0x0190006D;
                } else {
                    e->w0 = 0x0190006A;
                }
                e->h4 = 0;
                e->h6 = 0;
                humanoidSetBodyMotion(arg1, *e);
                D_80388A6C = D_80388A6C % 4;
                gobjSetMidProc(arg0, playerDamageFall);
                return;
            }
            arg0->unk48 = 0.0f;
            arg0->unk40 = 0.0f;
        }
        if ((sp26 != 0) && (arg0->unk30 & 4)) {
            if (D_80388A6C < 4) {
                rumblePlay(0, 7, 6);
            } else {
                rumblePlay(0, 3, 5);
            }
            e = &sp2C->e;
            if ((D_80388A6C == 1) || (D_80388A6C == 2)) {
                e->w0 = 0x01900070;
            } else if ((D_80388A6C == 5) || (D_80388A6C == 6)) {
                e->w0 = 0x01900072;
            } else if ((D_80388A6C == 4) || (D_80388A6C == 7)) {
                e->w0 = 0x01900071;
            } else {
                e->w0 = 0x0190006F;
            }
            e->h4 = 0;
            e->h6 = 0;
            humanoidSetBodyMotion(arg1, *e);
            v = D_801BBCD0->unk2C;
            if ((func_801C5A1C(v->unk4, v->unk8 + 0.5, v->unkC, v->unk4, v->unk8 - 1.0, v->unkC) == 0) || ((((D_801BBBF4 != 0x4D) && (D_801BBBF4 != 0x50)) || (D_801BBF44[7] < 2)) && ((D_801BBBF4 != 0x51) || (D_801BBF44[7] != 2)))) {
                func_801CD228(arg0, arg1);
            }
            D_80388A6C = D_80388A6C % 4;
            gobjSetMidProc(arg0, playerDamageSlide);
        }
    }
}
#undef D_801BBCD0
#undef motionPlay
#undef humanoidSetBodyMotion
#undef playerDamageKnockback_StructA
#undef playerDamageKnockback_StructE
#undef playerDamageKnockback_StructG
#undef playerDamageKnockback_StructP
#undef playerDamageKnockback_StructV
#undef playerDamageSlide
#undef playerDamageSlide_StructO
#undef playerDamageSlide_StructP
#undef playerDamageFall
#undef playerDamageFall_StructO
#undef playerDamageFall_StructP
#undef playerDamageCheckDead
#undef playerDamageCheckDead_StructB
#define playerDamageSlide playerDamageSlide__decl
#define playerDamageFall playerDamageFall__playerDamageKnockback
#define playerDamageCheckDead playerDamageCheckDead__playerDamageKnockback
#undef playerDamageFall
#undef playerDamageCheckDead

#undef playerDamageSlide
#define D_8017DC42 D_8017DC42__playerDamageSlide
#define D_801BBCD0 D_801BBCD0__playerDamageSlide
#define D_8038A93C D_8038A93C__playerDamageSlide
#define motionPlay motionPlay__playerDamageSlide
#define sndPlay2 sndPlay2__playerDamageSlide
#define sndIsPlaying sndIsPlaying__playerDamageSlide
#define humanoidSetBodyMotion humanoidSetBodyMotion__playerDamageSlide
#define playerDamageKnockback_StructA playerDamageKnockback_StructA__playerDamageSlide
#define playerDamageKnockback_StructE playerDamageKnockback_StructE__playerDamageSlide
#define playerDamageKnockback_StructG playerDamageKnockback_StructG__playerDamageSlide
#define playerDamageKnockback_StructP playerDamageKnockback_StructP__playerDamageSlide
#define playerDamageKnockback_StructV playerDamageKnockback_StructV__playerDamageSlide
#define playerDamageGetUp playerDamageGetUp__playerDamageSlide
#define playerDamageFall_StructCam playerDamageFall_StructCam__playerDamageSlide
#define playerDamageDeathChangeRoom playerDamageDeathChangeRoom__playerDamageSlide
#define playerDamageCheckDead playerDamageCheckDead__playerDamageSlide
#define playerDamageCheckDead_StructB playerDamageCheckDead_StructB__playerDamageSlide
extern s16 D_8017DC42;
typedef struct playerDamageKnockback_StructV {
    u8 pad[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} playerDamageKnockback_StructV;
typedef struct playerDamageKnockback_StructG {
    u8 pad[0x2C];
    playerDamageKnockback_StructV *unk2C;
} playerDamageKnockback_StructG;
extern playerDamageKnockback_StructG *D_801BBCD0;
extern s8 D_8038A93C;
extern s32 motionPlay(u32 **, void *);
void sndPlay2(s32);
extern s32 sndIsPlaying(s32);
typedef struct playerDamageKnockback_StructE {
    u32 w0;
    s16 h4;
    s16 h6;
    s32 w8;
} playerDamageKnockback_StructE;
extern void humanoidSetBodyMotion(s32, playerDamageKnockback_StructE);
typedef struct playerDamageKnockback_StructP {
    u8 pad[0x1C];
    playerDamageKnockback_StructE e;
} playerDamageKnockback_StructP;
typedef struct playerDamageKnockback_StructA {
    u8 pad[0x30];
    u32 unk30;
    u8 pad2[0xC];
    f32 unk40;
    u8 pad3[4];
    f32 unk48;
    u8 pad4[0x10];
    playerDamageKnockback_StructP *unk5C;
} playerDamageKnockback_StructA;
void playerDamageGetUp(playerDamageKnockback_StructA *arg0, s32 arg1);
typedef struct playerDamageFall_StructCam { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; u8 pad10[2]; s16 unk12; } playerDamageFall_StructCam;
extern void playerDamageDeathChangeRoom();
typedef struct playerDamageCheckDead_StructB { u8 pad[0x40]; f32 unk40; f32 unk44; f32 unk48; } playerDamageCheckDead_StructB;
s32 playerDamageCheckDead(struct playerDamageCheckDead_StructB *arg0);


typedef struct playerDamageSlide_StructP {
    u8 pad[0x1C];
    u32 unk1C;
    u16 unk20;
    s16 unk22;
    s32 unk24;
} playerDamageSlide_StructP;

typedef struct playerDamageSlide_StructO {
    u8 pad[0x30];
    u32 unk30;
    u8 pad34[0xC];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad4C[0x10];
    playerDamageSlide_StructP *unk5C;
} playerDamageSlide_StructO;

void playerDamageSlide(playerDamageSlide_StructO *arg0, s32 arg1) {
extern s32 motionPlay();
    playerDamageSlide_StructP *p;
    playerDamageFall_StructCam *cam;
    u16 result;
    playerDamageKnockback_StructE *value;

    p = arg0->unk5C;
    if (p->unk20 == 0) {
        if (D_80388A6C == 2) {
            cam = (playerDamageFall_StructCam *)D_801BBCD0->unk2C;
            cam->unk12 = (s16)(cam->unk12 - 0x800) & 0x1FFF;
        } else if (D_80388A6C == 3) {
            cam = (playerDamageFall_StructCam *)D_801BBCD0->unk2C;
            cam->unk12 = (s16)(cam->unk12 - 0x800) & 0x1FFF;
        }
    }
    if (playerDamageCheckDead((playerDamageCheckDead_StructB *)arg0) == 0) {
        result = motionPlay(arg1, (s32)p);
        if (arg0->unk30 & 4) {
            arg0->unk40 = arg0->unk40 * 0.9;
            arg0->unk44 = arg0->unk44 * 0.9;
            arg0->unk48 = arg0->unk48 * 0.9;
            if (sndIsPlaying(0x308) == 0 && sndIsPlaying(0x309) == 0 && sndIsPlaying(0x30A) == 0) {
                func_801DFAA4(arg0, 0);
            }
        }
        if (result != 0) {
            cam = (playerDamageFall_StructCam *)D_801BBCD0->unk2C;
            if (func_801C5A1C(cam->unk4, cam->unk8 + 0.5, cam->unkC,
                             cam->unk4, cam->unk8 - 5.0, cam->unkC) != 0) {
                if ((s32)*(u16 *)&D_8017DC42 <= 0) {
                    D_8038A93C = 0;
                    sndPlay2(0xA);
                    gobjSetMidProc(arg0, playerDamageDeathChangeRoom);
                    return;
                }
                value = (playerDamageKnockback_StructE *)&p->unk1C;
                if (D_80388A6C == 1 || D_80388A6C == 2) {
                    value->w0 = 0x01900074;
                } else {
                    value->w0 = 0x01900076;
                }
                value->h4 = 0;
                value->h6 = 0;
                humanoidSetBodyMotion(arg1, *value);
                arg0->unk48 = 0.0f;
                arg0->unk44 = 0.0f;
                arg0->unk40 = 0.0f;
                gobjSetMidProc(arg0, playerDamageGetUp);
            }
        }
    }
}
#undef D_8017DC42
#undef D_801BBCD0
#undef D_8038A93C
#undef motionPlay
#undef sndPlay2
#undef sndIsPlaying
#undef humanoidSetBodyMotion
#undef playerDamageKnockback_StructA
#undef playerDamageKnockback_StructE
#undef playerDamageKnockback_StructG
#undef playerDamageKnockback_StructP
#undef playerDamageKnockback_StructV
#undef playerDamageGetUp
#undef playerDamageFall_StructCam
#undef playerDamageDeathChangeRoom
#undef playerDamageCheckDead
#undef playerDamageCheckDead_StructB
#define playerDamageSlide playerDamageSlide__decl


extern s32 playerDamageCheckDead();
void playerDamageGetUp(playerDamageKnockback_StructA *arg0, s32 arg1) {
    playerDamageKnockback_StructP *sp[1];
    playerDamageKnockback_StructV *q;
    playerDamageKnockback_StructE *e;
    extern s32 motionPlay();
    extern void playerDamageGetUpEnd();
    sp[0] = arg0->unk5C;
    if (playerDamageCheckDead((struct playerDamageCheckDead_StructB *)arg0) == 0) {
        q = D_801BBCD0->unk2C;
        if (func_801C5A1C(q->unk4, q->unk8 + 1.0, q->unkC, q->unk4, q->unk8 - 7.0, q->unkC) != 0) {
            if (motionPlay(arg1, (s32)sp[0]) != 0) {
                if (D_80388A6C == 1 || D_80388A6C == 2) {
                    e = (playerDamageKnockback_StructE *)sp[0];
                    ((playerDamageKnockback_StructP *)e)->e.w0 = 0x01900075;
                    e = &((playerDamageKnockback_StructP *)e)->e;
                } else {
                    e = (playerDamageKnockback_StructE *)sp[0];
                    ((playerDamageKnockback_StructP *)e)->e.w0 = 0x01900077;
                    e = &((playerDamageKnockback_StructP *)e)->e;
                }
                e->h4 = 0;
                e->h6 = 0;
                humanoidSetBodyMotion(arg1, *e);
                gobjSetMidProc(arg0, playerDamageGetUpEnd);
            }
        }
    }
}

#define playerDamageRecover playerDamageRecover__playerDamageGetUpEnd
typedef struct playerDamageGetUpEnd_Struct { s32 a; s32 b; s32 c; } playerDamageGetUpEnd_Struct;
typedef struct playerDamageGetUpEnd_StructA { u8 pad[0x5C]; s32 unk5C; } playerDamageGetUpEnd_StructA;
extern playerDamageGetUpEnd_Struct gPlayerIdleMotionReq;
extern u16 motionBlendToAll(s32, s32, playerDamageGetUpEnd_Struct, s32);
extern void playerDamageRecover();

extern s32 playerDamageCheckDead();
void playerDamageGetUpEnd(playerDamageGetUpEnd_StructA *arg0, s32 arg1) {
    s32 sp24;
    extern s32 motionPlay();

    sp24 = arg0->unk5C;
    if ((playerDamageCheckDead((void *)arg0) == 0) && (motionPlay(arg1, sp24) != 0)) {
        motionBlendToAll(arg1, sp24, gPlayerIdleMotionReq, 5);
        gobjSetMidProc(arg0, playerDamageRecover);
    }
}
#undef playerDamageRecover

#define gPlayerIdleMotionReq gPlayerIdleMotionReq__playerDamageRecover
#define motionBlendToAll motionBlendToAll__playerDamageRecover
#define playerDamageCheckDead playerDamageCheckDead__playerDamageRecover
typedef struct playerDamageCheckDead_StructB { u8 pad[0x40]; f32 unk40; f32 unk44; f32 unk48; } playerDamageCheckDead_StructB;
s32 playerDamageCheckDead(playerDamageCheckDead_StructB *arg0);
typedef struct playerDamageRequest_StructBBBF0 {
    u8 pad[0xEF0];
    u16 unkEF0;
} playerDamageRequest_StructBBBF0;
extern playerDamageRequest_StructBBBF0 gGameWork;
typedef struct playerDamageRecover_S { s32 a; s32 b; s32 c; } playerDamageRecover_S;
typedef struct playerDamageRecover_P { u8 pad[0x1C]; s32 unk1C; } playerDamageRecover_P;
typedef struct playerDamageRecover_O { u8 pad[0x2C]; s32 unk2C; u8 pad2[0x24]; s32 unk54; u8 pad3[4]; playerDamageRecover_P *unk5C; } playerDamageRecover_O;
typedef struct playerDamageRecover_B { u8 pad[0x230]; u8 unk230; u8 pad2[0xEF0-0x231]; u16 unkEF0; u8 pad3[0xEFC-0xEF2]; s32 unkEFC; } playerDamageRecover_B;
extern playerDamageRecover_S gPlayerIdleMotionReq;
extern s16 gPlayerRecoverTimer;
extern u8 D_8038A93E;
extern playerDamageRecover_B gGameWork_;
extern u16 motionBlendToAll(s32, s32, playerDamageRecover_S, s32);
extern void func_801C4A5C(void *, s32);
extern u8 playerMoveMain[];
void playerDamageRecover(playerDamageRecover_O *arg0, s32 arg1) {
    playerDamageRecover_P *p = arg0->unk5C;
    if (playerDamageCheckDead(arg0) == 0) {
        motionBlendToAll(arg1, p, gPlayerIdleMotionReq, 5);
        if (p->unk1C == 0x01680041) {
            arg0->unk54 = ((playerDamageRecover_B *)&gGameWork)->unkEFC;
            func_801C4A5C(arg0, 0);
            arg0->unk2C |= 0x40;
            arg0->unk2C |= 0x20;
            arg0->unk2C |= 0x80;
            ((playerDamageRecover_B *)&gGameWork)->unkEF0 = 0x80;
            gPlayerRecoverTimer = 0x2D;
            ((playerDamageRecover_B *)&gGameWork)->unkEF0 |= 0x2000;
            ((playerDamageRecover_B *)&gGameWork)->unk230 = D_8038A93E;
            gobjSetMidProc(arg0, playerMoveMain);
        }
    }
}
#undef gPlayerIdleMotionReq
#undef motionBlendToAll
#undef playerDamageCheckDead

#define D_801BBCD0 D_801BBCD0__playerDamageFall
#define humanoidSetBodyMotion humanoidSetBodyMotion__playerDamageFall
#define playerDamageDownDir03 playerDamageDownDir03__playerDamageFall

typedef struct playerDamageFall_StructCam { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; u8 pad10[2]; s16 unk12; } playerDamageFall_StructCam;
typedef struct playerDamageFall_StructHolder { u8 pad[0x2C]; playerDamageFall_StructCam *unk2C; } playerDamageFall_StructHolder;
typedef struct playerDamageFall_StructP { u8 pad[0x20]; u16 unk20; } playerDamageFall_StructP;
typedef struct playerDamageFall_StructW { s32 a; s32 b; s32 c; } playerDamageFall_StructW;
typedef struct playerDamageFall_StructO { u8 pad[0x30]; s32 unk30; u8 pad34[0xC]; f32 unk40; f32 unk44; f32 unk48; u8 pad4C[0x10]; playerDamageFall_StructP *unk5C; } playerDamageFall_StructO;

extern playerDamageFall_StructHolder *D_801BBCD0;
#define playerDamageDownDir12 playerDamageDownDir12__decl228
extern u8 playerDamageDownDir12[];
extern u8 playerDamageDownDir03[];

#undef D_801BBCD0
#undef humanoidSetBodyMotion
#undef playerDamageDownDir12
#undef playerDamageDownDir03
#define gGameWork gGameWork__playerDamageFall_4f29beb4
#define D_801BBCD0 D_801BBCD0__playerDamageFall_4f29beb4
#define motionPlay motionPlay__playerDamageFall_4f29beb4
#define humanoidSetBodyMotion humanoidSetBodyMotion__playerDamageFall_4f29beb4
#define playerDamageKnockback_StructA playerDamageKnockback_StructA__playerDamageFall_4f29beb4
#define playerDamageKnockback_StructE playerDamageKnockback_StructE__playerDamageFall_4f29beb4
#define playerDamageKnockback_StructG playerDamageKnockback_StructG__playerDamageFall_4f29beb4
#define playerDamageKnockback_StructP playerDamageKnockback_StructP__playerDamageFall_4f29beb4
#define playerDamageKnockback_StructV playerDamageKnockback_StructV__playerDamageFall_4f29beb4
#define playerDamageFall_StructCam playerDamageFall_StructCam__playerDamageFall_4f29beb4
#define playerDamageFall_StructHolder playerDamageFall_StructHolder__playerDamageFall_4f29beb4
#define playerDamageFall_StructO playerDamageFall_StructO__playerDamageFall_4f29beb4
#define playerDamageFall_StructP playerDamageFall_StructP__playerDamageFall_4f29beb4
#define playerDamageDownDir12 playerDamageDownDir12__playerDamageFall_4f29beb4
#define playerDamageDownDir03 playerDamageDownDir03__playerDamageFall_4f29beb4
#define playerDamageDownDir03_StructA playerDamageDownDir03_StructA__playerDamageFall_4f29beb4
#define playerDamageDownDir03_StructP playerDamageDownDir03_StructP__playerDamageFall_4f29beb4
#define playerDamageDownDir03_StructV playerDamageDownDir03_StructV__playerDamageFall_4f29beb4
#define playerDamageCheckDead playerDamageCheckDead__playerDamageFall_4f29beb4
#define playerDamageCheckDead_StructB playerDamageCheckDead_StructB__playerDamageFall_4f29beb4
#define playerDamageRequest_StructBBBF0 playerDamageRequest_StructBBBF0__playerDamageFall_4f29beb4
typedef struct playerDamageRequest_StructBBBF0 {
    u8 pad[0xEF0];
    u16 unkEF0;
} playerDamageRequest_StructBBBF0;
extern playerDamageRequest_StructBBBF0 gGameWork;
typedef struct playerDamageKnockback_StructV {
    u8 pad[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} playerDamageKnockback_StructV;
typedef struct playerDamageKnockback_StructG {
    u8 pad[0x2C];
    playerDamageKnockback_StructV *unk2C;
} playerDamageKnockback_StructG;
extern playerDamageKnockback_StructG *D_801BBCD0;
extern u16 motionPlay();
typedef struct playerDamageKnockback_StructE {
    u32 w0;
    s16 h4;
    s16 h6;
    s32 w8;
} playerDamageKnockback_StructE;
extern void humanoidSetBodyMotion(s32, playerDamageKnockback_StructE);
typedef struct playerDamageFall_StructCam { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; u8 pad10[2]; s16 unk12; } playerDamageFall_StructCam;
typedef struct playerDamageKnockback_StructP {
    u8 pad[0x1C];
    playerDamageKnockback_StructE e;
} playerDamageKnockback_StructP;
typedef struct playerDamageKnockback_StructA {
    u8 pad[0x30];
    u32 unk30;
    u8 pad2[0xC];
    f32 unk40;
    u8 pad3[4];
    f32 unk48;
    u8 pad4[0x10];
    playerDamageKnockback_StructP *unk5C;
} playerDamageKnockback_StructA;
void playerDamageDownDir12(playerDamageKnockback_StructA *arg0, s32 arg1, s32 arg2);
typedef struct playerDamageDownDir03_StructV { s32 w0; s32 w4; s32 w8; } playerDamageDownDir03_StructV;
typedef struct playerDamageDownDir03_StructP { u8 pad[0x1C]; playerDamageDownDir03_StructV v; } playerDamageDownDir03_StructP;
typedef struct playerDamageDownDir03_StructA { u8 pad[0x5C]; playerDamageDownDir03_StructP *p; } playerDamageDownDir03_StructA;
void playerDamageDownDir03(playerDamageDownDir03_StructA *arg0, s32 arg1);
typedef struct playerDamageCheckDead_StructB { u8 pad[0x40]; f32 unk40; f32 unk44; f32 unk48; } playerDamageCheckDead_StructB;
s32 playerDamageCheckDead(struct playerDamageCheckDead_StructB *arg0);


typedef struct playerDamageFall_StructHolder { u8 pad[0x2C]; playerDamageFall_StructCam *unk2C; } playerDamageFall_StructHolder;
typedef struct playerDamageFall_StructP { u8 pad[0x1C]; s32 unk1C; u16 unk20; } playerDamageFall_StructP;
typedef struct playerDamageFall_StructO { u8 pad[0x30]; s32 unk30; u8 pad34[0xC]; f32 unk40; f32 unk44; f32 unk48; u8 pad4C[0x10]; playerDamageFall_StructP *unk5C; } playerDamageFall_StructO;

void playerDamageFall(playerDamageFall_StructO *arg0, s32 arg1) {
    playerDamageFall_StructP *p;
    playerDamageFall_StructCam *cam;
    u16 s;
    u8 *v;
    s32 r;

    p = arg0->unk5C;
    if (p->unk20 == 0) {
        arg0->unk48 = 0.0f;
        arg0->unk44 = 0.0f;
        arg0->unk40 = 0.0f;
        (*(playerDamageFall_StructHolder **)((u8 *)&gGameWork + 0xE0))->unk2C->unk8 -= 5.0;
        if (D_80388A6C == 2) {
            cam = (*(playerDamageFall_StructHolder **)((u8 *)&gGameWork + 0xE0))->unk2C;
            cam->unk12 = (s16)(cam->unk12 - 0x800) & 0x1FFF;
        } else if (D_80388A6C == 3) {
            cam = (*(playerDamageFall_StructHolder **)((u8 *)&gGameWork + 0xE0))->unk2C;
            cam->unk12 = (s16)(cam->unk12 - 0x800) & 0x1FFF;
        }
    }
    s = motionPlay(arg1, (s32)p, (s32)arg0);
    if (playerDamageCheckDead((void *)arg0) == 0 && s != 0) {
        if (arg0->unk30 & 4) {
            if (D_80388A6C < 4) {
                rumblePlay(0, 7, 6);
            } else {
                rumblePlay(0, 3, 5);
            }
            v = (u8 *)&p->unk1C;
            if (D_80388A6C == 1 || D_80388A6C == 2) {
                *(s32 *)v = 0x190006E;
            } else {
                *(s32 *)v = 0x190006B;
            }
            *(u16 *)(v + 4) = 0;
            *(u16 *)(v + 6) = 0;
            humanoidSetBodyMotion(arg1, *(playerDamageKnockback_StructE *)v);
            cam = (playerDamageFall_StructCam *)D_801BBCD0->unk2C;
            r = func_801C5A1C(cam->unk4, cam->unk8 + 0.5, cam->unkC, cam->unk4, cam->unk8 - 1.0, cam->unkC);
            if (r == 0 || !(((*(u16 *)((u8 *)&gGameWork + 4) == 0x4D || *(u16 *)((u8 *)&gGameWork + 4) == 0x50) && *((u8 *)&gGameWork + 0x35B) >= 2) || (*(u16 *)((u8 *)&gGameWork + 4) == 0x51 && *((u8 *)&gGameWork + 0x35B) == 2))) {
                func_801CD228(arg0, arg1);
            }
            if (D_80388A6C == 1 || D_80388A6C == 2) {
                gobjSetMidProc(arg0, playerDamageDownDir12);
            } else {
                gobjSetMidProc(arg0, playerDamageDownDir03);
            }
        }
    }
}
#undef gGameWork
#undef D_801BBCD0
#undef motionPlay
#undef humanoidSetBodyMotion
#undef playerDamageKnockback_StructA
#undef playerDamageKnockback_StructE
#undef playerDamageKnockback_StructG
#undef playerDamageKnockback_StructP
#undef playerDamageKnockback_StructV
#undef playerDamageFall_StructCam
#undef playerDamageFall_StructHolder
#undef playerDamageFall_StructO
#undef playerDamageFall_StructP
#undef playerDamageDownDir12
#undef playerDamageDownDir03
#undef playerDamageDownDir03_StructA
#undef playerDamageDownDir03_StructP
#undef playerDamageDownDir03_StructV
#undef playerDamageCheckDead
#undef playerDamageCheckDead_StructB
#undef playerDamageRequest_StructBBBF0
#define D_801BBCD0 D_801BBCD0__playerDamageFall
#define humanoidSetBodyMotion humanoidSetBodyMotion__playerDamageFall
#define playerDamageDownDir12 playerDamageDownDir12__decl228
#define playerDamageDownDir03 playerDamageDownDir03__playerDamageFall
#undef playerDamageDownDir12
#undef D_801BBCD0
#undef humanoidSetBodyMotion
#undef playerDamageDownDir03

#define D_8017DC42 D_8017DC42__playerDamageDownDir12
#define D_8038A93C D_8038A93C__playerDamageDownDir12
#define gobjSetMidProc gobjSetMidProc__playerDamageDownDir12
#define motionPlay motionPlay__playerDamageDownDir12
#define sndPlay2 sndPlay2__playerDamageDownDir12
#define sndIsPlaying sndIsPlaying__playerDamageDownDir12
#define humanoidSetBodyMotion humanoidSetBodyMotion__playerDamageDownDir12
#define func_801DFAA4 func_801DFAA4__playerDamageDownDir12
#define playerDamageKnockback_StructA playerDamageKnockback_StructA__playerDamageDownDir12
#define playerDamageKnockback_StructE playerDamageKnockback_StructE__playerDamageDownDir12
#define playerDamageKnockback_StructP playerDamageKnockback_StructP__playerDamageDownDir12
#define playerDamageDir12Turn playerDamageDir12Turn__playerDamageDownDir12
#define playerDamageDownDir03 playerDamageDownDir03__playerDamageDownDir12
#define playerDamageDownDir03_StructA playerDamageDownDir03_StructA__playerDamageDownDir12
#define playerDamageDownDir03_StructP playerDamageDownDir03_StructP__playerDamageDownDir12
#define playerDamageDownDir03_StructV playerDamageDownDir03_StructV__playerDamageDownDir12
#define playerDamageDeathChangeRoom playerDamageDeathChangeRoom__playerDamageDownDir12
#define playerDamageCheckDead playerDamageCheckDead__playerDamageDownDir12
#define playerDamageDownDir12 D_8037AEA8
extern u16 D_8017DC42;
extern s8 D_8038A93C;
extern u16 motionPlay();
void sndPlay2(s32);
extern s32 sndIsPlaying(s32);
typedef struct playerDamageKnockback_StructE {
    u32 w0;
    s16 h4;
    s16 h6;
    s32 w8;
} playerDamageKnockback_StructE;
typedef struct playerDamageKnockback_StructP {
    u8 pad[0x1C];
    playerDamageKnockback_StructE e;
} playerDamageKnockback_StructP;
typedef struct playerDamageKnockback_StructA {
    u8 pad[0x30];
    u32 unk30;
    u8 pad2[0xC];
    f32 unk40;
    u8 pad3[4];
    f32 unk48;
    u8 pad4[0x10];
    playerDamageKnockback_StructP *unk5C;
} playerDamageKnockback_StructA;
typedef struct playerDamageDownDir03_StructV { s32 w0; s32 w4; s32 w8; } playerDamageDownDir03_StructV;
typedef struct playerDamageDownDir03_StructP { u8 pad[0x1C]; playerDamageDownDir03_StructV v; } playerDamageDownDir03_StructP;
typedef struct playerDamageDownDir03_StructA { u8 pad[0x5C]; playerDamageDownDir03_StructP *p; } playerDamageDownDir03_StructA;
extern s32 playerDamageCheckDead(playerDamageCheckDead_StructB *arg0);
#undef playerDamageDownDir12
#undef playerDamageDownDir03

typedef struct playerDamageDownDir12_StructU {
    u32 w0;
    u16 h4;
} playerDamageDownDir12_StructU;
typedef struct playerDamageDownDir12_StructP {
    u8 pad[0x1C];
    union {
        playerDamageKnockback_StructE e;
        playerDamageDownDir12_StructU u;
    } x;
} playerDamageDownDir12_StructP;
extern void playerDamageDir12Turn();
extern void playerDamageDeathChangeRoom();

extern void humanoidSetBodyMotion();
extern void gobjSetMidProc(void *, s32);
extern s32 func_801DFAA4(void *, u8);
void playerDamageDownDir12(playerDamageKnockback_StructA *arg0, s32 arg1, s32 arg2) {
    playerDamageDownDir12_StructP *sp24;
    s32 n;
    u16 sp1E;
    playerDamageKnockback_StructE *v;

    n = (s32)arg0->unk5C;
    sp24 = (playerDamageDownDir12_StructP *)n;
    sp1E = motionPlay(arg1, n, arg2);
    n = 0;
    if (playerDamageCheckDead((playerDamageCheckDead_StructB *)arg0) == 0) {
        v = &sp24->x.e;
        sp24 = NULL;
        if (((playerDamageDownDir12_StructU *)v)->h4 >= 0x15) {
            if (sndIsPlaying(0x308) == 0) {
                if (sndIsPlaying(0x309) == 0) {
                    if (sndIsPlaying(0x30A) == 0) {
                        func_801DFAA4(arg0, 0);
                    }
                }
            }
        }
        sp24 = NULL;
        if (sp1E != 0) {
            if (D_8017DC42 > 0) {
                v->w0 = 0x0190001A;
                v->h4 = 0;
                v->h6 = 0;
                humanoidSetBodyMotion(arg1, *v);
                gobjSetMidProc(arg0, playerDamageDir12Turn);
                return;
            }
            D_8038A93C = 0;
            sndPlay2(0xA);
            gobjSetMidProc(arg0, playerDamageDeathChangeRoom);
        }
    }
}
#undef D_8017DC42
#undef D_8038A93C
#undef gobjSetMidProc
#undef motionPlay
#undef sndPlay2
#undef sndIsPlaying
#undef humanoidSetBodyMotion
#undef func_801DFAA4
#undef playerDamageKnockback_StructA
#undef playerDamageKnockback_StructE
#undef playerDamageKnockback_StructP
#undef playerDamageDir12Turn
#undef playerDamageDownDir03
#undef playerDamageDownDir03_StructA
#undef playerDamageDownDir03_StructP
#undef playerDamageDownDir03_StructV
#undef playerDamageDeathChangeRoom
#undef playerDamageCheckDead



#define D_801BBCD0 D_801BBCD0__playerDamageDir12Turn
#define D_80388A5C D_80388A5C__playerDamageDir12Turn
#define motionPlay motionPlay__playerDamageDir12Turn
#define motionBlendToAll motionBlendToAll__playerDamageDir12Turn
#define playerDamageKnockback_StructG playerDamageKnockback_StructG__playerDamageDir12Turn
#define playerDamageKnockback_StructV playerDamageKnockback_StructV__playerDamageDir12Turn
#define playerDamageSlide_StructO playerDamageSlide_StructO__playerDamageDir12Turn
#define playerDamageSlide_StructP playerDamageSlide_StructP__playerDamageDir12Turn
#define playerDamageGetUpEnd_Struct playerDamageGetUpEnd_Struct__playerDamageDir12Turn
#define playerDamageGetUpEnd_StructA playerDamageGetUpEnd_StructA__playerDamageDir12Turn
#define playerDamageFall_StructCam playerDamageFall_StructCam__playerDamageDir12Turn
#define playerDamageDir12Rise playerDamageDir12Rise__playerDamageDir12Turn
#define playerDamageCheckDead playerDamageCheckDead__playerDamageDir12Turn
#define playerDamageCheckDead_StructB playerDamageCheckDead_StructB__playerDamageDir12Turn
typedef struct playerDamageKnockback_StructV {
    u8 pad[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} playerDamageKnockback_StructV;
typedef struct playerDamageKnockback_StructG {
    u8 pad[0x2C];
    playerDamageKnockback_StructV *unk2C;
} playerDamageKnockback_StructG;
extern playerDamageKnockback_StructG *D_801BBCD0;
typedef struct playerDamageGetUpEnd_Struct { s32 a; s32 b; s32 c; } playerDamageGetUpEnd_Struct;
extern playerDamageGetUpEnd_Struct D_80388A5C;
extern u16 motionPlay(u32 **, void *);
extern u16 motionBlendToAll(s32, s32, playerDamageGetUpEnd_Struct, s32);
typedef struct playerDamageSlide_StructP {
    u8 pad[0x1C];
    u32 unk1C;
    u16 unk20;
    s16 unk22;
    s32 unk24;
} playerDamageSlide_StructP;
typedef struct playerDamageSlide_StructO {
    u8 pad[0x30];
    u32 unk30;
    u8 pad34[0xC];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad4C[0x10];
    playerDamageSlide_StructP *unk5C;
} playerDamageSlide_StructO;
typedef struct playerDamageFall_StructCam { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; u8 pad10[2]; s16 unk12; } playerDamageFall_StructCam;
typedef struct playerDamageGetUpEnd_StructA { u8 pad[0x5C]; s32 unk5C; } playerDamageGetUpEnd_StructA;
void playerDamageDir12Rise(playerDamageGetUpEnd_StructA *arg0, s32 arg1);
typedef struct playerDamageCheckDead_StructB { u8 pad[0x40]; f32 unk40; f32 unk44; f32 unk48; } playerDamageCheckDead_StructB;
s32 playerDamageCheckDead(struct playerDamageCheckDead_StructB *arg0);


#undef D_801BBCD0
#undef D_80388A5C
#undef motionPlay
#undef motionBlendToAll
#undef playerDamageKnockback_StructG
#undef playerDamageKnockback_StructV
#undef playerDamageSlide_StructO
#undef playerDamageSlide_StructP
#undef playerDamageGetUpEnd_Struct
#undef playerDamageGetUpEnd_StructA
#undef playerDamageFall_StructCam
#undef playerDamageDir12Rise
#undef playerDamageCheckDead
#undef playerDamageCheckDead_StructB
#define D_801BBCD0 D_801BBCD0__playerDamageDir12Turn_d5452d47
#define D_80388A5C D_80388A5C__playerDamageDir12Turn_d5452d47
#define motionPlay motionPlay__playerDamageDir12Turn_d5452d47
#define motionBlendToAll motionBlendToAll__playerDamageDir12Turn_d5452d47
#define playerDamageKnockback_StructG playerDamageKnockback_StructG__playerDamageDir12Turn_d5452d47
#define playerDamageKnockback_StructV playerDamageKnockback_StructV__playerDamageDir12Turn_d5452d47
#define playerDamageSlide_StructO playerDamageSlide_StructO__playerDamageDir12Turn_d5452d47
#define playerDamageSlide_StructP playerDamageSlide_StructP__playerDamageDir12Turn_d5452d47
#define playerDamageGetUpEnd_Struct playerDamageGetUpEnd_Struct__playerDamageDir12Turn_d5452d47
#define playerDamageGetUpEnd_StructA playerDamageGetUpEnd_StructA__playerDamageDir12Turn_d5452d47
#define playerDamageFall_StructCam playerDamageFall_StructCam__playerDamageDir12Turn_d5452d47
#define playerDamageDir12Rise playerDamageDir12Rise__playerDamageDir12Turn_d5452d47
#define playerDamageCheckDead playerDamageCheckDead__playerDamageDir12Turn_d5452d47
#define playerDamageCheckDead_StructB playerDamageCheckDead_StructB__playerDamageDir12Turn_d5452d47
typedef struct playerDamageKnockback_StructV {
    u8 pad[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} playerDamageKnockback_StructV;
typedef struct playerDamageKnockback_StructG {
    u8 pad[0x2C];
    playerDamageKnockback_StructV *unk2C;
} playerDamageKnockback_StructG;
extern playerDamageKnockback_StructG *D_801BBCD0;
typedef struct playerDamageGetUpEnd_Struct { s32 a; s32 b; s32 c; } playerDamageGetUpEnd_Struct;
extern playerDamageGetUpEnd_Struct D_80388A5C;
extern u16 motionPlay();
extern u16 motionBlendToAll(s32, s32, playerDamageGetUpEnd_Struct, s32);
typedef struct playerDamageSlide_StructP {
    u8 pad[0x1C];
    u32 unk1C;
    u16 unk20;
    s16 unk22;
    s32 unk24;
} playerDamageSlide_StructP;
typedef struct playerDamageSlide_StructO {
    u8 pad[0x30];
    u32 unk30;
    u8 pad34[0xC];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad4C[0x10];
    playerDamageSlide_StructP *unk5C;
} playerDamageSlide_StructO;
typedef struct playerDamageFall_StructCam { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; u8 pad10[2]; s16 unk12; } playerDamageFall_StructCam;
typedef struct playerDamageGetUpEnd_StructA { u8 pad[0x5C]; s32 unk5C; } playerDamageGetUpEnd_StructA;
void playerDamageDir12Rise(playerDamageGetUpEnd_StructA *arg0, s32 arg1);
typedef struct playerDamageCheckDead_StructB { u8 pad[0x40]; f32 unk40; f32 unk44; f32 unk48; } playerDamageCheckDead_StructB;
s32 playerDamageCheckDead(struct playerDamageCheckDead_StructB *arg0);


void playerDamageDir12Turn(playerDamageSlide_StructO *arg0, s32 arg1) {
    playerDamageSlide_StructP *saved;
    playerDamageSlide_StructP **pp = &saved;
    u16 result;
    playerDamageFall_StructCam *cam;
    playerDamageSlide_StructP *p;

    p = arg0->unk5C;
    if ((u16)(p->unk20) == 0) {
        cam = (playerDamageFall_StructCam *)D_801BBCD0->unk2C;
        cam->unk12 = (s16)(cam->unk12 - 0x800) & 0x1FFF;
    }
    saved = p;
    result = motionPlay(arg1, (s32)*pp, (s32)p);
    if (playerDamageCheckDead((playerDamageCheckDead_StructB *)arg0) == 0 && result != 0) {
        motionBlendToAll(arg1, (s32)saved, D_80388A5C, 10);
        gobjSetMidProc(arg0, playerDamageDir12Rise);
    }
}
#undef D_801BBCD0
#undef D_80388A5C
#undef motionPlay
#undef motionBlendToAll
#undef playerDamageKnockback_StructG
#undef playerDamageKnockback_StructV
#undef playerDamageSlide_StructO
#undef playerDamageSlide_StructP
#undef playerDamageGetUpEnd_Struct
#undef playerDamageGetUpEnd_StructA
#undef playerDamageFall_StructCam
#undef playerDamageDir12Rise
#undef playerDamageCheckDead
#undef playerDamageCheckDead_StructB
#define D_801BBCD0 D_801BBCD0__playerDamageDir12Turn
#define D_80388A5C D_80388A5C__playerDamageDir12Turn
#define motionPlay motionPlay__playerDamageDir12Turn
#define motionBlendToAll motionBlendToAll__playerDamageDir12Turn
#define playerDamageKnockback_StructG playerDamageKnockback_StructG__playerDamageDir12Turn
#define playerDamageKnockback_StructV playerDamageKnockback_StructV__playerDamageDir12Turn
#define playerDamageSlide_StructO playerDamageSlide_StructO__playerDamageDir12Turn
#define playerDamageSlide_StructP playerDamageSlide_StructP__playerDamageDir12Turn
#define playerDamageGetUpEnd_Struct playerDamageGetUpEnd_Struct__playerDamageDir12Turn
#define playerDamageGetUpEnd_StructA playerDamageGetUpEnd_StructA__playerDamageDir12Turn
#define playerDamageFall_StructCam playerDamageFall_StructCam__playerDamageDir12Turn
#define playerDamageDir12Rise playerDamageDir12Rise__playerDamageDir12Turn
#define playerDamageCheckDead playerDamageCheckDead__playerDamageDir12Turn
#define playerDamageCheckDead_StructB playerDamageCheckDead_StructB__playerDamageDir12Turn
#undef D_801BBCD0
#undef D_80388A5C
#undef motionPlay
#undef motionBlendToAll
#undef playerDamageKnockback_StructG
#undef playerDamageKnockback_StructV
#undef playerDamageSlide_StructO
#undef playerDamageSlide_StructP
#undef playerDamageGetUpEnd_Struct
#undef playerDamageGetUpEnd_StructA
#undef playerDamageFall_StructCam
#undef playerDamageDir12Rise
#undef playerDamageCheckDead
#undef playerDamageCheckDead_StructB

extern playerDamageGetUpEnd_Struct D_80388A5C;

extern s32 playerDamageCheckDead();
void playerDamageDir12Rise(playerDamageGetUpEnd_StructA *arg0, s32 arg1) {
    playerDamageRecover_P *p;
    p = (playerDamageRecover_P *)arg0->unk5C;
    motionBlendToAll(arg1, (s32)p, D_80388A5C, 10);
    if (playerDamageCheckDead((playerDamageCheckDead_StructB *)arg0) == 0 && p->unk1C == 0x1900075) {
        gobjSetMidProc(arg0, playerDamageGetUpEnd);
    }
}

#define humanoidSetBodyMotion humanoidSetBodyMotion__playerDamageDownDir03

typedef struct playerDamageDownDir03_StructV { s32 w0; s32 w4; s32 w8; } playerDamageDownDir03_StructV;
typedef struct playerDamageDownDir03_StructP { u8 pad[0x1C]; playerDamageDownDir03_StructV v; } playerDamageDownDir03_StructP;
typedef struct playerDamageDownDir03_StructA { u8 pad[0x5C]; playerDamageDownDir03_StructP *p; } playerDamageDownDir03_StructA;
typedef struct playerDamageDownDir03_StructV2 { s32 w0; u16 h4; u16 h6; s32 w8; } playerDamageDownDir03_StructV2;

extern s32 sndIsPlaying(s32);
extern void humanoidSetBodyMotion(s32, playerDamageDownDir03_StructV);
extern u16 D_8017DC42;

extern s32 playerDamageCheckDead();
void playerDamageDownDir03(playerDamageDownDir03_StructA *arg0, s32 arg1) {
    playerDamageDownDir03_StructP *sp24;
    playerDamageDownDir03_StructV *v;
    u16 sp1E;
    extern s32 motionPlay();
    extern void sndPlay2(s32);
    extern s8 D_8038A93C;
    extern void playerDamageDeathChangeRoom();

    sp24 = arg0->p;
    v = &sp24->v;
    sp1E = motionPlay(arg1, sp24);
    if (playerDamageCheckDead((playerDamageCheckDead_StructB *)arg0) == 0) {
        if (((playerDamageDownDir03_StructV2 *)v)->h4 >= 0xA) {
            if (sndIsPlaying(0x30C) == 0 && sndIsPlaying(0x30D) == 0 && sndIsPlaying(0x30E) == 0) {
                func_801DFAA4(arg0, 1);
            }
        }
        if (sp1E != 0) {
            if (D_8017DC42 > 0) {
                v->w0 = 0x01900077;
                ((playerDamageDownDir03_StructV2 *)v)->h4 = 0;
                ((playerDamageDownDir03_StructV2 *)v)->h6 = 0;
                humanoidSetBodyMotion(arg1, *v);
                gobjSetMidProc(arg0, playerDamageGetUpEnd);
                return;
            }
            D_8038A93C = 0;
            sndPlay2(0xA);
            gobjSetMidProc(arg0, playerDamageDeathChangeRoom);
        }
    }
}
#undef humanoidSetBodyMotion



#define gPlayerParams gPlayerParams__playerDamageAltHit
#define gHudHpPopupDesc gHudHpPopupDesc__playerDamageAltHit
#define D_80388A20 D_80388A20__playerDamageAltHit
#define D_80388A2C D_80388A2C__playerDamageAltHit
#define D_80388A68 D_80388A68__playerDamageAltHit
#define D_8038A93D D_8038A93D__playerDamageAltHit
#define gobjCreateChild gobjCreateChild__playerDamageAltHit
#define motionBlendToAll motionBlendToAll__playerDamageAltHit
#define humanoidSetBodyMotion humanoidSetBodyMotion__playerDamageAltHit
#define playerDamageKnockback_StructA playerDamageKnockback_StructA__playerDamageAltHit
#define playerDamageKnockback_StructE playerDamageKnockback_StructE__playerDamageAltHit
#define playerDamageKnockback_StructP playerDamageKnockback_StructP__playerDamageAltHit
#define playerDamageGetUpEnd_Struct playerDamageGetUpEnd_Struct__playerDamageAltHit
#define playerDamageAltRecover playerDamageAltRecover__playerDamageAltHit
#define playerDamageAltRecover_O playerDamageAltRecover_O__playerDamageAltHit
#define playerDamageAltRecover_S playerDamageAltRecover_S__playerDamageAltHit
#define playerDamageAltDie playerDamageAltDie__playerDamageAltHit
extern s16 D_80388A68;
typedef struct playerDamageGetUpEnd_Struct { s32 a; s32 b; s32 c; } playerDamageGetUpEnd_Struct;
extern u16 motionBlendToAll(s32, s32, playerDamageGetUpEnd_Struct, s32);
typedef struct playerDamageKnockback_StructE {
    u32 w0;
    s16 h4;
    s16 h6;
    s32 w8;
} playerDamageKnockback_StructE;
extern void humanoidSetBodyMotion(s32, playerDamageKnockback_StructE);
typedef struct playerDamageKnockback_StructP {
    u8 pad[0x1C];
    playerDamageKnockback_StructE e;
} playerDamageKnockback_StructP;
typedef struct playerDamageKnockback_StructA {
    u8 pad[0x30];
    u32 unk30;
    u8 pad2[0xC];
    f32 unk40;
    u8 pad3[4];
    f32 unk48;
    u8 pad4[0x10];
    playerDamageKnockback_StructP *unk5C;
} playerDamageKnockback_StructA;
typedef struct playerDamageAltRecover_S { u8 pad[0x1C]; s32 unk1C; u8 pad2[2]; u16 unk22; } playerDamageAltRecover_S;
typedef struct playerDamageAltRecover_O { u8 pad[0x2C]; s32 unk2C; u8 pad2[0x2C]; playerDamageAltRecover_S *unk5C; } playerDamageAltRecover_O;
void playerDamageAltRecover(playerDamageAltRecover_O *arg0, s32 arg1);
void playerDamageAltDie(void *arg0, s32 arg1);


typedef struct playerDamageAltHit_StructState { u16 unk0, unk2; } playerDamageAltHit_StructState;
typedef struct playerDamageAltHit_StructResult {
    u8 pad[0x94]; s16 unk94; u8 unk96, unk97;
} playerDamageAltHit_StructResult;
typedef struct playerDamageAltHit_StructEntry {
    u32 w0; s16 h4; u16 h6; f32 w8;
} playerDamageAltHit_StructEntry;
extern u16 gPlayerParams[2];
extern u8 gHudHpPopupDesc[];
extern playerDamageGetUpEnd_Struct D_80388A20;
extern playerDamageGetUpEnd_Struct D_80388A2C;
extern u8 D_8038A93D;
extern playerDamageAltHit_StructResult *gobjCreateChild(void *, void *);

void playerDamageAltHit(playerDamageKnockback_StructA *arg0, s32 arg1) {
    struct playerDamageAltHit_StructLocals {
        u8 pad[4];
        playerDamageKnockback_StructP *parent;
    } locals;
    playerDamageKnockback_StructP **parent = &locals.parent;
    playerDamageAltHit_StructEntry *eLocal;
    playerDamageAltHit_StructResult *result;
#define p (*parent)

    p = arg0->unk5C;
    if ((f64)(u32)gPlayerParams[0] * 0.05 < (f64)D_80388A68) {
        rumblePlay(0, 7, 6);
        if (0 < (u32)D_8038A93D) {
            motionBlendToAll(arg1, (s32)p, D_80388A2C, 15);
        } else {
            motionBlendToAll(arg1, (s32)p, D_80388A20, 15);
        }
    } else {
        rumblePlay(0, 3, 5);
        if (0 < (u32)D_8038A93D) {
            motionBlendToAll(arg1, (s32)p, D_80388A2C, 5);
        } else {
            motionBlendToAll(arg1, (s32)p, D_80388A20, 5);
        }
    }
    eLocal = (playerDamageAltHit_StructEntry *)p;
    eLocal = (playerDamageAltHit_StructEntry *)&((playerDamageKnockback_StructP *)eLocal)->e;
    if (eLocal->w0 == 0x01680037) {
        result = gobjCreateChild(arg0, gHudHpPopupDesc);
        if (result != NULL) {
            result->unk94 = D_80388A68;
            result->unk96 = 0;
            result->unk97 = 0;
        }
        if (gPlayerParams[1] > D_80388A68) {
            gPlayerParams[1] -= D_80388A68;
            gobjSetMidProc(arg0, playerDamageAltRecover);
            return;
        }
        eLocal->w0 = 0x01680038;
        if (eLocal->h6 & 0x10) {
            eLocal->h6 = 0x10;
        } else {
            eLocal->h6 = 0;
        }
        eLocal->h4 = 0;
        eLocal->w8 = 8.0f;
        humanoidSetBodyMotion(arg1, *(playerDamageKnockback_StructE *)eLocal);
        gPlayerParams[1] = 0;
        gobjSetMidProc(arg0, playerDamageAltDie);
    }
}
#undef p
#undef gPlayerParams
#undef gHudHpPopupDesc
#undef D_80388A20
#undef D_80388A2C
#undef D_80388A68
#undef D_8038A93D
#undef gobjCreateChild
#undef motionBlendToAll
#undef humanoidSetBodyMotion
#undef playerDamageKnockback_StructA
#undef playerDamageKnockback_StructE
#undef playerDamageKnockback_StructP
#undef playerDamageGetUpEnd_Struct
#undef playerDamageAltRecover
#undef playerDamageAltRecover_O
#undef playerDamageAltRecover_S
#undef playerDamageAltDie

#define gGameWork gGameWork__playerDamageAltRecover
#define motionBlendToAll motionBlendToAll__playerDamageAltRecover
typedef struct playerDamageAltRecover_V { s32 a; s32 b; s32 c; } playerDamageAltRecover_V;
typedef struct playerDamageAltRecover_S { u8 pad[0x1C]; s32 unk1C; u8 pad2[2]; u16 unk22; } playerDamageAltRecover_S;
typedef struct playerDamageAltRecover_O { u8 pad[0x2C]; s32 unk2C; u8 pad2[0x2C]; playerDamageAltRecover_S *unk5C; } playerDamageAltRecover_O;
extern u16 motionBlendToAll(s32, s32, playerDamageAltRecover_V, s32);
extern playerDamageAltRecover_V D_80388A44;
extern playerDamageAltRecover_V D_80388A38;
struct playerDamageRequest_StructBBBF0;
extern struct playerDamageRequest_StructBBBF0 gGameWork;
typedef struct playerDamageAltRecover_B { u8 pad[0xEF0]; u16 unkEF0; } playerDamageAltRecover_B;

void playerDamageAltRecover(playerDamageAltRecover_O *arg0, s32 arg1) {
    playerDamageAltRecover_S *s = arg0->unk5C;
    if (s->unk22 & 0x10) {
        motionBlendToAll(arg1, s, D_80388A44, 0xF);
    } else {
        motionBlendToAll(arg1, s, D_80388A38, 0xF);
    }
    if (s->unk1C == 0x01680017) {
        arg0->unk2C |= 0x40;
        arg0->unk2C |= 0x20;
        arg0->unk2C |= 0x80;
        gPlayerRecoverTimer = 0x5A;
        ((playerDamageAltRecover_B *)&gGameWork)->unkEF0 |= 0x2000;
        ((playerDamageAltRecover_B *)&gGameWork)->unkEF0 &= 0xEFFF;
        gobjSetMidProc(arg0, playerMoveMain);
    }
}
#undef gGameWork
#undef motionBlendToAll

#define playerDamageDeathChangeRoom playerDamageDeathChangeRoom__playerDamageAltDie

typedef struct playerDamageAltDie_Struct {
    u8 pad[0x5C];
    s32 unk5C;
} playerDamageAltDie_Struct;

void sndPlay2(s32);
extern s8 D_8038A93C;
extern void playerDamageDeathChangeRoom();

void playerDamageAltDie(void *arg0, s32 arg1) {
    s32 temp;

    temp = ((playerDamageAltDie_Struct *)arg0)->unk5C;
    if (motionPlay(arg1, temp, arg1) != 0) {
        D_8038A93C = 0;
        sndPlay2(0xA);
        gobjSetMidProc(arg0, playerDamageDeathChangeRoom);
    }
}
#undef playerDamageDeathChangeRoom

#define D_8038965C D_8038965C__playerDamageDeathStart
#define camera_changeEX camera_changeEX__playerDamageDeathStart
#define func_801DFE50 func_801DFE50__playerDamageDeathStart
#define playerDamageKnockback_StructE playerDamageKnockback_StructE__playerDamageDeathStart
#define playerDamageDownDir12_StructP playerDamageDownDir12_StructP__playerDamageDeathStart
#define playerDamageDownDir12_StructU playerDamageDownDir12_StructU__playerDamageDeathStart
#define playerDamageDeathCam playerDamageDeathCam__playerDamageDeathStart
#define playerDamageDeathStart D_8037B64C
typedef struct playerDamageKnockback_StructE {
    u32 w0;
    s16 h4;
    s16 h6;
    s32 w8;
} playerDamageKnockback_StructE;
typedef struct playerDamageDownDir12_StructU {
    u32 w0;
    u16 h4;
} playerDamageDownDir12_StructU;
typedef struct playerDamageDownDir12_StructP {
    u8 pad[0x1C];
    union {
        playerDamageKnockback_StructE e;
        playerDamageDownDir12_StructU u;
    } x;
} playerDamageDownDir12_StructP;
#undef playerDamageDeathStart

typedef struct playerDamageDeathStart_StructV { u8 pad[4]; f32 unk4; f32 unk8; f32 unkC; } playerDamageDeathStart_StructV;
typedef struct playerDamageDeathStart_StructW { u8 pad[0x30]; f32 unk30; f32 unk34; f32 unk38; } playerDamageDeathStart_StructW;
typedef struct playerDamageDeathStart_StructP { u8 pad[0x2C]; playerDamageDeathStart_StructV *unk2C; } playerDamageDeathStart_StructP;
typedef struct playerDamageDeathStart_StructQ { u8 pad[0x2C]; playerDamageDeathStart_StructW *unk2C; } playerDamageDeathStart_StructQ;
typedef struct playerDamageDeathStart_StructG { u8 pad[4]; u16 unk4; u8 pad2[0xDA]; playerDamageDeathStart_StructP *unkE0; u8 pad3[4]; playerDamageDeathStart_StructQ *unkE8; } playerDamageDeathStart_StructG;
typedef struct playerDamageDeathStart_Struct { u8 pad[0x40]; f32 x; f32 y; f32 z; } playerDamageDeathStart_Struct;
#define FUNC_8037B64C_G ((playerDamageDeathStart_StructG *)&gGameWork)

extern const u8 D_8038965C[];
extern u8 playerDamageDeathCam[];
extern void func_801DFE50(void *, s32);
extern s32 camera_changeEX(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);

void playerDamageDeathStart(playerDamageDeathStart_Struct *arg0, s32 arg1) {
    playerDamageDeathStart_StructW *temp_v0;

    D_8038A93C = 0;
    if (FUNC_8037B64C_G->unk4 != 0x38) {
        camera_changeEX(D_8038965C, 0x36E, arg0, 0, 1, 10.0f,
            (temp_v0 = FUNC_8037B64C_G->unkE8->unk2C)->unk30, temp_v0->unk34, temp_v0->unk38, 10.0f,
            arg0->x + FUNC_8037B64C_G->unkE0->unk2C->unk4, arg0->y + FUNC_8037B64C_G->unkE0->unk2C->unk8,
            arg0->z + FUNC_8037B64C_G->unkE0->unk2C->unkC, 0.0f, 35.0f, -1, -1);
    }
    func_801DFE50(arg0, 6);
    gobjSetMidProc(arg0, playerDamageDeathCam);
}
#undef FUNC_8037B64C_G
#undef D_8038965C
#undef camera_changeEX
#undef func_801DFE50
#undef playerDamageKnockback_StructE
#undef playerDamageDownDir12_StructP
#undef playerDamageDownDir12_StructU
#undef playerDamageDeathCam

#define D_803896A0 D_803896A0__playerDamageDeathCam
#define camera_changeEX camera_changeEX__playerDamageDeathCam
#define playerDamageDeathChangeRoom playerDamageDeathChangeRoom__playerDamageDeathCam
#define playerDamageDeathChangeRoom_Struct playerDamageDeathChangeRoom_Struct__playerDamageDeathCam
#define playerDamageDeathChangeRoom_StructG playerDamageDeathChangeRoom_StructG__playerDamageDeathCam
#define playerDamageDeathChangeRoom_StructP playerDamageDeathChangeRoom_StructP__playerDamageDeathCam
#define playerDamageDeathChangeRoom_StructQ playerDamageDeathChangeRoom_StructQ__playerDamageDeathCam
#define playerDamageDeathChangeRoom_StructV playerDamageDeathChangeRoom_StructV__playerDamageDeathCam
#define playerDamageDeathChangeRoom_StructW playerDamageDeathChangeRoom_StructW__playerDamageDeathCam
typedef struct playerDamageDeathChangeRoom_StructV { u8 pad[4]; f32 unk4; f32 unk8; f32 unkC; } playerDamageDeathChangeRoom_StructV;
typedef struct playerDamageDeathChangeRoom_StructP { u8 pad[0x2C]; playerDamageDeathChangeRoom_StructV *unk2C; } playerDamageDeathChangeRoom_StructP;
typedef struct playerDamageDeathChangeRoom_StructW { u8 pad[0x30]; f32 unk30; f32 unk34; f32 unk38; } playerDamageDeathChangeRoom_StructW;
typedef struct playerDamageDeathChangeRoom_StructQ { u8 pad[0x2C]; playerDamageDeathChangeRoom_StructW *unk2C; } playerDamageDeathChangeRoom_StructQ;
typedef struct playerDamageDeathChangeRoom_StructG { u8 pad[4]; u16 unk4; u8 pad2[0xDA]; playerDamageDeathChangeRoom_StructP *unkE0; u8 pad3[4]; playerDamageDeathChangeRoom_StructQ *unkE8; } playerDamageDeathChangeRoom_StructG;
#define FUNC_8037B86C_G ((playerDamageDeathChangeRoom_StructG *)&gGameWork)
extern s32 camera_changeEX(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
typedef struct playerDamageDeathChangeRoom_Struct { u8 pad[0x40]; f32 x; f32 y; f32 z; u8 pad2[0x10]; u8 *unk5C; } playerDamageDeathChangeRoom_Struct;
extern void playerDamageDeathChangeRoom(playerDamageDeathChangeRoom_Struct *arg0, s32 arg1);

extern const u8 D_803896A0[];

#undef D_803896A0
#undef camera_changeEX
#undef playerDamageDeathChangeRoom
#define gGameWork gGameWork__playerDamageDeathCam_5fb266ec
#define D_803896A0 D_803896A0__playerDamageDeathCam_5fb266ec
#define camera_changeEX camera_changeEX__playerDamageDeathCam_5fb266ec
#define playerDamageDeathChangeRoom playerDamageDeathChangeRoom__playerDamageDeathCam_5fb266ec
#define playerDamageRequest_StructBBBF0 playerDamageRequest_StructBBBF0__playerDamageDeathCam_5fb266ec
typedef struct playerDamageRequest_StructBBBF0 {
    u8 pad[0xEF0];
    u16 unkEF0;
} playerDamageRequest_StructBBBF0;
extern playerDamageRequest_StructBBBF0 gGameWork;
extern s32 camera_changeEX(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern void playerDamageDeathChangeRoom();


typedef struct playerDamageDeathCam_StructV { u8 pad[4]; f32 unk4; f32 unk8; f32 unkC; } playerDamageDeathCam_StructV;
typedef struct playerDamageDeathCam_StructW { u8 pad[0x30]; f32 unk30; f32 unk34; f32 unk38; } playerDamageDeathCam_StructW;
typedef struct playerDamageDeathCam_StructP { u8 pad[0x2C]; playerDamageDeathCam_StructV *unk2C; } playerDamageDeathCam_StructP;
typedef struct playerDamageDeathCam_StructQ { u8 pad[0x2C]; playerDamageDeathCam_StructW *unk2C; } playerDamageDeathCam_StructQ;
typedef struct playerDamageDeathCam_StructG { u8 pad[4]; u16 unk4; u8 pad2[0xDA]; playerDamageDeathCam_StructP *unkE0; u8 pad3[4]; playerDamageDeathCam_StructQ *unkE8; } playerDamageDeathCam_StructG;
typedef struct playerDamageDeathCam_Struct { u8 pad[0x40]; f32 x; f32 y; f32 z; u8 pad2[0x10]; s32 unk5C; } playerDamageDeathCam_Struct;

#define FUNC_8037B758_G ((playerDamageDeathCam_StructG *)&gGameWork)

extern const u8 D_803896A0[];

void playerDamageDeathCam(playerDamageDeathCam_Struct *arg0, s32 arg1) {
    s32 t;

    t = arg0->unk5C;
    motionPlay(arg1, t, arg1);
    if (FUNC_8037B758_G->unk4 != 0x38) {
        camera_changeEX(D_803896A0, 0x381, arg0, 0, 1, 10.0f, FUNC_8037B758_G->unkE8->unk2C->unk30, FUNC_8037B758_G->unkE8->unk2C->unk34, FUNC_8037B758_G->unkE8->unk2C->unk38, 10.0f, arg0->x + FUNC_8037B758_G->unkE0->unk2C->unk4, arg0->y + FUNC_8037B758_G->unkE0->unk2C->unk8, arg0->z + FUNC_8037B758_G->unkE0->unk2C->unkC, 0.0f, 35.0f, -1, -1);
    }
    D_8038A93C = 0;
    sndPlay2(0xA);
    gobjSetMidProc(arg0, playerDamageDeathChangeRoom);
}
#undef FUNC_8037B758_G
#undef gGameWork
#undef D_803896A0
#undef camera_changeEX
#undef playerDamageDeathChangeRoom
#undef playerDamageRequest_StructBBBF0
#define D_803896A0 D_803896A0__playerDamageDeathCam
#define camera_changeEX camera_changeEX__playerDamageDeathCam
#define playerDamageDeathChangeRoom playerDamageDeathChangeRoom__playerDamageDeathCam
#undef FUNC_8037B86C_G
#undef D_803896A0
#undef camera_changeEX
#undef playerDamageDeathChangeRoom
#undef playerDamageDeathChangeRoom_Struct
#undef playerDamageDeathChangeRoom_StructG
#undef playerDamageDeathChangeRoom_StructP
#undef playerDamageDeathChangeRoom_StructQ
#undef playerDamageDeathChangeRoom_StructV
#undef playerDamageDeathChangeRoom_StructW

#define playerDamageDeathIdle playerDamageDeathIdle__playerDamageDeathChangeRoom

typedef struct playerDamageDeathChangeRoom_StructV { u8 pad[4]; f32 unk4; f32 unk8; f32 unkC; } playerDamageDeathChangeRoom_StructV;
typedef struct playerDamageDeathChangeRoom_StructW { u8 pad[0x30]; f32 unk30; f32 unk34; f32 unk38; } playerDamageDeathChangeRoom_StructW;
typedef struct playerDamageDeathChangeRoom_StructP { u8 pad[0x2C]; playerDamageDeathChangeRoom_StructV *unk2C; } playerDamageDeathChangeRoom_StructP;
typedef struct playerDamageDeathChangeRoom_StructQ { u8 pad[0x2C]; playerDamageDeathChangeRoom_StructW *unk2C; } playerDamageDeathChangeRoom_StructQ;
typedef struct playerDamageDeathChangeRoom_StructG { u8 pad[4]; u16 unk4; u8 pad2[0xDA]; playerDamageDeathChangeRoom_StructP *unkE0; u8 pad3[4]; playerDamageDeathChangeRoom_StructQ *unkE8; } playerDamageDeathChangeRoom_StructG;
typedef struct playerDamageDeathChangeRoom_Struct { u8 pad[0x40]; f32 x; f32 y; f32 z; u8 pad2[0x10]; u8 *unk5C; } playerDamageDeathChangeRoom_Struct;
extern const u8 D_803896E8[];
extern s16 D_80089356;
extern void joyResetRepeatAll(void);
extern s32 roomRequestChange(u8, u16, u8, u8, u8);
extern void playerDamageDeathIdle();
extern s32 camera_changeEX(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);

#define FUNC_8037B86C_G ((playerDamageDeathChangeRoom_StructG *)&gGameWork)

void playerDamageDeathChangeRoom(playerDamageDeathChangeRoom_Struct *arg0, s32 arg1) {
    u8 *t0;

    t0 = arg0->unk5C;
    if (FUNC_8037B86C_G->unk4 != 0x38) {
        camera_changeEX(D_803896E8, 0x39C, arg0, 0, 1, 10.0f, FUNC_8037B86C_G->unkE8->unk2C->unk30, FUNC_8037B86C_G->unkE8->unk2C->unk34, FUNC_8037B86C_G->unkE8->unk2C->unk38, 10.0f, arg0->x + FUNC_8037B86C_G->unkE0->unk2C->unk4, arg0->y + FUNC_8037B86C_G->unkE0->unk2C->unk8, arg0->z + FUNC_8037B86C_G->unkE0->unk2C->unkC, 0.0f, 35.0f, -1, -1);
    }
    if ((*(u8 *)&D_8038A93C)++ > 20) {
        ((playerDamageKnockback_StructE *)(t0 += 0x1C))->h6 = 0x100;
        humanoidSetBodyMotion(arg1, *(playerDamageKnockback_StructE *)t0);
        D_80089356 = 0;
        joyResetRepeatAll();
        roomRequestChange(8, 0x75, 4, 4, 0);
        gobjSetMidProc(arg0, playerDamageDeathIdle);
    }
}
#undef playerDamageDeathIdle


void playerDamageDeathIdle(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}

typedef struct playerDamageCheckDead_StructV { u8 pad[0x30]; f32 unk30; f32 unk34; f32 unk38; f32 unk3C; f32 unk40; f32 unk44; } playerDamageCheckDead_StructV;
typedef struct playerDamageCheckDead_StructA { u8 pad[0x2C]; playerDamageCheckDead_StructV *unk2C; } playerDamageCheckDead_StructA;
extern u16 D_801BCAE0;
extern playerDamageCheckDead_StructA *D_801BBCD8;
extern const u8 D_80389730[];
#define playerDamageDeathStart playerDamageDeathStart__decl591
extern u8 playerDamageDeathStart[];
extern void playerSetFlags(s32);

s32 playerDamageCheckDead(playerDamageCheckDead_StructB *arg0) {
    if (D_801BCAE0 & 0x8000) {
        playerSetFlags(0x1E);
        camera_changeEX(D_80389730, 0x3BC, arg0, 0, 1, 10.0f, D_801BBCD8->unk2C->unk30, D_801BBCD8->unk2C->unk34, D_801BBCD8->unk2C->unk38, 10.0f, arg0->unk40 + D_801BBCD8->unk2C->unk3C, arg0->unk44 + D_801BBCD8->unk2C->unk40, arg0->unk48 + D_801BBCD8->unk2C->unk44, 0.0f, 35.0f, -1, -1);
        gobjSetMidProc(arg0, playerDamageDeathStart);
        return 1;
    }
    return 0;
}
#undef playerDamageDeathStart



typedef struct playerDamageRequest_StructA930 {
    f32 unk0;
    f32 unk4;
    f32 unk8;
} playerDamageRequest_StructA930;

extern s16 D_80388A68;
extern playerDamageRequest_StructA930 D_8038A930;

s32 playerDamageRequest(f32 arg0, f32 arg1, f32 arg2, s16 arg3) {
    if (gGameWork.unkEF0 & 0x1050) {
        return 0;
    }
    gGameWork.unkEF0 = gGameWork.unkEF0 | 0x1000;
    D_8038A930.unk0 = arg0;
    D_8038A930.unk4 = arg1;
    D_8038A930.unk8 = arg2;
    D_80388A68 = arg3;
    return 1;
}


extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern f32 D_8038A938;

s32 playerDamageRequestAngle(s16 arg0, f32 arg1, f32 arg2, s16 arg3) {
    f32 temp_ft1;

    if (gGameWork.unkEF0 & 0x1050) {
        return 0;
    }
    gGameWork.unkEF0 = (u16) (gGameWork.unkEF0 | 0x1000);
    temp_ft1 = mathSinTbl13(arg0) * arg2;
    D_8038A930.unk0 = temp_ft1;
    D_8038A930.unk4 = arg1;
    D_8038A938 = mathCosTbl13(arg0) * arg2;
    D_80388A68 = arg3;
    return 1;
}





/* hh-owned-pool playerDamageHit 803897E0 80389800 */
/* hh-owned-pool playerDamageSlide 80389800 80389808 */


/* Readonly diagnostics, formerly D_80389530.s. */
const u8 D_80389530[0x12C] =
    "futtobi_damage_init\n\000\000\000\000"
    "futtobi_damage_init2\n\000\000\000"
    "futtobi_damage_main\n\000\000\000\000"
    "futtobi_damage_main2\n\000\000\000"
    "\276\262\244\254\244\312\244\244\241\252\n\000"
    "futtobi_damage_main3\n\000\000\000"
    "NEW\244\344\244\320\244\244\244\363\244\270\244\343\244\350\n\000\000"
    "futtobi_damage_main4\n\000\000\000"
    "futtobi_damage_main5\n\000\000\000"
    "futtobi_wall_hit\n\000\000\000"
    "futtobi_wall_hit2\n\000\000"
    "futtobi_wall_hit3\n\000\000"
    "futtobi_wall_hit4\n\000\000"
    "futtobi_wall_hit5\n\000";

/* Readonly diagnostics, formerly frozen rodata_80379970_80389530. */
const u8 D_8038965C[0x44] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/player/player_damage.c\000\000\000";

/* Readonly diagnostics, formerly frozen rodata_80379970_80389530. */
const u8 D_803896A0[0x48] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/player/player_damage.c\000\000\000\000"
    "%d ";

/* Readonly diagnostics, formerly frozen rodata_80379970_80389530. */
const u8 D_803896E8[0x48] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/player/player_damage.c\000\000\000\000"
    "\n\000\000";

/* Readonly diagnostics, formerly frozen rodata_80379970_80389530. */
const u8 D_80389730[0x88] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/player/player_damage.c\000\000\000\000"
    "1>>>>>>>>>>>>>>>>>\245\300\245\341\241\274\245\270%d\000\000\000\000"
    "2>>>>>>>>>>>>>>>>>\245\300\245\341\241\274\245\270%d\000\000\000\000"
    "\000\000\000";
