#include "common.h"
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
void gobjSetMidProc(void *, void *);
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
