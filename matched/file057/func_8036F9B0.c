#include "common.h"
extern s32 D_801BBCCC;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern void func_800058DC();
#include "ctxfix.h"
extern void func_80011198(s32, void *);
extern void func_8013AE20(void *, s32, s32);
extern void func_803602D4(void *, s32, void *);
extern s32 D_8038CC14;
extern void func_8036FAA0();

typedef struct func_8036F9B0_StructFighter {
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
} func_8036F9B0_StructFighter;

typedef struct func_8036F9B0_StructObj {
    u8 pad0[0x84];
    u8 unk84;
} func_8036F9B0_StructObj;

typedef struct func_8036F9B0_StructActor {
    u8 pad0[0x5C];
    func_8036F9B0_StructObj *unk5C;
} func_8036F9B0_StructActor;

void func_8036F9B0(void *arg0, s32 arg1) {
    func_8036F9B0_StructFighter *self;
    func_8036F9B0_StructFighter *opponent;
    func_8036F9B0_StructObj *obj;

    if ((s32) arg0 == D_801BBCCC) {
        self = (func_8036F9B0_StructFighter *) D_801BC03C;
    } else {
        self = (func_8036F9B0_StructFighter *) D_801BC3D8;
    }
    if ((s32) arg0 != D_801BBCCC) {
        opponent = (func_8036F9B0_StructFighter *) D_801BC03C;
    } else {
        opponent = (func_8036F9B0_StructFighter *) D_801BC3D8;
    }
    obj = ((func_8036F9B0_StructActor *) arg0)->unk5C;
    D_8038CC14 = 0;
    self->b16 = 0;
    self->unk2E8 = 0;
    self->unk32C = 0;
    self->unk2DE = 0;
    self->unk2EC = 1.0f;
    opponent->unk2F8 = 0;
    self->unk2F8 = 0;
    self->unk2FA = 0;
    self->unk394 = 0;
    func_803602D4(arg0, arg1, obj);
    obj->unk84 = 0;
    self->unk2F4 = 0.0f;
    func_80011198(arg1, obj);
    func_8013AE20(arg0, arg1, 0);
    func_800058DC((s32) arg0, (void *) func_8036FAA0);
}
