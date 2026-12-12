extern u8 gGameWork__battleStrikeFollowThrough[];
#include "common.h"
extern s32 D_801BBCCC;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern s8 D_80360588(s32, s32);
extern u8 gGameWork[];
typedef struct battleComboStrikeMain_StructFlags {
    u8 pad0[2];
    u16 unk2;
} battleComboStrikeMain_StructFlags;
typedef struct battleComboStrikeMain_StructValue {
    s32 unk0;
    u16 unk4;
    u16 unk6;
    f32 unk8;
} battleComboStrikeMain_StructValue;
typedef struct battleComboStrikeMain_StructSub {
    u8 pad0[0x1C];
    battleComboStrikeMain_StructValue unk1C;
    u8 pad28[0x7C - 0x28];
    s32 unk7C;
    u16 unk80;
    u8 pad82[2];
    u8 unk84;
} battleComboStrikeMain_StructSub;
typedef struct battleComboStrikeMain_StructActor {
    u8 pad0[0x36];
    u16 unk36;
    u8 pad38[0x5C - 0x38];
    battleComboStrikeMain_StructSub *unk5C;
    u8 pad60[8];
    battleComboStrikeMain_StructFlags *unk68;
} battleComboStrikeMain_StructActor;
typedef struct battleComboStrikeMain_StructEffect {
    u8 pad0[0x5C];
    u16 unk5C;
} battleComboStrikeMain_StructEffect;
typedef struct battleComboStrikeMain_StructGlobals {
    u8 pad0[0x1B];
    u8 unk1B;
    u8 pad1C[0xDC - 0x1C];
    battleComboStrikeMain_StructActor *unkDC;
    u8 padE0[0xEC - 0xE0];
    battleComboStrikeMain_StructActor *unkEC;
    u8 padF0[0x1030 - 0xF0];
    u8 unk1030;
    u8 pad1031[0x1118 - 0x1031];
    battleComboStrikeMain_StructEffect *unk1118;
} battleComboStrikeMain_StructGlobals;
#define G ((battleComboStrikeMain_StructGlobals *)gGameWork)
extern void gobjSetMidProc();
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
typedef struct battleStrikeStart_StructTable {
    u8 data[0x1C];
} battleStrikeStart_StructTable;
typedef struct battleStrikeStart_StructState {
    u8 pad0[0x32];
    u8 bits32 : 3;
    u8 rest32 : 5;
    u8 pad33[0x44 - 0x33];
    s16 unk44;
    u8 pad46[0x2D4 - 0x46];
    battleStrikeStart_StructTable *unk2D4;
    u8 unk2D8;
    u8 unk2D9;
    u8 pad2DA[3];
    u8 unk2DD;
    u8 unk2DE;
    u8 pad2DF[0x2E8 - 0x2DF];
    u8 unk2E8;
    u8 pad2E9[3];
    f32 unk2EC;
    u8 pad2F0[4];
    f32 unk2F4;
    u8 pad2F8[0x32C - 0x2F8];
    u8 unk32C;
    u8 pad32D[0x391 - 0x32D];
    u8 unk391;
    u8 pad392;
    u8 unk393;
    u8 unk394;
} battleStrikeStart_StructState;
typedef struct battleStrikeHitTiming_Obj {
    u8 pad0[0x5C];
    u8 *unk5C;
} battleStrikeHitTiming_Obj;
f32 battleStrikeHitTiming(battleStrikeHitTiming_Obj *arg0);
typedef struct battleStrikeHitTiming_StructC {
    u8 pad0[0x2F4];
    f32 unk2F4;
} battleStrikeHitTiming_StructC;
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
typedef struct battleStrikeMain_State {
    u8 pad0[0x10];
    f32 unk10;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    u8 pad20[0x10];
    u32 pad30a : 9;
    u32 mode : 2;
    u32 pad30c : 21;
    u8 pad34[0x2D8 - 0x34];
    u8 unk2D8;
    u8 unk2D9;
    u8 pad2DA;
    u8 unk2DB;
    u8 pad2DC[0x2E8 - 0x2DC];
    u8 unk2E8;
    u8 pad2E9[0x300 - 0x2E9];
    u16 unk300;
    u8 pad302[0x314 - 0x302];
    u8 unk314[0xC];
    u8 unk320;
    u8 pad321[0x32C - 0x321];
    u8 unk32C;
    u8 pad32D[0x392 - 0x32D];
    u8 unk392;
} battleStrikeMain_State;
typedef struct battleStrikeReturn_Inner { char pad[0x7C]; char *unk7C; } battleStrikeReturn_Inner;
typedef struct battleStrikeReturn_Arg { char pad[0x5C]; battleStrikeReturn_Inner *unk5C; } battleStrikeReturn_Arg;
void battleStrikeReturn(battleStrikeReturn_Arg *arg0, s32 arg1);
extern void battleTakeHit();
extern void battleStrikeKnockback();
extern void battleStrikeGuardedHit(void *, s32, s32);

extern s32 func_801DB6B8(void *, s32, s32);
extern void humanoidSetHandModels(void *, s32, s32);

typedef struct battleStrikeFollowThrough_StructRet {
    u8 pad[2];
    u8 unk2;
    u8 pad3[0x15];
    s32 *unk18;
} battleStrikeFollowThrough_StructRet;

void battleStrikeFollowThrough(battleComboStrikeMain_StructActor *obj, s32 arg1) {
    battleComboStrikeMain_StructSub *innerA[1];
#define inner innerA[0]
    battleStrikeMain_State *self;
    battleStrikeMain_State *other;
    battleStrikeFollowThrough_StructRet *ret;
    battleComboStrikeMain_StructValue *sub;

    inner = obj->unk5C;
    if ((s32)obj == D_801BBCCC) self = (void *)D_801BC03C;
    else self = (void *)D_801BC3D8;
    if ((s32)obj != D_801BBCCC) other = (void *)D_801BC03C;
    else other = (void *)D_801BC3D8;
    ret = battleGetStrikeEntry(self);
    if (inner->unk84 == 2) {
        sub = &inner->unk1C;
        if (self->unk2E8 >= 2 && self->unk32C == 0) {
            self->unk32C = 1;
            battleStrikeHitCheckEnd((s32)obj,arg1,(void *)self);
            battleFighterRumblePlay(obj,5,(u8)(battleStrikeHitTiming((void *)obj)*7.0f));
            humanoidSetHandModels(obj,arg1,0);
            battleStrikeOnHitStub((s32)obj);
            other->unk320 = D_80360588((s32)obj,arg1);
            if (other->unk2D8 == 13 && other->unk2DB != 0) {
                battleStrikeGuardedHit(obj,arg1,10);
            } else {
                void *target;
                if (obj == G->unkDC) target = G->unkEC;
                else target = G->unkDC;
                battleStrikeKnockback(obj,arg1,15,target);
                gobjSetMidProc(target,battleTakeHit);
            }
            battleStrikeSetAfterHitMotion((void *)other,(void *)inner,(void *)ret);
        } else if (sub->unk0 == *ret->unk18 && sub->unk4 == 2) {
            inner->unk84 = 2;
            battleStrikeHitCheckEnd((s32)obj,arg1,(void *)self);
            humanoidSetHandModels(obj,arg1,0);
            battleStrikePlaySwingSound((void *)obj,(void *)self);
            ((battleStrikeHitTiming_StructC *)self)->unk2F4 = 0.0f;
            if (other->unk2D8 == 9 || other->unk2D8 == 10) {
#define SECOND ((battleComboStrikeMain_StructGlobals *)(u32)gGameWork__battleStrikeFollowThrough)
                if (obj != SECOND->unkDC) SECOND->unk1030 = 0;
                else SECOND->unk1030 = 1;
                self->unk2D8 = 15;
            }
        }
        battleGetStrikeLimbPos((void *)self->unk314,(s32)obj,arg1);
    }
    if (func_801DB6B8(obj,arg1,1) != 0) {
        arg1 = inner->unk84;
        if (arg1 == 2) {
            ((battleStrikeStart_StructState *)self)->unk394 = 1;
            arg1 = inner->unk84;
        }
        if (ret->unk2 & arg1) self->mode ^= 1;
        gobjSetMidProc(obj,battleStrikeReturn);
    }
    self->unk392 = 4;
}
