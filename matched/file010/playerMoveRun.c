#include "common.h"
extern s32 D_80011258(s32, void *);
typedef struct playerMoveJog_Inner {
    u8 pad[0x12];
    s16 unk12;
} playerMoveJog_Inner;
typedef struct playerMoveJog_Outer {
    u8 pad[0x2C];
    playerMoveJog_Inner *unk2C;
} playerMoveJog_Outer;
extern playerMoveJog_Outer *D_801BBCD0;
extern f32 D_8021AFB0;
extern void motionSetLoop(s32, void *);
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern f32 func_8002FC20(f32);
typedef struct playerMoveJog_Sub {
    s32 unk0;
    s16 unk4;
    u16 unk6;
    f32 unk8;
} playerMoveJog_Sub;
extern void humanoidSetBodyMotion(s32, playerMoveJog_Sub);
typedef struct playerMoveJog_Arg0 {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad1[0x40 - 0x30];
    f32 unk40;
    u8 pad2[0x48 - 0x44];
    f32 unk48;
} playerMoveJog_Arg0;
typedef struct playerMoveJog_Arg2 {
    u8 pad[0x1C];
    playerMoveJog_Sub unk1C;
} playerMoveJog_Arg2;


void playerMoveRun(playerMoveJog_Arg0 *obj, s32 id, playerMoveJog_Arg2 *state, s32 flags) {
    f32 sq;
    f32 dx;
    f32 dz;
    playerMoveJog_Sub *v;
    f32 len;
    f32 fs;

    v = &state->unk1C;
    if (v->unk0 == 0x01680040) {
        if ((f64)v->unk8 != 1.0) {
            v->unk8 = 1.0f;
        }
        humanoidSetBodyMotion(id, *v);
        obj->unk2C |= 0x60;
        obj->unk2C &= ~0x80;
        motionSetLoop(id, &v->unk6);
        sq = obj->unk48 * obj->unk48 + obj->unk40 * obj->unk40;
        len = func_8002FC20(sq);
        fs = (D_8021AFB0 - 1.0) / 6.0;
        fs = len + (fs - len) * 0.0625;
        dx = mathSinTbl13(D_801BBCD0->unk2C->unk12);
        obj->unk40 = dx * fs;
        dz = mathCosTbl13(D_801BBCD0->unk2C->unk12);
        obj->unk48 = dz * fs;
        return;
    }
    if (D_80011258(id, &v->unk6) == 0) {
        v->unk0 = 0x01680040;
        v->unk4 = 0;
        v->unk6 = 0x1000;
        humanoidSetBodyMotion(id, *v);
        obj->unk2C &= ~0x80;
        sq = obj->unk48 * obj->unk48 + obj->unk40 * obj->unk40;
        len = func_8002FC20(sq);
        fs = (D_8021AFB0 - 1.0) / 6.0;
        fs = len + (fs - len) * 0.0625;
        dx = mathSinTbl13(D_801BBCD0->unk2C->unk12);
        obj->unk40 = dx * fs;
        dz = mathCosTbl13(D_801BBCD0->unk2C->unk12);
        obj->unk48 = dz * fs;
    }
}
