#include "common.h"
#include "common.h"

typedef struct func_8036D9F8_Struct3 { s32 w[3]; } func_8036D9F8_Struct3;
typedef struct func_8036C110_Arg {
    u8 pad0[0x5C];
    s32 unk5C;
} func_8036C110_Arg;
typedef struct func_8036C110_Struct_State {
    u8 pad0[0x30];
    u32 unk30_hi : 11;
    u32 unk30_f : 2;
    u32 unk30_lo : 19;
    u8 pad34[0x2DE - 0x34];
    u8 unk2DE;
    u8 pad2DF[0x2E8 - 0x2DF];
    u8 unk2E8;
    u8 pad2E9[0x2EC - 0x2E9];
    f32 unk2EC;
    u8 pad2F0[0x2F4 - 0x2F0];
    f32 unk2F4;
    u8 pad2F8[0x32C - 0x2F8];
    u8 unk32C;
    u8 pad32D[0x39C - 0x32D];
} func_8036C110_Struct_State;
typedef struct func_8036C110_Struct_G {
    u8 pad0[0xDC];
    func_8036C110_Arg *unkDC;
    u8 pad1[0xEC - 0xE0];
    func_8036C110_Arg *unkEC;
} func_8036C110_Struct_G;
extern func_8036C110_Struct_G D_801BBBF0;
extern func_8036C110_Struct_State D_801BC03C;
extern func_8036C110_Struct_State D_801BC3D8;
extern u8 D_8008DA88[];
extern s8 D_8038CC61;
extern void gobjSetMidProc(s32, void *);
extern void gobjCollectDobjs(void *);
extern s32 func_80011140(s32, s32, func_8036D9F8_Struct3, s32);
extern void func_80011198(s32, s32);
extern func_8036D9F8_Struct3 func_802256E4(void *, s32);
extern func_8036D9F8_Struct3 D_80225664(s32, s32);
extern void D_8013A28C(void *, func_8036D9F8_Struct3);
extern void func_803602D4(void *, s32);
void func_8036C67C(s32 arg0, s32 arg1);
void func_8036B0D4(void *arg0, s32 arg1);

void func_8036C110(func_8036C110_Arg *arg0, s32 arg1) {
    func_8036C110_Arg *other;
    func_8036C110_Struct_State *state;
    func_8036C110_Struct_State *otherState;
    s32 model;
    s32 otherModel;
    func_8036C110_Arg *player;
    s32 animIndex;
    u8 *otherBuf;
    u32 type;
    s32 otherAnim;
    func_8036D9F8_Struct3 anim;

    player = D_801BBBF0.unkDC;
    if (arg0 != player) {
        other = player;
    } else {
        other = D_801BBBF0.unkEC;
    }
    if (arg0 == player) {
        state = &D_801BC03C;
    } else {
        state = &D_801BC3D8;
    }
    if (arg0 != player) {
        otherState = &D_801BC03C;
    } else {
        otherState = &D_801BC3D8;
    }
    model = arg0->unk5C;
    otherModel = other->unk5C;
    D_8038CC61 = 0;
    state->unk2E8 = 0;
    state->unk2DE = 0;
    state->unk32C = 0;
    state->unk2EC = 1.0f;
    func_803602D4(arg0, arg1);
    state->unk2F4 = 0.0f;
    func_80011198(arg1, model);
    animIndex = 0;
    anim = func_802256E4(arg0, animIndex);
    func_80011140(arg1, model, anim, 1);
    gobjSetMidProc((s32)arg0, func_8036C67C);
    type = otherState->unk30_f;
    if (type == 2) {
        otherAnim = 0x01900018;
    } else if (type == 3) {
        otherAnim = 0x01900019;
    } else {
        otherAnim = 0x01900017;
    }
    gobjCollectDobjs(other);
    otherBuf = D_8008DA88;
    func_80011198((s32)otherBuf, otherModel);
    anim = D_80225664((s32)other, otherAnim);
    D_8013A28C(otherBuf, anim);
    gobjCollectDobjs(arg0);
    gobjSetMidProc((s32)other, func_8036B0D4);
}
