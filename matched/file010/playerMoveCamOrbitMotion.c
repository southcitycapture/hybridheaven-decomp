#include "common.h"
typedef struct playerMoveJog_Inner {
    u8 pad[0x12];
    s16 unk12;
} playerMoveJog_Inner;
typedef struct playerMoveJog_Outer {
    u8 pad[0x2C];
    playerMoveJog_Inner *unk2C;
} playerMoveJog_Outer;
extern playerMoveJog_Outer *D_801BBCD0;
extern u16 D_801BCAE0;
typedef struct playerResumeEnd_Table {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} playerResumeEnd_Table;
extern playerResumeEnd_Table gPlayerIdleMotionReq;
extern playerResumeEnd_Table D_80216BCC;
extern s32 motionClearHold(s32 *, u16 *);
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
typedef struct playerMoveJog_Sub {
    s32 unk0;
    s16 unk4;
    u16 unk6;
    f32 unk8;
} playerMoveJog_Sub;
extern void humanoidSetBodyMotion(s32, playerMoveJog_Sub);
extern void func_801BF1A0(s32);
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


typedef struct playerMoveCamOrbitMotion_Table {
    s32 unk0, unk4, unk8;
} playerMoveCamOrbitMotion_Table;
extern s32 motionBlendToAll(s32, void *, playerMoveCamOrbitMotion_Table, s32);
typedef struct playerMoveCamOrbitMotion_StructAnim {
    s32 id;
    u16 frame, flags;
    f32 last;
} playerMoveCamOrbitMotion_StructAnim;
typedef struct playerMoveCamOrbitMotion_StructArg2 {
    u8 pad[0x1C];
    union { playerMoveJog_Sub s; playerMoveCamOrbitMotion_StructAnim a; } u;
} playerMoveCamOrbitMotion_StructArg2;
typedef struct playerMoveCamOrbitMotion_StructPos {
    u8 pad[4];
    f32 x, y, z;
    u8 pad2[2];
    s16 angle;
} playerMoveCamOrbitMotion_StructPos;
typedef struct playerMoveCamOrbitMotion_StructObj {
    u8 pad[0x2C];
    playerMoveCamOrbitMotion_StructPos *pos;
} playerMoveCamOrbitMotion_StructObj;
extern s32 colLineTest(f32, f32, f32, f32, f32, f32);
extern s32 camera_changeEX(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern f64 D_802185C8;
extern f64 D_802185D0;
extern const char D_80218248[];
extern f32 D_801BBF74;
extern u16 gPlayerCamOrbitTimer;
extern playerMoveCamOrbitMotion_Table D_80216BD8;
#define POS (((playerMoveCamOrbitMotion_StructObj *)D_801BBCD0)->pos)
#define TIMER gPlayerCamOrbitTimer

void playerMoveCamOrbitMotion(playerMoveJumpUp_Arg0 *arg0, s32 arg1, playerMoveCamOrbitMotion_StructArg2 *volatile arg2, u16 arg3) {
    s32 timer;
    f32 sp78, sp74, c, x, y;
    f32 z;
    s16 ang = 0x400;
    s32 id;
    playerMoveJog_Sub *sub;
    arg0->unk48 = 0.0f;
    *(s32 *)&arg0->unk2C |= 0xA0;
    arg0->unk40 = 0.0f;
    id = arg2->u.a.id;
    switch (id) {
    case 0x1900018:
        if (arg3 != 0) {
            sub = &(*(playerMoveCamOrbitMotion_StructArg2 **)&arg2)->u.s;
            sub->unk0 = 0x1900074;
            ((playerMoveCamOrbitMotion_StructAnim *)sub)->frame = 0;
            ((playerMoveCamOrbitMotion_StructAnim *)sub)->flags = 0;
            sub->unk8 = 5.0f;
            humanoidSetBodyMotion(arg1, *sub);
        }
        break;
    case 0x1900074:
        arg0->unk44 = 0.0f;
        *(s32 *)&arg0->unk2C &= ~0x40;
        if (colLineTest(POS->x, POS->y + 2.0, POS->z, POS->x, POS->y - 10.0, POS->z) != 0) {
            POS->y = D_801BBF74 + 1.0;
        }
        sub = &arg2->u.s;
        if (sub->unk8 < 5.0) {
            sub->unk8 = 10.0f;
            humanoidSetBodyMotion(arg1, *sub);
        }
        timer = TIMER;
        if (timer >= 0x97) {
            motionClearHold(arg1, &sub->unk6);
            goto event;
        }
        if (timer >= 0x78) goto increment;
        ang += (s16)((timer - 0x78) / 0.0439453125);
        sp78 = mathSinTbl13(POS->angle + ang) * 30.0 + POS->x;
        sp74 = POS->y + 25.0;
        c = mathCosTbl13(POS->angle + ang);
        c = c * 30.0 + POS->z;
        x = POS->x;
        y = POS->y + 4.0 + (0x78 - TIMER) * 0.1;
        z = POS->z;
        camera_changeEX(D_80218248, 0x908, arg0, 0, 1, 10.0f, sp78, sp74, c, 10.0f, x, y, z, 0.0f, 35.0f, -1, -1);
    increment:
        TIMER = TIMER + 1;
        break;
    event:
        if (arg3 != 0) {
            if (motionBlendToAll(arg1, arg2, D_80216BD8, 10) != 0) {
                humanoidSetBodyMotion(arg1, *sub);
                func_801BF1A0(12);
            }
        }
        break;
    case 0x1900075:
        if (arg3 != 0) {
            arg0->unk44 = 0.0f;
            *(s32 *)&arg0->unk2C |= 0x40;
            if (motionBlendToAll(arg1, arg2, *(playerMoveCamOrbitMotion_Table *)&D_80216BCC, 30) != 0) {
                playerSetFlags((&D_801BCAE0)[7]);
            }
        }
        break;
    case 0x3480010:
        if (arg3 != 0) {
            D_801BCAE0 = 0x80;
            motionBlendToAll(arg1, arg2, *(playerMoveCamOrbitMotion_Table *)&gPlayerIdleMotionReq, 10);
        }
        break;
    }
}
