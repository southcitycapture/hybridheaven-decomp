#include "common.h"
typedef struct battleRobotExplodeFlash_StructF {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[8];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 pad2[0x30 - 0x24];
    u32 unk30;
} battleRobotExplodeFlash_StructF;
typedef struct battleRobotExplodeFlash_StructO {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad1[0x24 - 0x23];
    u32 unk24;
    u8 pad2[4];
    battleRobotExplodeFlash_StructF *unk2C;
    u32 unk30;
} battleRobotExplodeFlash_StructO;
extern battleRobotExplodeFlash_StructO *dobjCreate();
extern void (*D_803897C0)(void *);
extern s32 gobjCollectDobjs(void *);

typedef struct battleRobotExplodeSpawnParticle_StructV { s32 w[5]; } battleRobotExplodeSpawnParticle_StructV;
typedef struct battleRobotExplodeSpawnParticle_StructQ { s32 w[4]; } battleRobotExplodeSpawnParticle_StructQ;
typedef struct battleRobotExplodeSpawnParticle_StructC {
    u8 pad0[4]; f32 unk4, unk8, unkC; u8 pad1[8];
    f32 unk18, unk1C, unk20; s32 unk24; u8 pad2[8]; s32 unk30;
    u8 pad3[0xC];
    s32 unk40;
    u8 pad44[0x4]; u8 unk48, unk49, unk4A, unk4B, unk4C, unk4D, unk4E;
} battleRobotExplodeSpawnParticle_StructC;
typedef struct battleRobotExplodeSpawnParticle_StructB { u8 pad[0x30]; battleRobotExplodeSpawnParticle_StructC *unk30; } battleRobotExplodeSpawnParticle_StructB;
typedef struct battleRobotExplodeSpawnParticle_StructA {
    u8 pad[0x24]; battleRobotExplodeSpawnParticle_StructB *unk24; u8 pad1[4]; s32 unk2C;
    u8 pad2[0xC]; s16 unk3C; u8 unk3E, pad3; f32 unk40, unk44, unk48;
    u8 pad4[0x44]; u8 unk90, unk91; s16 unk92;
} battleRobotExplodeSpawnParticle_StructA;
typedef struct battleRobotExplodeSpawnParticle_StructE {
    u8 pad[2]; u16 unk2; unsigned unk4 : 16; unsigned unk6 : 16; u16 unk8, unkA, unkC; u8 padE[2]; s32 unk10, unk14, unk18;
} battleRobotExplodeSpawnParticle_StructE;
extern battleRobotExplodeSpawnParticle_StructA *objCreate(s32, battleRobotExplodeSpawnParticle_StructV, s32);
extern void gobjSetPausable(void *);
extern void objSetDobjKindModel(void *, s32, u16, u16);
extern void kindGetSegAddr(void *, s32 *, u16, u16);
typedef enum { RESOURCE_NONE = 0 } ResourceID;
extern void objTexAnimStartRoot(void *, ResourceID, u16, f32, s32);
extern battleRobotExplodeSpawnParticle_StructV D_803897F4;
extern battleRobotExplodeSpawnParticle_StructQ gSdataModelDobjDesc;
extern battleRobotExplodeSpawnParticle_StructE gParticleTypes[];
extern s32 D_801BBC2C;

s32 battleRobotExplodeSpawnParticle(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6, u8 arg7, u8 arg8, u8 arg9, u8 arg10, u8 arg11, u8 arg12, u8 arg13, s8 arg14, f32 arg15, u8 arg16, u8 arg17) {
    battleRobotExplodeSpawnParticle_StructA *s0;
    battleRobotExplodeSpawnParticle_StructQ sp3C;
    battleRobotExplodeSpawnParticle_StructE *s1;

    s0 = objCreate(D_801BBC2C, D_803897F4, 4);
    if (s0 != NULL) {
        s0->unk40 = arg3;
        s0->unk44 = arg4;
        s0->unk48 = arg5;
        s0->unk3E = (u32)arg6;
        s0->unk92 = arg14;
        s0->unk91 = arg17;
        s0->unk90 = arg16;
        s0->unk3C = 0;
        s0->unk2C |= 0x60;
        sp3C = gSdataModelDobjDesc;
        s1 = &gParticleTypes[arg16];
        sp3C.w[1] = s1->unk10;
        dobjCreate(s0, &sp3C);
        gobjCollectDobjs(s0);
        s0->unk24->unk30->unk4 = arg0;
        s0->unk24->unk30->unk8 = arg1;
        s0->unk24->unk30->unkC = arg2;
        s0->unk24->unk30->unk18 = arg15;
        s0->unk24->unk30->unk1C = arg15;
        s0->unk24->unk30->unk20 = arg15;
        s0->unk24->unk30->unk48 = arg7;
        s0->unk24->unk30->unk49 = arg8;
        s0->unk24->unk30->unk4A = arg9;
        s0->unk24->unk30->unk4B = arg13;
        s0->unk24->unk30->unk4C = arg10;
        s0->unk24->unk30->unk4D = arg11;
        s0->unk24->unk30->unk4E = arg12;
        objSetDobjKindModel(s0, 0, s1->unk2, s1->unk4);
        if (s1->unk6 != RESOURCE_NONE) {
            if (arg17 & 1) {
                objTexAnimStartRoot(s0, s1->unk6, s1->unk8, 1.0f, 1);
            } else {
                objTexAnimStartRoot(s0, s1->unk6, s1->unk8, 1.0f, 0);
            }
        }
        if (s1->unkA != 0) {
            kindGetSegAddr(s0, &s0->unk24->unk30->unk40, s1->unkA, s1->unkC);
        }
        s0->unk24->unk30->unk24 = s1->unk14;
        s0->unk24->unk30->unk30 = s1->unk18 | 0x40000000;
        gobjSetPausable(s0);
        return 1;
    }
    return 0;
}
