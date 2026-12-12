#include "common.h"
extern s32 D_801BBCCC;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern void gobjSetMidProc();
#include "ctxfix.h"
extern void motionResetBlend(s32, void *);
extern void humanoidSetHandModels(void *, s32, s32);
extern void battleStrikeClearHitNodes();
extern s32 gBattleShotHitFxObj;
extern void battleShotCommandTurn();

typedef struct battleShotCommandInit_StructFighter {
    u8 pad0[0x30];
    u32 b0 : 16;
    u32 b16 : 3;
    u32 b19 : 13;
    u8 pad34[0x2DE - 0x34];
    u8 unk2DE;
    u8 pad2DF[0x2E8 - 0x2DF];
    u8 unk2E8;
    u8 pad2E9[0x2EC - 0x2E9];
    f32 unk2EC;
    u8 pad2F0[0x2F4 - 0x2F0];
    f32 unk2F4;
    u8 unk2F8;
    u8 pad2F9;
    u8 unk2FA;
    u8 pad2FB[0x32C - 0x2FB];
    u8 unk32C;
    u8 pad32D[0x394 - 0x32D];
    u8 unk394;
} battleShotCommandInit_StructFighter;

typedef struct battleShotCommandInit_StructObj {
    u8 pad0[0x84];
    u8 unk84;
} battleShotCommandInit_StructObj;

typedef struct battleShotCommandInit_StructActor {
    u8 pad0[0x5C];
    battleShotCommandInit_StructObj *unk5C;
} battleShotCommandInit_StructActor;

void battleShotCommandInit(void *arg0, s32 arg1) {
    battleShotCommandInit_StructFighter *self;
    battleShotCommandInit_StructFighter *opponent;
    battleShotCommandInit_StructObj *obj;

    if ((s32) arg0 == D_801BBCCC) {
        self = (battleShotCommandInit_StructFighter *) D_801BC03C;
    } else {
        self = (battleShotCommandInit_StructFighter *) D_801BC3D8;
    }
    if ((s32) arg0 != D_801BBCCC) {
        opponent = (battleShotCommandInit_StructFighter *) D_801BC03C;
    } else {
        opponent = (battleShotCommandInit_StructFighter *) D_801BC3D8;
    }
    obj = ((battleShotCommandInit_StructActor *) arg0)->unk5C;
    gBattleShotHitFxObj = 0;
    self->b16 = 0;
    self->unk2E8 = 0;
    self->unk32C = 0;
    self->unk2DE = 0;
    self->unk2EC = 1.0f;
    opponent->unk2F8 = 0;
    self->unk2F8 = 0;
    self->unk2FA = 0;
    self->unk394 = 0;
    battleStrikeClearHitNodes(arg0, arg1, obj);
    obj->unk84 = 0;
    self->unk2F4 = 0.0f;
    motionResetBlend(arg1, obj);
    humanoidSetHandModels(arg0, arg1, 0);
    gobjSetMidProc((s32) arg0, (void *) battleShotCommandTurn);
}
