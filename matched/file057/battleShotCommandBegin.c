#include "common.h"
typedef struct battleMiGoaStandUpWait_StructA {
    u8 pad0[0xDC];
    void *unkDC;
    u8 pad1[0x1031 - 0xE0];
    u8 unk1031;
} battleMiGoaStandUpWait_StructA;
extern struct battleMiGoaStandUpWait_StructA gGameWork;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern void gobjSetMidProc();
typedef struct battleShockwaveWindup_Vec { s32 x; s32 y; s32 z; } battleShockwaveWindup_Vec;
extern s32 motionBlendToAll(s32, void *, battleShockwaveWindup_Vec, s32);
extern s32 battleFighterRotateToOpponent(void *, s32);
void battleShotCommandFire(void *arg0, s32 arg1);
void battleBreathAttack(void *arg0, s32 arg1);

extern s32 battleFighterMotionRequest(battleShockwaveWindup_Vec *, void *, s32);

typedef struct battleShotCommandBegin_StructSub { s32 w0; u16 w4; u16 w6; f32 w8; } battleShotCommandBegin_StructSub;
typedef union battleShotCommandBegin_StructAnim {
    battleShockwaveWindup_Vec vec;
    battleShotCommandBegin_StructSub fields;
} battleShotCommandBegin_StructAnim;
typedef struct battleShotCommandBegin_StructS {
    u8 pad0[0x30];
    u8 unk30;
    u8 pad1[0x2D8 - 0x31];
    u8 unk2D8;
    u8 unk2D9;
    u8 pad2[0x32D - 0x2DA];
    u8 unk32D;
    u8 pad3[0x374 - 0x32E];
    s8 unk374;
    u8 pad4[0x392 - 0x375];
    u8 unk392;
} battleShotCommandBegin_StructS;
typedef union battleShotCommandBegin_StructPtr {
    battleShotCommandBegin_StructS *opponent;
    battleShockwaveWindup_Vec *anim;
} battleShotCommandBegin_StructPtr;
typedef struct battleShotCommandBegin_StructArg { u8 pad0[0x36]; u16 unk36; u8 pad1[0x5C - 0x38]; void *unk5C; } battleShotCommandBegin_StructArg;
typedef struct battleShotCommandBegin_StructD {
    u8 pad0[0xDC];
    void *unkDC;
    u8 pad1[0x1030 - 0xE0];
    u8 unk1030;
} battleShotCommandBegin_StructD;
typedef struct battleShotCommandBegin_StructFlags {
    u8 pad;
    u8 flag;
    u16 result;
} battleShotCommandBegin_StructFlags;
#define GLOBAL ((battleShotCommandBegin_StructD *)&gGameWork)
extern void humanoidSetBodyMotion(s32, battleShockwaveWindup_Vec);
extern void battleMasterShotWindup(void *, s32);
void battleShotCommandBegin(arg0, arg1)
    battleShotCommandBegin_StructArg *arg0;
    s32 arg1;
{
    void *sp44;
    battleShotCommandBegin_StructS *s;
    battleShotCommandBegin_StructPtr p;
    battleShockwaveWindup_Vec sp30;
    u32 sp2C;
    u16 result;
    u8 flag;
    sp44 = arg0->unk5C;
    s = (battleShotCommandBegin_StructS *)(arg0 == GLOBAL->unkDC ? D_801BC03C : D_801BC3D8);
    p.opponent = (battleShotCommandBegin_StructS *)(arg0 != GLOBAL->unkDC ? D_801BC03C : D_801BC3D8);
    s->unk392 = 0;
    s->unk32D = 0;
    if (arg0->unk36 == 0x11D) {
        if (s->unk2D9 < 5) {
            flag = battleFighterRotateToOpponent(arg0, 0);
            sp2C = 0x019100A1;
        } else {
            flag = 0;
            sp2C = 0x019100A0;
        }
    } else {
        flag = battleFighterRotateToOpponent(arg0, 0);
        if (s->unk2D9 < 5) {
            if (arg0->unk36 == 0x148) {
                sp2C = 0x03200063;
            } else if (arg0->unk36 == 0xF6 || arg0->unk36 == 0xF4 || arg0->unk36 == 0xF5) {
                sp2C = 0x019100AF;
            } else {
                sp2C = 0x01910004;
            }
        } else {
            sp2C = 0x01910003;
        }
    }
    if (p.opponent->unk2D8 == 0xC && (p.opponent->unk30 & 1)) {
        if (arg0 != GLOBAL->unkDC) {
            GLOBAL->unk1030 = 0;
        } else {
            GLOBAL->unk1030 = 1;
        }
    } else {
    if (arg0 == GLOBAL->unkDC) {
        GLOBAL->unk1030 = 0;
    } else {
        GLOBAL->unk1030 = 1;
    }
    p.anim = &sp30;
    battleFighterMotionRequest(p.anim, arg0, sp2C);
    if (sp2C == 0x03200063) {
        result = 1;
        ((battleShotCommandBegin_StructSub *)&sp30)->w8 = 2.0f;
        humanoidSetBodyMotion(arg1, *p.anim);
    } else {
        if (s->unk374 != 0) {
            ((battleShotCommandBegin_StructSub *)&sp30)->w6 |= 0x100;
        }
        result = (u16)motionBlendToAll(arg1, sp44, *p.anim, 0xA);
    }
    if (result == 0) return;
    if (flag != 0) return;
    if (sp2C == 0x03200063) {
        gobjSetMidProc(arg0, battleMasterShotWindup);
        return;
    }
    if (s->unk2D9 < 5) {
        gobjSetMidProc(arg0, battleShotCommandFire);
        return;
    }
    gobjSetMidProc(arg0, battleBreathAttack);
    }
}
