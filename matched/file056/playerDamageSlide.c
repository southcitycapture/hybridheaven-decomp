#include "common.h"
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
extern u8 D_80388A6C;
extern s8 D_8038A93C;
void gobjSetMidProc(void *, void *);
extern s32 func_80010550(u32 **, void *);
void func_80020744(s32);
extern s32 func_80020DAC(s32);
typedef struct playerDamageKnockback_StructE {
    u32 w0;
    s16 h4;
    s16 h6;
    s32 w8;
} playerDamageKnockback_StructE;
extern void func_8013A28C(s32, playerDamageKnockback_StructE);
extern s32 func_801C5A1C(f32, f32, f32, f32, f32, f32);
extern s32 func_801DFAA4(void *, u8);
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
extern s32 func_80010550();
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
        result = func_80010550(arg1, (s32)p);
        if (arg0->unk30 & 4) {
            arg0->unk40 = arg0->unk40 * 0.9;
            arg0->unk44 = arg0->unk44 * 0.9;
            arg0->unk48 = arg0->unk48 * 0.9;
            if (func_80020DAC(0x308) == 0 && func_80020DAC(0x309) == 0 && func_80020DAC(0x30A) == 0) {
                func_801DFAA4(arg0, 0);
            }
        }
        if (result != 0) {
            cam = (playerDamageFall_StructCam *)D_801BBCD0->unk2C;
            if (func_801C5A1C(cam->unk4, cam->unk8 + 0.5, cam->unkC,
                             cam->unk4, cam->unk8 - 5.0, cam->unkC) != 0) {
                if ((s32)*(u16 *)&D_8017DC42 <= 0) {
                    D_8038A93C = 0;
                    func_80020744(0xA);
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
                func_8013A28C(arg1, *value);
                arg0->unk48 = 0.0f;
                arg0->unk44 = 0.0f;
                arg0->unk40 = 0.0f;
                gobjSetMidProc(arg0, playerDamageGetUp);
            }
        }
    }
}
