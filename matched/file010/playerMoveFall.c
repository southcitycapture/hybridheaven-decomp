#include "common.h"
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
typedef struct playerMoveJog_Sub {
    s32 unk0;
    s16 unk4;
    u16 unk6;
    f32 unk8;
} playerMoveJog_Sub;
#define SUBV (*(playerMoveJog_Sub *)sub)
extern void gobjSetMidProc(void *, s32);
extern s32 motionPlay(s32, void *);
extern u16 motionBlendToAll(s32, s32, playerResumeEnd_Table, s32);
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s32 mathAtan2Tbl13(f32, f32);
extern void humanoidSetBodyMotion(s32, playerMoveJog_Sub);
extern s32 rumblePlay(u8, u8, s32);
extern void func_801BF1A0(s32);
extern s32 func_801C5A1C(f32, f32, f32, f32, f32, f32);
void playerSetFlags(u16 arg0);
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
typedef struct playerMoveAim_StructAnim { s32 id; u16 frame, flags; f32 last; } playerMoveAim_StructAnim;
typedef struct playerMoveAim_StructData { u8 pad[0x1C]; playerMoveAim_StructAnim anim; } playerMoveAim_StructData;
typedef struct playerMoveAim_StructObj {
 u8 pad[0x2C]; s32 unk2C, unk30; u8 pad2[0x40-0x34]; f32 unk40, unk44, unk48;
 u8 pad3[0x5C-0x4C]; playerMoveAim_StructData *unk5C;
} playerMoveAim_StructObj;
void playerMoveAim(playerMoveAim_StructObj *arg0, s32 arg1);


typedef struct playerMoveFall_Sub {
    s32 unk0;
    u16 unk4;
    s16 unk6;
    f32 unk8;
} playerMoveFall_Sub;
typedef struct playerMoveFall_Stick {
    u16 unk0;
    u16 unk2;
} playerMoveFall_Stick;
typedef struct playerMoveFall_Arg0 {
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
    playerMoveFall_Stick *unk68;
} playerMoveFall_Arg0;
typedef struct playerMoveFall_Arg2 {
    u8 pad[0x1C];
    playerMoveFall_Sub unk1C;
} playerMoveFall_Arg2;
extern playerResumeEnd_Table D_80216BC0;
extern s32 camGetMode();
extern s32 camGetEventId();
extern s32 func_801C7B18();
extern void playerMoveCrawl(void *, s32, void *, u16, s32);
extern void cam_operation1_selfview_main();
extern void camOperation2Start();
extern void camOperation3Start();
#undef g
#undef P
#define g ((playerMoveJumpForward_G *)&gGameWork)
#define P (g->unkE0->unk2C)
#define SUBV (*(playerMoveJog_Sub *)sub)

void playerMoveFall(playerMoveFall_Arg0 *arg0, s32 arg1, playerMoveFall_Arg2 *arg2, u16 arg3, f64 k) {
    playerMoveFall_Sub *sub;
    f32 sp68;
    f32 sp5C[3];
    u8 kind;
    playerMoveFall_Stick *stick;

    sub = &arg2->unk1C;
    stick = arg0->unk68;
    switch (sub->unk0) {
    case 0x168002A:
        if (arg3 != 0) {
            motionBlendToAll(arg1, arg2, D_80216BC0, 5);
        }
    case 0x1680053:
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
            if (D_80216BF0 < 0x14) {
                if (D_8021AFB0 > 14.0) {
                    sub->unk0 = 0x1680040;
                    sub->unk4 = 8;
                    g->unkEF0 &= 0xFFF7;
                } else if (D_8021AFB0 > 6.0) {
                    sub->unk0 = 0x168003F;
                    sub->unk4 = 8;
                    g->unkEF0 &= 0xFFF7;
                } else if (D_8021AFB0 > 1.0) {
                    sub->unk0 = 0x168003E;
                    sub->unk4 = 9;
                    g->unkEF0 &= 0xFFF7;
                } else {
                    sub->unk0 = 0x1680051;
                    arg0->unk40 = 0.0f;
                    arg0->unk44 = 0.0f;
                    arg0->unk48 = 0.0f;
                    sub->unk4 = 1;
                    sub->unk8 = 1.0f;
                }
            } else {
                if (sub->unk8 > 1.0) {
                    rumblePlay(0, 7, 8);
                } else {
                    rumblePlay(0, 3, 6);
                }
                sub->unk0 = 0x1680052;
                sub->unk4 = 1;
                if (sub->unk8 < 2.0) {
                    sub->unk8 = 3.0f;
                } else {
                    sub->unk8 = 6.0f;
                }
                arg0->unk48 = 0.0f;
                arg0->unk44 = 0.0f;
                arg0->unk40 = 0.0f;
            }
            sub->unk6 = 0;
            humanoidSetBodyMotion(arg1, SUBV);
            motionPlay(arg1, arg2);
            playerSetFlags((u16)g->unkEFC);
            arg0->unk2C |= 0x80;
            return;
        }
        D_80216BF0 += 1;
        if ((g->unkEF0 & 8) && func_801C5A1C(mathSinTbl13(P->unk12) * 6.0 + P->unk4, P->unk8 + 22.0, mathCosTbl13(P->unk12) * 6.0 + P->unkC, mathSinTbl13(P->unk12) * 6.0 + P->unk4, P->unk8 + 16.0, mathCosTbl13(P->unk12) * 6.0 + P->unkC) != 0 && (g->unk35A == 8 || g->unk35A == 9 || g->unk35A == 0x11)) {
            kind = g->unk35A;
            sp68 = g->unk384;
            if (func_801C5A1C(P->unk4, P->unk8 + (16.5), P->unkC, mathSinTbl13(P->unk12) * 10.0 + P->unk4, P->unk8 + (16.5), mathCosTbl13(P->unk12) * 10.0 + P->unkC) == 0 || (g->unk35A != 0x10 && g->unk35A != 0x22)) {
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
                        P->unk8 = sp68 - (19.8);
                        g->unkEF0 |= 6;
                        func_801BF1A0(9);
                        D_801E4011 = 0;
                    }
                    if (kind == 9) {
                        func_801BF1A0(0xA);
                        D_801E4011 = 0;
                        P->unk8 = sp68 - 21.0;
                        g->unkEF0 |= 4;
                    }
                    if (func_801C5A1C(P->unk4, P->unk8 + 10.0, P->unkC, mathSinTbl13(P->unk12) * 10.0 + P->unk4, P->unk8 + 10.0, mathCosTbl13(P->unk12) * 10.0 + P->unkC) != 0) {
                        sp5C[2] = g->unk364;
                        sp5C[0] = g->unk35C;
                        sp5C[1] = g->unk360;
                        D_8021AFC0 = (s16)(mathAtan2Tbl13(-sp5C[2], sp5C[0]) + 0x1800) & 0x1FFF;
                        D_8021AFB4 = g->unk380;
                        D_8021AFBC = g->unk388;
                        return;
                    }
                    func_801BF1A0(1);
                    sub->unk0 = 0x1680053;
                    sub->unk4 = 0;
                    sub->unk6 = 0;
                    arg0->unk2C |= 0x40;
                    humanoidSetBodyMotion(arg1, SUBV);
                    playerSetFlags((g->unkEFC | 4 | 8) & 0xFFFF);
                    g->unkEF0 &= 0xFEF1;
                    g->unkEF0 |= 0x200;
                    return;
                }
            }
            return;
        }
        if (arg0->unk30 & 8) {
            k = (0.9);
            arg0->unk40 *= k;
            arg0->unk48 *= k;
        }
        return;
    case 0x1680051:
        g->unkEF0 &= 0xFDF7;
        if (stick->unk2 & 0x10) {
            gobjSetMidProc(arg0, playerMoveAim);
            return;
        }
        if ((stick->unk2 & 4) && (camGetEventId() == 0 || camGetMode() == 2)) {
            gobjSetMidProc(arg0, cam_operation1_selfview_main);
            return;
        }
        if ((stick->unk2 & 2) && camGetEventId() == 0 && camGetMode() == 2) {
            gobjSetMidProc(arg0, camOperation3Start);
            return;
        }
        if ((stick->unk2 & 1) && camGetEventId() == 0 && camGetMode() == 2) {
            gobjSetMidProc(arg0, camOperation2Start);
            return;
        }
        if ((stick->unk2 & 0x2000) && func_801C5A1C(P->unk4, P->unk8 + 1.0, P->unkC, P->unk4, P->unk8 - 3.0, P->unkC) != 0 && g->unk35A != 0x11 && g->unk35A != 0x28 && func_801C7B18() != 0) {
            playerMoveCrawl(arg0, arg1, arg2, arg3, 0);
            return;
        }
        if (D_8021AFB0 > 14.0) {
            sub->unk0 = 0x1680040;
            sub->unk4 = 0;
            sub->unk6 = 0;
            sub->unk8 = 1.0f;
            humanoidSetBodyMotion(arg1, SUBV);
            return;
        }
        if (D_8021AFB0 > 6.0) {
            sub->unk0 = 0x168003F;
            sub->unk4 = 0;
            sub->unk6 = 0;
            sub->unk8 = 1.0f;
            humanoidSetBodyMotion(arg1, SUBV);
            return;
        }
        if (D_8021AFB0 > 1.0) {
            sub->unk0 = 0x168003E;
            sub->unk4 = 0;
            sub->unk6 = 0;
            sub->unk8 = 1.0f;
            humanoidSetBodyMotion(arg1, SUBV);
            return;
        }
    case 0x1680052:
        g->unkEF0 &= 0xFFF7;
        if (arg3 != 0) {
            motionBlendToAll(arg1, arg2, *(playerResumeEnd_Table *)&gPlayerIdleMotionReq, 0xA);
            arg0->unk2C |= 0x80;
            arg0->unk40 = 0.0f;
            arg0->unk48 = 0.0f;
        }
        return;
    default:
        sub->unk0 = 0x1680053;
        sub->unk4 = 0;
        sub->unk6 = 0;
        sub->unk8 = 1.0f;
        playerSetFlags((g->unkEFC | 4 | 8) & 0xFFFF);
        humanoidSetBodyMotion(arg1, SUBV);
        arg0->unk40 = 0.0f;
        arg0->unk48 = 0.0f;
        return;
    }
}
