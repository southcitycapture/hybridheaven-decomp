#include "common.h"
extern u8 D_8008DA88[];
extern u8 D_801BBBF0[];
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern void gobjSetMidProc();
extern s32 gobjCollectDobjs(void *);
typedef struct func_80360EF8_Struct { int unk0; int unk4; int unk8; } func_80360EF8_Struct;
extern void func_8013A28C(s32, func_80360EF8_Struct);
extern void func_802237B0();
typedef struct func_8035CDA8_Obj { u8 pad[0x5C]; s32 unk5C; } func_8035CDA8_Obj;
void func_8035FCF8(func_8035CDA8_Obj *arg0, s32 *arg1);


typedef struct func_8035F994_StructAnim {
    s32 unk0;
    s16 unk4;
    u16 unk6;
    f32 unk8;
} func_8035F994_StructAnim;

typedef struct func_8035F994_StructSub {
    u8 pad0[0x1C];
    func_8035F994_StructAnim anim;
} func_8035F994_StructSub;

typedef struct func_8035F994_StructObj {
    u8 pad0[0x5C];
    func_8035F994_StructSub *unk5C;
} func_8035F994_StructObj;

typedef struct func_8035F994_StructGlobals {
    u8 pad0[0xDC];
    func_8035F994_StructObj *unkDC;
    u8 padE0[0xC];
    func_8035F994_StructObj *unkEC;
    u8 padF0[0x232 - 0xF0];
    s16 unk232;
    u8 pad234[0xB98 - 0x234];
    s16 unkB98;
} func_8035F994_StructGlobals;

typedef struct func_8035F994_StructState {
    u8 pad0[0x30];
    u32 pad30 : 9;
    u32 mode : 2;
    u32 pad30b : 5;
    u32 flags32 : 3;
    u32 pad30c : 13;
    u8 pad34[4];
    u32 flag38a : 1;
    u32 flag38b : 2;
    u32 flag38c : 1;
    u32 flag38d : 2;
    u32 flag38e : 26;
    u8 pad3C[8];
    s16 unk44;
    u8 pad46[0x328 - 0x46];
    u8 unk328;
    u8 pad329;
    s16 unk32A;
} func_8035F994_StructState;

typedef struct func_8035F994_StructPair {
    s32 value[2];
} func_8035F994_StructPair;

extern func_8035F994_StructPair D_8038568C;
extern func_8035F994_StructPair D_80385694;
extern void func_8035E290();

void func_8035F994(func_8035F994_StructObj *arg0, s32 arg1)
{
    func_8035F994_StructObj *other;
    func_8035F994_StructSub *sub;
    func_8035F994_StructState *state;
    func_8035F994_StructState *otherState;
    func_8035F994_StructAnim *anim;
    s16 angle;
    u8 direction;
    s32 delta;
    s16 side;
    s16 bearing;
    s32 table1[2];
    s32 table2[2];
    s16 heading;
    s16 diff;

    if (arg0 != ((func_8035F994_StructGlobals *)D_801BBBF0)->unkDC) {
        other = ((func_8035F994_StructGlobals *)D_801BBBF0)->unkDC;
    } else {
        other = ((func_8035F994_StructGlobals *)D_801BBBF0)->unkEC;
    }
    sub = arg0->unk5C;
    anim = &sub->anim;
    if (arg0 == ((func_8035F994_StructGlobals *)D_801BBBF0)->unkDC) {
        state = (func_8035F994_StructState *)D_801BC03C;
    } else {
        state = (func_8035F994_StructState *)D_801BC3D8;
    }
    if (arg0 != ((func_8035F994_StructGlobals *)D_801BBBF0)->unkDC) {
        otherState = (func_8035F994_StructState *)D_801BC03C;
    } else {
        otherState = (func_8035F994_StructState *)D_801BC3D8;
    }
    angle = (s16)((s16)(0x2800 - ((func_8035F994_StructGlobals *)D_801BBBF0)->unk232) & 0x1FFF);
    if (arg0 == ((func_8035F994_StructGlobals *)D_801BBBF0)->unkDC) {
        side = 0;
    } else {
        side = 0x1000;
    }
    bearing = (s16)(side + ((func_8035F994_StructGlobals *)D_801BBBF0)->unkB98) & 0xFFFF;
    *(func_8035F994_StructPair *)table1 = D_8038568C;
    *(func_8035F994_StructPair *)table2 = D_80385694;
    heading = state->unk32A + angle;
    diff = (s16)(heading - bearing) & 0xFFFF;
    delta = (s16)(diff + 0x400);
    direction = (delta & 0x1FFF) / 2048;
    if (state->mode == 3) {
        direction = (4 - direction) % 4;
    }
    if (!(direction & 1)) {
        state->unk328 = 0;
        func_8035E290(arg0, arg1);
        return;
    }
    direction = direction / 2;
    anim->unk0 = table1[direction];
    anim->unk6 = 0;
    anim->unk4 = 0;
    if (state->mode == 3) {
        anim->unk6 ^= 0x10;
    }
    anim->unk8 = 1.0f;
    func_8013A28C(arg1, *(func_80360EF8_Struct *)anim);
    state->flags32 = 3;
    state->flag38b = 1;
    state->flag38d = 1;
    state->unk328 = 4;
    func_802237B0(arg0, 1);
    state->unk44 += 10;
    gobjSetMidProc(arg0, func_8035FCF8);
    sub = other->unk5C;
    sub->anim.unk0 = table2[direction];
    sub->anim.unk6 = 0;
    sub->anim.unk4 = 0;
    anim = &sub->anim;
    if (otherState->mode == 3) {
        anim->unk6 ^= 0x10;
    }
    anim->unk8 = 1.0f;
    gobjCollectDobjs(other);
    func_8013A28C((s32)D_8008DA88, *(func_80360EF8_Struct *)anim);
    otherState->flags32 = 0;
    otherState->flag38b = 1;
    otherState->flag38d = 2;
    func_802237B0(other, 1);
    gobjSetMidProc(other, func_8035FCF8);
}
