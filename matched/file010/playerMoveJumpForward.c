#include "common.h"
extern int D_8021AFC8;
extern int B_8021AFC8;
#define end D_8021AFC8
#define c0 D_8021AFC8; if (0) B_8021AFC8
extern void D_80011198(void *, void *);
extern u8 gGameWork[];
extern s8 D_801E4011;
typedef struct playerResumeEnd_Table {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} playerResumeEnd_Table;
extern playerResumeEnd_Table gPlayerIdleMotionReq;
extern u16 D_80216BF0;
extern s16 D_80216C00;
extern f32 D_8021AFB0;
extern f32 D_8021AFB4;
extern f32 D_8021AFBC;
extern s16 D_8021AFC0;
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
#define g ((playerMoveJumpUp_G *)&gGameWork)
#define P (g->unkE0->unk2C)
extern s32 motionPlay(s32, void *);
extern u16 motionBlendToAll(s32, s32, playerResumeEnd_Table, s32);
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

#undef c0
#undef end

typedef struct playerMoveJumpForward_Sub {
    s32 unk0;
    u16 unk4;
    s16 unk6;
    f32 unk8;
} playerMoveJumpForward_Sub;
typedef struct playerMoveJumpForward_Stick {
    u8 pad[6];
    s16 unk6;
    s16 unk8;
} playerMoveJumpForward_Stick;
typedef struct playerMoveJumpForward_Arg0 {
    u8 pad0[0x2C];
    s32 unk2C;
    s32 unk30;
    u8 pad1[0x3E - 0x34];
    u8 unk3E;
    u8 unk3F;
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad2[0x68 - 0x4C];
    playerMoveJumpForward_Stick *unk68;
} playerMoveJumpForward_Arg0;
typedef struct playerMoveJumpForward_Arg2 {
    u8 pad[0x1C];
    playerMoveJumpForward_Sub unk1C;
} playerMoveJumpForward_Arg2;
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
extern void func_801DFE50(void *, s32);
extern u8 D_80216C08;

#undef g
#undef P
#define g ((playerMoveJumpForward_G *)&gGameWork)
#define P (g->unkE0->unk2C)
extern s32 B_8021AFC4;
extern s32 D_8021AFC4;
extern void *motionBlendToAll__r(s32, void *, playerResumeEnd_Table, s32);
#define SUBV (*(playerMoveJog_Sub *)sub)

void playerMoveJumpForward(playerMoveJumpForward_Arg0 *arg0, s32 arg1, playerMoveJumpForward_Arg2 *arg2, u16 arg3) {
    playerMoveJumpForward_Sub *sub;
    playerMoveJumpForward_Stick *stick;
    f32 sp6C;
    f32 sp60[3];
    s16 ang;
    u8 kind;
    s32 d;
    f32 fa0;
    f32 fa1;

    sub = &arg2->unk1C;
    stick = arg0->unk68;
    switch (sub->unk0) {
    case 0x168004C:
        if (sub->unk4 == 2) {
            arg0->unk2C &= ~0x80;
            arg0->unk2C |= 0x40;
            g->unkEF0 |= 8;
            switch (D_80216C08) {
            case 0:
                arg0->unk3F = 4;
                break;
            case 1:
                arg0->unk3F = 0xA;
                break;
            case 2:
                arg0->unk3F = 0xB;
                break;
            }
        }
        if (g->unkEC4 & 0x20) {
            sub->unk0 = 0x1680053;
            sub->unk4 = 0;
            sub->unk6 = 0;
            humanoidSetBodyMotion(arg1, SUBV);
            arg0->unk2C &= ~0x80;
            arg0->unk2C |= 0x40;
            arg0->unk40 = 0.0f;
            arg0->unk44 = 0.0f;
            arg0->unk48 = 0.0f;
            playerSetFlags((g->unkEFC | 4 | 8) & 0xFFFF);
            g->unkEF0 |= 8;
            return;
        }
        if (sub->unk4 < 5) {
            return;
        }
        if (arg0->unk30 & 4) {
            if (g->unkEF6 == 0x18) {
                playerSetFlags(1);
                arg0->unk3E = 0xAF;
                D_80216C00 = P->unk12;
                rumblePlay(0, 3, 5);
                sub->unk0 = 0x168002B;
                sub->unk4 = 2;
                sub->unk6 = 0;
                sub->unk8 = 1.0f;
                humanoidSetBodyMotion(arg1, SUBV);
                arg0->unk48 = 0.0f;
                arg0->unk44 = 0.0f;
                arg0->unk40 = 0.0f;
                return;
            }
            D_8021AFC4 = 0;
            if (D_80216BF0 >= 0x14) {
                rumblePlay(0, 3, 6);
            }
            sub->unk0 = 0x168004D;
            arg0->unk40 = 0.0f;
            arg0->unk44 = 0.0f;
            arg0->unk48 = 0.0f;
            sub->unk4 = 0;
            sub->unk6 = 0;
            sub->unk8 = 1.0f;
            humanoidSetBodyMotion(arg1, SUBV);
            motionPlay(arg1, arg2);
            playerSetFlags((u16)g->unkEFC);
            if (D_80216C08 == 2) {
                arg0->unk2C &= ~0x80;
                return;
            }
            arg0->unk2C |= 0x80;
            return;
        }
        if ((g->unkEF0 & 8) && func_801C5A1C(mathSinTbl13(P->unk12) * 6.0 + P->unk4, P->unk8 + 22.0, mathCosTbl13(P->unk12) * 6.0 + P->unkC, mathSinTbl13(P->unk12) * 6.0 + P->unk4, P->unk8 + 16.0, mathCosTbl13(P->unk12) * 6.0 + P->unkC) != 0 && (g->unk35A == 8 || g->unk35A == 9 || g->unk35A == 0x11)) {
            kind = g->unk35A;
            sp6C = g->unk384;
            if (func_801C5A1C(P->unk4, P->unk8 + 16.5, P->unkC, mathSinTbl13(P->unk12) * 10.0 + P->unk4, P->unk8 + 16.5, mathCosTbl13(P->unk12) * 10.0 + P->unkC) == 0 || (g->unk35A != 0x10 && g->unk35A != 0x22)) {
                if (func_801C5A1C(P->unk4, P->unk8 + 28.0, P->unkC, mathSinTbl13(P->unk12) * 7.0 + P->unk4, P->unk8 + 28.0, mathCosTbl13(P->unk12) * 7.0 + P->unkC) == 0) {
                    sub->unk0 = 0x168000D;
                    sub->unk4 = 0;
                    sub->unk6 = 0;
                    sub->unk8 = 1.0f;
                    humanoidSetBodyMotion(arg1, SUBV);
                    arg0->unk2C &= ~0x40;
                    arg0->unk2C &= ~0x80;
                    playerSetFlags(0);
                    arg0->unk40 = 0.0f;
                    arg0->unk44 = 0.0f;
                    arg0->unk48 = 0.0f;
                    if (kind == 8 || kind == 0x11) {
                        P->unk8 = sp6C - 19.8;
                        g->unkEF0 |= 6;
                        func_801BF1A0(9);
                        D_801E4011 = 0;
                    }
                    if (kind == 9) {
                        func_801BF1A0(0xA);
                        D_801E4011 = 0;
                        P->unk8 = sp6C - 21.0;
                        g->unkEF0 |= 4;
                    }
                    if (func_801C5A1C(P->unk4, P->unk8 + 10.0, P->unkC, mathSinTbl13(P->unk12) * 10.0 + P->unk4, P->unk8 + 10.0, mathCosTbl13(P->unk12) * 10.0 + P->unkC) != 0) {
                        sp60[2] = g->unk364;
                        sp60[0] = g->unk35C;
                        sp60[1] = g->unk360;
                        D_8021AFC0 = (s16)(mathAtan2Tbl13(-sp60[2], sp60[0]) + 0x1800) & 0x1FFF;
                        D_8021AFB4 = g->unk380;
                        D_8021AFBC = g->unk388;
                        return;
                    }
                    func_801BF1A0(1);
                    sub->unk0 = 0x1680053;
                    sub->unk4 = 0;
                    sub->unk6 = 0;
                    humanoidSetBodyMotion(arg1, SUBV);
                    arg0->unk2C |= 0x40;
                    playerSetFlags((g->unkEFC | 4 | 8) & 0xFFFF);
                    g->unkEF0 &= 0xFEF1;
                    g->unkEF0 |= 0x200;
                    return;
                }
            }
            return;
        }
        if (func_801C5A1C(P->unk4, P->unk8, P->unkC, mathSinTbl13(P->unk12) * 5.0 + P->unk4, P->unk8, mathCosTbl13(P->unk12) * 5.0 + P->unkC) != 0 && g->unk35A != 0xD && g->unk35A != 0xE && g->unk35A != 0x21) {
            sub->unk0 = 0x168002A;
            sub->unk4 = 0;
            sub->unk6 = 0;
            humanoidSetBodyMotion(arg1, SUBV);
            arg0->unk40 = arg0->unk40 / -8.0;
            arg0->unk48 = arg0->unk48 / -8.0;
            return;
        }
        if (sub->unk4 >= 0xE) {
            D_80216BF0 += 1;
        }
        if (arg0->unk30 & 8) {
            arg0->unk40 = arg0->unk40 * 0.9;
            arg0->unk48 = arg0->unk48 * 0.9;
        }
        break;
    case 0x168004D:
        g->unkEF0 &= 0xFDF7;
        if (arg3 != 0) {
            fa0 = (f64)-stick->unk6 / 20.0;
            fa1 = (f64)stick->unk8 / 20.0;
            ang = (s16)(0x2800 - g->unk232) & 0x1FFF;
            if ((s16)(mathAtan2Tbl13(fa0, fa1) + ang - P->unk12) & 0x1000) {
                d = (s16)(((s16)(mathAtan2Tbl13(fa0, fa1) + ang - P->unk12) & 0x1FFF) - 0x2000);
            } else {
                d = (s16)((s16)(mathAtan2Tbl13(fa0, fa1) + ang - P->unk12) & 0x1FFF);
            }
            if (D_8021AFB0 > 6.0) {
                if ((d < 0 ? -d : d) < 0x800) {
                    d = B_8021AFC4;
                    if (d == 0) {
                        sub->unk0 = 0x168004E;
                        sub->unk6 = 0;
                        sub->unk4 = 0;
                        sub->unk8 = 1.0f;
                        humanoidSetBodyMotion(arg1, SUBV);
                        motionPlay(arg1, arg2);
                        arg0->unk2C &= ~0x80;
                        arg0->unk2C |= 0x20;
                        arg0->unk40 = mathSinTbl13(P->unk12) * 2.5;
                        arg0->unk48 = mathCosTbl13(P->unk12) * 2.5;
                        return;
                    }
                }
            }
            motionBlendToAll(arg1, arg2, gPlayerIdleMotionReq, 6);
            d = B_8021AFC4;
            if ((!d) | (D_8021AFC4 = ++d, 0)) {
                arg0->unk2C &= ~0x80;
                arg0->unk2C |= 0x20;
                switch (D_80216C08) {
                case 0:
                    arg0->unk40 = 2.0 * mathSinTbl13(P->unk12);
                    arg0->unk48 = 2.0 * mathCosTbl13(P->unk12);
                    return;
                case 1:
                    arg0->unk40 = mathSinTbl13(P->unk12) * 1.0;
                    arg0->unk48 = mathCosTbl13(P->unk12) * 1.0;
                    return;
                case 2:
                    arg0->unk40 = mathSinTbl13(P->unk12) * 1.0;
                    arg0->unk48 = mathCosTbl13(P->unk12) * 1.0;
                    return;
                }
            } else {
                arg0->unk2C |= 0x80;
                arg0->unk40 = 0.0f;
                arg0->unk48 = 0.0f;
            }
        }
        break;
    case 0x168004E:
        if (arg3 != 0) {
            sub->unk0 = 0x1680040;
            sub->unk4 = 1;
            sub->unk6 = 0;
            sub->unk8 = 1.0f;
            humanoidSetBodyMotion(arg1, SUBV);
            arg0->unk2C &= ~0x80;
            arg0->unk2C |= 0x20;
            arg0->unk40 = mathSinTbl13(P->unk12) * 2.5;
            arg0->unk48 = mathCosTbl13(P->unk12) * 2.5;
        }
        break;
    default:
        D_80011198(arg1, arg2);
        switch (sub->unk0) {
        case 0x168003F:
            if (sub->unk4 < 0xA) {
                sub->unk6 = 0;
            } else if (sub->unk4 < 0x16) {
                sub->unk6 = 0x10;
            } else {
                sub->unk6 = 0;
            }
            D_80216C08 = 1;
            break;
        case 0x1680040:
            if (sub->unk4 < 0xA) {
                sub->unk6 = 0;
            } else {
                sub->unk6 = 0x10;
            }
            D_80216C08 = 0;
            func_801DFE50(arg0, 0);
            break;
        default:
            if (sub->unk4 < 0xB) {
                sub->unk6 = 0;
            } else if (sub->unk4 < 0x1D) {
                sub->unk6 = 0x10;
            } else {
                sub->unk6 = 0;
            }
            D_80216C08 = 2;
            break;
        }
        sub->unk0 = 0x168004C;
        sub->unk4 = 1;
        sub->unk8 = 1.0f;
        humanoidSetBodyMotion(arg1, SUBV);
        arg0->unk2C |= 0x80;
        arg0->unk2C &= ~0x40;
        arg0->unk40 = 0.0f;
        arg0->unk48 = 0.0f;
        break;
    }
}
