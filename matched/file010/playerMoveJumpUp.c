#include "common.h"
extern u8 gGameWork[];
extern s8 D_801E4011;
extern u16 D_80216BF0;
extern s16 D_80216C00;
extern f32 D_8021AFB4;
extern f32 D_8021AFBC;
extern s16 D_8021AFC0;
typedef struct playerFireShot_In { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; u8 pad1[2]; s16 unk12; } playerFireShot_In;
typedef struct playerFireShot_Obj { u8 pad[0x22]; u8 unk22; u8 pad1[9]; playerFireShot_In *unk2C; } playerFireShot_Obj;
typedef struct playerFireShot_Struct { u8 pad[0xE0]; playerFireShot_Obj *unkE0; u8 pad1[0xF4 - 0xE4]; u8 unkF4; u8 pad2[2]; u8 unkF7; } playerFireShot_Struct;
#define G ((playerFireShot_Struct *)&gGameWork)
#define P G.obj->pos
extern s32 motionPlay(s32, void *);
extern s32 motionClearHold(s32 *, u16 *);
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s32 mathAtan2Tbl13(f32, f32);
typedef struct playerMoveJog_Sub {
    s32 unk0;
    s16 unk4;
    u16 unk6;
    f32 unk8;
} playerMoveJog_Sub;
extern void humanoidSetBodyMotion(s32, playerMoveJog_Sub);
extern s32 rumblePlay(u8, u8, s32);
extern void func_801BF1A0(s32);
extern s32 func_801C5A1C(f32, f32, f32, f32, f32, f32);
void playerSetFlags(u16 arg0);
typedef struct playerMoveJumpUp_Arg0 {
    u8 pad0[0x2C];
    s32 unk2C;
    s32 unk30;
    u8 pad1[0x3E - 0x34];
    u8 unk3E;
    u8 unk3F;
    f32 unk40;
    f32 unk44;
    f32 unk48;
} playerMoveJumpUp_Arg0;
typedef struct playerMoveJumpUp_In {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
} playerMoveJumpUp_In;
typedef struct playerMoveJumpUp_Mid {
    u8 pad[0x2C];
    playerMoveJumpUp_In *unk2C;
} playerMoveJumpUp_Mid;
typedef struct playerMoveJumpUp_G {
    u8 pad0[0xE0];
    playerMoveJumpUp_Mid *unkE0;
    u8 pad1[0x232 - 0xE4];
    s16 unk232;
    u8 pad2[0x35A - 0x234];
    u8 unk35A;
    u8 pad3;
    f32 unk35C;
    f32 unk360;
    f32 unk364;
    u8 pad4[0x380 - 0x368];
    f32 unk380;
    f32 unk384;
    f32 unk388;
    u8 pad5[0xEF0 - 0x38C];
    u16 unkEF0;
    u8 pad6[4];
    u8 unkEF6;
    u8 pad7[5];
    s32 unkEFC;
} playerMoveJumpUp_G;
typedef struct playerMoveJumpForward_G {
    u8 pad0[0xE0];
    playerMoveJumpUp_Mid *unkE0;
    u8 pad1[0x232 - 0xE4];
    s16 unk232;
    u8 pad2[0x35A - 0x234];
    u8 unk35A;
    u8 pad3;
    f32 unk35C;
    f32 unk360;
    f32 unk364;
    u8 pad4[0x380 - 0x368];
    f32 unk380;
    f32 unk384;
    f32 unk388;
    u8 pad5[0xEC4 - 0x38C];
    s32 unkEC4;
    u8 pad6[0xEF0 - 0xEC8];
    u16 unkEF0;
    u8 pad7[4];
    u8 unkEF6;
    u8 pad8[5];
    s32 unkEFC;
} playerMoveJumpForward_G;
#define g ((playerMoveJumpForward_G *)&gGameWork)

extern f64 D_80218578;
extern f64 D_80218580;
extern f64 D_80218588;
extern f64 D_80218590;
typedef struct playerMoveJumpUp_StructSub { s32 unk0; s16 unk4, unk6; f32 unk8; } playerMoveJumpUp_StructSub;
typedef struct playerMoveJumpUp_StructArg2 { u8 pad[0x1c]; playerMoveJumpUp_StructSub unk1C; } playerMoveJumpUp_StructArg2;
typedef struct playerMoveJumpUp_StructStick { u8 pad[6]; s16 unk6, unk8; } playerMoveJumpUp_StructStick;
#undef g
#undef P
#define g ((playerMoveJumpUp_G *)gGameWork)
#define P (g->unkE0->unk2C)
#define arg2 ((playerMoveJumpUp_StructArg2 *)a2)
void playerMoveJumpUp(void *a0, s32 arg1, void *a2, u16 arg3, void *a4) {
    playerMoveJumpUp_Arg0 *arg0 = a0;
    playerMoveJumpUp_StructSub *sub;
    f32 fv1;
    s16 ang;
    f32 sp6C;
    f32 sp60[3];
    f32 fa0;
    f32 fa1;
    u8 sp57;
    f32 movement;
    sub = &arg2->unk1C;
    ang = (s16)(0x2800 - g->unk232) & 0x1FFF;
    fa0 = (f64)-((playerMoveJumpUp_StructStick *)a4)->unk6 / 20.0;
    fa1 = (f64)((playerMoveJumpUp_StructStick *)a4)->unk8 / 20.0;
    fv1 = fa0 * fa0 + fa1 * fa1;
    if ((f64)fv1 < 1.0) fv1 = 0.0f;
    fa0 = mathCosTbl13((s16)((s16)((s16)mathAtan2Tbl13(fa0, fa1) + (u16)ang) - P->unk12) & 0x1FFF);
    if ((f64)fa0 < 0.0) fa0 = 0.0f;
    switch (sub->unk0) {
    case 0x168004F:
        arg0->unk40 = 0.0f; arg0->unk48 = 0.0f;
        if (arg3 != 0) {
            sub->unk0 = 0x1680050; sub->unk4 = 0; sub->unk6 = 1; sub->unk8 = 1.0f;
            humanoidSetBodyMotion(arg1, *(playerMoveJog_Sub *)sub);
            arg0->unk2C = arg0->unk2C & ~0x80; arg0->unk3F = 3;
            playerSetFlags((g->unkEFC | 4 | 8) & 0xFFFF);
        }
        return;
    case 0x1680050:
        movement = fv1 * fa0;
        P->unk4 += (mathSinTbl13(P->unk12) * movement) * 0.02;
        P->unkC += (mathCosTbl13(P->unk12) * movement) * 0.02;
        if (arg0->unk44 < 0.0) motionClearHold(arg1, (u16 *)&sub->unk6);
        if (arg0->unk30 & 4) {
            if (g->unkEF6 == 0x18) {
                playerSetFlags(1); arg0->unk3E = 0xAF; D_80216C00 = P->unk12;
                rumblePlay(0, 3, 5);
                sub->unk0 = 0x168002B;
                sub->unk4 = 2;
                sub->unk6 = 0;
                sub->unk8 = 1.0f;
                humanoidSetBodyMotion(arg1, *(playerMoveJog_Sub *)sub);
                arg0->unk48 = 0.0f; arg0->unk44 = 0.0f; arg0->unk40 = 0.0f; return;
            }
            if (D_80216BF0 < 0x14) { sub->unk0 = 0x1680051; sub->unk8 = 1.0f; }
            else { rumblePlay(0, 3, 6); sub->unk0 = 0x1680052; sub->unk8 = 3.0f; }
            sub->unk4 = 1; sub->unk6 = 0;
            humanoidSetBodyMotion(arg1, *(playerMoveJog_Sub *)sub);
            arg0->unk40 = 0.0f; arg0->unk48 = 0.0f; arg0->unk44 = 0.0f;
            playerSetFlags((u16)g->unkEFC); motionPlay(arg1, arg2); return;
        }
        if (arg0->unk44 < 0.0f) D_80216BF0 += 1;
        if (!(g->unkEF0 & 8)) return;
        if (func_801C5A1C(mathSinTbl13(P->unk12) * 5.0 + P->unk4, P->unk8 + 22.0, mathCosTbl13(P->unk12) * 5.0 + P->unkC, mathSinTbl13(P->unk12) * 5.0 + P->unk4, P->unk8 + 16.0, mathCosTbl13(P->unk12) * 5.0 + P->unkC) == 0) return;
        if (!(g->unk35A == 8 || g->unk35A == 9 || g->unk35A == 0x11 || g->unk35A == 0x23)) return;
        sp57 = g->unk35A; sp6C = g->unk384;
        if (func_801C5A1C(P->unk4, P->unk8 + 16.5, P->unkC, mathSinTbl13(P->unk12) * 10.0 + P->unk4, P->unk8 + 16.5, mathCosTbl13(P->unk12) * 10.0 + P->unkC) == 0 || (g->unk35A != 0x10 && g->unk35A != 0x22)) {
            if (func_801C5A1C(P->unk4, P->unk8 + 28.0, P->unkC, mathSinTbl13(P->unk12) * 7.0 + P->unk4, P->unk8 + 28.0, mathCosTbl13(P->unk12) * 7.0 + P->unkC) == 0) {
                sub->unk0 = 0x168000D; sub->unk4 = 0; sub->unk6 = 0;
                humanoidSetBodyMotion(arg1, *(playerMoveJog_Sub *)sub);
                arg0->unk2C = arg0->unk2C & ~0x40;
                arg0->unk2C = arg0->unk2C & ~0x80;
                playerSetFlags(0); arg0->unk40 = 0.0f; arg0->unk44 = 0.0f; arg0->unk48 = 0.0f;
                if (sp57 == 8 || sp57 == 0x11) { P->unk8 = sp6C - 19.8; g->unkEF0 = g->unkEF0 | 6; func_801BF1A0(9); D_801E4011 = 0; }
                else if (sp57 == 0x23) { P->unk8 = sp6C - 20.0; g->unkEF0 = g->unkEF0 | 0x102; }
                else if (sp57 == 9) { func_801BF1A0(0xA); D_801E4011 = 0; P->unk8 = sp6C - 21.0; g->unkEF0 = g->unkEF0 | 4; }
                if (func_801C5A1C(P->unk4, P->unk8 + 10.0, P->unkC, mathSinTbl13(P->unk12) * 10.0 + P->unk4, P->unk8 + 10.0, mathCosTbl13(P->unk12) * 10.0 + P->unkC) != 0) {
                    sp60[2] = g->unk364; sp60[0] = g->unk35C; sp60[1] = g->unk360;
                    D_8021AFC0 = (s16)(mathAtan2Tbl13(-sp60[2], sp60[0]) + 0x1800) & 0x1FFF;
                    D_8021AFB4 = g->unk380; D_8021AFBC = g->unk388; return;
                }
                func_801BF1A0(1); sub->unk0 = 0x1680053; sub->unk4 = 0; sub->unk6 = 0;
                arg0->unk2C = arg0->unk2C | 0x40; playerSetFlags((g->unkEFC | 4 | 8) & 0xFFFF);
                humanoidSetBodyMotion(arg1, *(playerMoveJog_Sub *)sub);
                g->unkEF0 = g->unkEF0 & 0xFEF1; g->unkEF0 = g->unkEF0 | 0x200;
            }
        }
        break;
    default:
        sub->unk0 = 0x168004F; sub->unk4 = 0; sub->unk6 = 0; sub->unk8 = 1.0f;
        humanoidSetBodyMotion(arg1, *(playerMoveJog_Sub *)sub);
        arg0->unk40 = 0.0f; arg0->unk2C = arg0->unk2C | 0x80; arg0->unk48 = 0.0f; g->unkEF0 = g->unkEF0 | 8;
    }
}
