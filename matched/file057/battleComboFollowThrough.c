#include "common.h"
extern void D_8013AE20(void *, s32, s32);
extern u8 gGameWork[];
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern s8 D_80360588(s32, s32);
extern f32 D_8036153C(void *);
extern void gobjSetMidProc();
extern s32 func_801DB6B8(void *, s32, s32);
extern s32 battleFighterRumblePlay(s32, u16, u8);
void battleStrikeOnHitStub(s32 arg0);
extern void *battleGetStrikeEntry(void *arg0);
typedef struct battleStrikePlaySwingSound_Struct0 {
    u8 pad[0x36];
    u16 unk36;
} battleStrikePlaySwingSound_Struct0;
typedef struct battleStrikePlaySwingSound_Struct1 {
    u8 pad[0x2D9];
    u8 unk2D9;
} battleStrikePlaySwingSound_Struct1;
void battleStrikePlaySwingSound(battleStrikePlaySwingSound_Struct0 *arg0, battleStrikePlaySwingSound_Struct1 *arg1);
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
void battleStrikeHitCheckEnd(s32 arg0, s32 arg1, battleStrikeHitCheckEnd_Struct *arg2);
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
void battleStrikeSetAfterHitMotion(battleStrikeSetAfterHitMotion_StructA *arg0, battleStrikeSetAfterHitMotion_StructB *arg1, battleStrikeSetAfterHitMotion_StructC *arg2);
typedef struct battleStrikeReturn_Inner { char pad[0x7C]; char *unk7C; } battleStrikeReturn_Inner;
typedef struct battleStrikeReturn_Arg { char pad[0x5C]; battleStrikeReturn_Inner *unk5C; } battleStrikeReturn_Arg;
void battleStrikeReturn(battleStrikeReturn_Arg *arg0, s32 arg1);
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
void battleComboNextFrame(s32 arg0, s32 arg1);
extern void battleTakeHit();
extern void battleStrikeKnockback();
extern void battleStrikeGuardedHit(void *, s32, s32);


typedef struct battleComboFollowThrough_StructField {
    s32 unk1C;
    u16 unk20;
} battleComboFollowThrough_StructField;

typedef struct battleComboFollowThrough_Struct34 {
    u8 pad0[0x1C];
    battleComboFollowThrough_StructField field;
    u8 pad24[0x84 - 0x24];
    u8 unk84;
} battleComboFollowThrough_Struct34;

typedef struct battleComboFollowThrough_StructGlobals {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 padE0[0xEC - 0xE0];
    s32 unkEC;
} battleComboFollowThrough_StructGlobals;

typedef struct battleComboFollowThrough_StructBits {
    u8 pad[0x30];
    u32 pad0 : 9;
    u32 f : 2;
    u32 pad1 : 21;
} battleComboFollowThrough_StructBits;

void battleComboFollowThrough(u8 *arg0, s32 arg1) {
    battleComboFollowThrough_Struct34 *sp34;
    u8 *s1;
    battleComboCutToNext_StructS *sp2C;
    u8 *sp28;
    s8 ret_v;
    u8 *a3;
    s32 first;

    sp34 = *(battleComboFollowThrough_Struct34 **)(arg0 + 0x5C);
    if ((s32)arg0 == ((battleComboFollowThrough_StructGlobals *)gGameWork)->unkDC) {
        s1 = D_801BC03C;
    } else {
        s1 = D_801BC3D8;
    }
    if ((s32)arg0 != ((battleComboFollowThrough_StructGlobals *)gGameWork)->unkDC) {
        sp2C = (battleComboCutToNext_StructS *) D_801BC03C;
    } else {
        sp2C = (battleComboCutToNext_StructS *) D_801BC3D8;
    }
    sp28 = battleGetStrikeEntry(s1);
    if (sp34->unk84 == 2) {
        battleComboFollowThrough_StructField *field = &sp34->field;
        if (s1[0x2E8] >= 2 && s1[0x32C] == 0) {
            s1[0x32C] = 1;
            battleStrikeHitCheckEnd((s32)arg0, arg1, (void *)s1);
            battleFighterRumblePlay(arg0, 5, (u8)(u32)(D_8036153C(arg0) * 7.0f));
            D_8013AE20(arg0, arg1, 0);
            battleStrikeOnHitStub((s32)arg0);
            ret_v = D_80360588((s32)arg0, arg1);
            sp2C->unk320 = ret_v;
            if (sp2C->unk2D8 == 0xD && sp2C->unk2DB != 0) {
                battleStrikeGuardedHit(arg0, arg1, 0xA);
            } else {
                first = ((battleComboFollowThrough_StructGlobals *)gGameWork)->unkDC;
                if ((s32)arg0 == first) {
                    a3 = (u8 *)((battleComboFollowThrough_StructGlobals *)gGameWork)->unkEC;
                } else {
                    a3 = (u8 *)first;
                }
                battleStrikeKnockback(arg0, arg1, 0xF, a3);
                gobjSetMidProc(a3, (void *)battleTakeHit);
            }
            battleStrikeSetAfterHitMotion((void *)sp2C, (void *)sp34, (void *)sp28);
        } else {
            if (field->unk1C == **(s32 **)(sp28 + 0x18) && field->unk20 == 2) {
                sp34->unk84 = 2;
                battleStrikeHitCheckEnd((s32)arg0, arg1, (void *)s1);
                D_8013AE20(arg0, arg1, 0);
                battleStrikePlaySwingSound((void *)arg0, (void *)s1);
                *(f32 *)(s1 + 0x2F4) = 0.0f;
            }
        }
        battleGetStrikeLimbPos((void *)(s1 + 0x314), (s32)arg0, arg1);
    }
    if (func_801DB6B8(arg0, arg1, 1)) {
        if (sp34->unk84 == 2) {
            s1[0x394] = 1;
        }
        if (sp34->unk84 & sp28[2]) {
            ((battleComboFollowThrough_StructBits *)s1)->f = ((battleComboFollowThrough_StructBits *)s1)->f ^ 1;
        }
        if (sp2C->unk2 <= 0 || sp2C->f30 != 0) {
            gobjSetMidProc(arg0, (void *)battleStrikeReturn);
        } else {
            gobjSetMidProc(arg0, (void *)battleComboNextFrame);
        }
    }
    s1[0x392] = 4;
}
