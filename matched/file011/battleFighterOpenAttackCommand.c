#include "context.h"

typedef struct battleFighterOpenAttackCommand_G {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 padE0[0x1030 - 0xE0];
    u8 unk1030;
} battleFighterOpenAttackCommand_G;

typedef struct battleFighterOpenAttackCommand_W { s32 v; } battleFighterOpenAttackCommand_W;
typedef struct battleFighterOpenAttackCommand_C {
    u8 pad0[0x30];
    battleFighterOpenAttackCommand_W unk30;
    battleFighterOpenAttackCommand_W unk34;
    battleFighterOpenAttackCommand_W unk38;
    battleFighterOpenAttackCommand_W unk3C;
} battleFighterOpenAttackCommand_C;

typedef struct battleFighterOpenAttackCommand_S {
    u8 pad0[0x30];
    u8 a30:1;
    u8 m30:6;
    u8 b30:1;
    u8 m31:5;
    u8 l31:3;
    u8 pad32[0x324 - 0x32];
    s32 unk324;
} battleFighterOpenAttackCommand_S;

typedef struct battleFighterOpenAttackCommand_T {
    u8 pad0[0x2C];
    void *unk2C;
    u8 pad30[0x90 - 0x30];
    void *unk90;
    s32 unk94;
    void *unk98;
    void *unk9C;
} battleFighterOpenAttackCommand_T;

typedef struct battleFighterOpenAttackCommand_P {
    u8 pad0[0x1C];
    s32 unk1C;
    u8 pad20[0x5C - 0x20];
    struct battleFighterSetCamFollow_Struct *unk5C;
    u8 pad60[0x68 - 0x60];
    s32 unk68;
} battleFighterOpenAttackCommand_P;

void battleCmdOpenHook(void);
void *gobjCreateChild(void *arg0, void *arg1);
extern void *func_80242E58(void *);
extern void gobjSetMidProc(void *, void *);
extern u8 D_8023E3C4[];
extern u8 battleFighterRunCommand[];
extern struct battleFighterRumblePort_Struct gGameWork;

void battleFighterOpenAttackCommand(battleFighterOpenAttackCommand_P *arg0) {
    struct battleFighterSetCamFollow_Struct *sp34;
    s32 sp30;
    battleFighterOpenAttackCommand_S *a2;
    battleFighterOpenAttackCommand_S *v1;
    battleFighterOpenAttackCommand_T *r;
    battleFighterOpenAttackCommand_T *sp20;

    sp34 = arg0->unk5C;
    sp30 = arg0->unk68;
    if ((s32)arg0 == D_801BBCCC) {
        a2 = (battleFighterOpenAttackCommand_S *)&D_801BC03C;
    } else {
        a2 = (battleFighterOpenAttackCommand_S *)&D_801BC3D8;
    }
    if ((s32)arg0 != D_801BBCCC) {
        v1 = (battleFighterOpenAttackCommand_S *)&D_801BC03C;
    } else {
        v1 = (battleFighterOpenAttackCommand_S *)&D_801BC3D8;
    }
    sp20 = NULL;
    battleCmdOpenHook();
    a2->unk324 = arg0->unk1C;
    battleFighterSetCamFollow((struct battleFighterSetCamFollow_Arg *)arg0, 0);
    if (sp34->unk74 == 2) {
        sp20 = func_80242E58(arg0);
    }
    r = gobjCreateChild(*(void **)sp34, D_8023E3C4);
    if (r != NULL) {
        if (sp20 != NULL) {
            sp20->unk2C = r;
        }
        ((battleFighterOpenAttackCommand_C *)a2)->unk34 = ((battleFighterOpenAttackCommand_C *)a2)->unk30;
        ((battleFighterOpenAttackCommand_C *)a2)->unk3C = ((battleFighterOpenAttackCommand_C *)a2)->unk38;
        ((battleFighterOpenAttackCommand_C *)v1)->unk34 = ((battleFighterOpenAttackCommand_C *)v1)->unk30;
        ((battleFighterOpenAttackCommand_C *)v1)->unk3C = ((battleFighterOpenAttackCommand_C *)v1)->unk38;
        r->unk90 = sp34;
        r->unk94 = sp30;
        r->unk98 = a2;
        r->unk9C = v1;
        a2->l31 = 2;
        v1->l31 = 5;
        if ((s32)arg0 == ((battleFighterOpenAttackCommand_G *)&gGameWork)->unkDC) {
            ((battleFighterOpenAttackCommand_G *)&gGameWork)->unk1030 = 0;
        } else {
            ((battleFighterOpenAttackCommand_G *)&gGameWork)->unk1030 = 1;
        }
        gobjSetMidProc(arg0, battleFighterRunCommand);
    }
}
