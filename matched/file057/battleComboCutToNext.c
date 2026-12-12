#include "common.h"
extern u8 gGameWork[];
extern s32 D_801BBCCC;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern void gobjSetMidProc();
extern s32 battleFighterRumblePlay(s32, u16, u8);
extern void *battleGetStrikeEntry(void *arg0);
typedef struct battleStrikePlaySwingSound_Struct0 {
    u8 pad[0x36];
    u16 unk36;
} battleStrikePlaySwingSound_Struct0;
typedef struct battleStrikePlaySwingSound_Struct1 {
    u8 pad[0x2D9];
    u8 unk2D9;
} battleStrikePlaySwingSound_Struct1;
typedef struct battleStrikeHitQuadrant_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} battleStrikeHitQuadrant_Struct;
void battleGetStrikeLimbPos(struct battleStrikeHitQuadrant_Struct *arg0, s32 arg1, s32 arg2);
typedef struct battleStrikeHitCheckEnd_Struct {
    u8 pad0[0x2DE];
    u8 unk2DE;
    u8 pad1[0x2EC - 0x2DF];
    f32 unk2EC;
} battleStrikeHitCheckEnd_Struct;
typedef struct battleStrikeSetAfterHitMotion_StructA {
    u8 pad0[0x2D8];
    u8 unk2D8;
    u8 pad1[2];
    u8 unk2DB;
} battleStrikeSetAfterHitMotion_StructA;
typedef struct battleStrikeSetAfterHitMotion_StructB {
    u8 pad0[0x7C];
    s32 unk7C;
    s16 unk80;
    u8 pad1[2];
    u8 unk84;
} battleStrikeSetAfterHitMotion_StructB;
typedef struct battleStrikeSetAfterHitMotion_StructC {
    u8 pad0[0x14];
    s32 unk14;
    u8 pad1[4];
    s32 unk1C;
} battleStrikeSetAfterHitMotion_StructC;

void battleStrikeOnHitStub(s32 arg0);
void battleStrikePlaySwingSound(battleStrikePlaySwingSound_Struct0 *arg0, battleStrikePlaySwingSound_Struct1 *arg1);
void battleStrikeHitCheckEnd(s32 arg0, s32 arg1, battleStrikeHitCheckEnd_Struct *arg2);
void battleStrikeSetAfterHitMotion(battleStrikeSetAfterHitMotion_StructA *arg0, battleStrikeSetAfterHitMotion_StructB *arg1, battleStrikeSetAfterHitMotion_StructC *arg2);
void battleComboNextFrame(s32 arg0, s32 arg1);
extern void battleTakeHit();
extern void battleStrikeFollowThrough();

typedef struct battleComboCutToNext_StructA {
    u8 pad0[0x5C];
    u8 *unk5C;
} battleComboCutToNext_StructA;
typedef struct battleComboCutToNext_StructS {
    u8 pad0[2];
    s16 unk2;
    u8 pad4[0x30 - 4];
    u32 pad30a : 1;
    u32 f30 : 2;
    u32 pad30b : 29;
    u8 pad34[0x2D8 - 0x34];
    u8 unk2D8;
    u8 pad2D9[2];
    u8 unk2DB;
    u8 pad2DC[0x2E8 - 0x2DC];
    u8 unk2E8;
    u8 pad2E9[0x2F4 - 0x2E9];
    f32 unk2F4;
    u8 pad2F8[0x314 - 0x2F8];
    u8 unk314[0xC];
    u8 unk320;
    u8 pad321[0x32C - 0x321];
    u8 unk32C;
    u8 pad32D[0x392 - 0x32D];
    u8 unk392;
} battleComboCutToNext_StructS;
extern f32 D_8036153C(void *);
extern s8 D_80360588(s32, s32);
extern void D_8013AE20(void *, s32, s32);
extern void battleStrikeKnockback();
extern void battleStrikeGuardedHit(void *, s32, s32);

void battleComboCutToNext(battleComboCutToNext_StructA *arg0, s32 arg1) {
    u8 *sp34;
    battleComboCutToNext_StructS *s1;
    battleComboCutToNext_StructS *sp2C;
    u8 level;
    void *sp20;
    void *a3;

    sp34 = arg0->unk5C;
    if (arg0 == (void *)D_801BBCCC) {
        s1 = (void *)D_801BC03C;
    } else {
        s1 = (void *)D_801BC3D8;
    }
    if (arg0 != (void *)D_801BBCCC) {
        sp2C = (void *)D_801BC03C;
    } else {
        sp2C = (void *)D_801BC3D8;
    }
    if (sp34[0x84] == 2) {
        if (s1->unk2E8 >= 2 && s1->unk32C == 0) {
            s1->unk32C = 1;
            level = (u8)(u32)(D_8036153C(arg0) * 7.0f);
            battleFighterRumblePlay(arg0, 5, level);
            battleStrikeOnHitStub((s32)arg0);
            sp2C->unk320 = D_80360588((s32)arg0, arg1);
            if (sp2C->unk2D8 == 0xD && sp2C->unk2DB != 0) {
                battleStrikeGuardedHit(arg0, arg1, 0xA);
            } else {
                if ((void *)arg0 == *(void **)(gGameWork + 0xDC)) {
                    a3 = *(void **)(gGameWork + 0xEC);
                } else {
                    a3 = *(void **)(gGameWork + 0xDC);
                }
                sp20 = a3;
                battleStrikeKnockback(arg0, arg1, 0xF, a3);
                gobjSetMidProc(sp20, battleTakeHit);
            }
            battleStrikeSetAfterHitMotion((void *)sp2C, (void *)sp34, battleGetStrikeEntry(s1));
            if (sp2C->unk2 <= 0 || sp2C->f30 != 0) {
                gobjSetMidProc(arg0, battleStrikeFollowThrough);
            }
        } else {
            sp34[0x84] = 2;
            battleStrikePlaySwingSound((void *)arg0, (void *)s1);
            s1->unk2F4 = 0.0f;
        }
        battleStrikeHitCheckEnd((s32)arg0, arg1, (void *)s1);
        D_8013AE20(arg0, arg1, 0);
        battleGetStrikeLimbPos((void *)s1->unk314, (s32)arg0, arg1);
    }
    s1->unk392 = 4;
    gobjSetMidProc(arg0, battleComboNextFrame);
}
