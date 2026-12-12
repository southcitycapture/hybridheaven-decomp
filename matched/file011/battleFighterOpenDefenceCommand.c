#include "common.h"
extern s32 D_801BBCCC;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern u8 D_801BCC21;
extern u8 D_8023E3C4[];
void *gobjCreateChild(void *arg0, void *arg1);
extern void gobjSetMidProc(void *, void *);
extern u8 battleFighterRunCommand[];
struct battleFighterSetCamFollow_Struct {
    u8 pad0[0x74];
    u8 unk74;
};
struct battleFighterSetCamFollow_Arg {
    u8 pad0[0x5C];
    struct battleFighterSetCamFollow_Struct *unk5C;
};
void battleFighterSetCamFollow(struct battleFighterSetCamFollow_Arg *arg0, u8 arg1);
typedef struct battleFighterOpenAttackCommand_P {
    u8 pad0[0x1C];
    s32 unk1C;
    u8 pad20[0x5C - 0x20];
    struct battleFighterSetCamFollow_Struct *unk5C;
    u8 pad60[0x68 - 0x60];
    s32 unk68;
} battleFighterOpenAttackCommand_P;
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
extern void *func_80242E58(void *);

void battleCmdOpenHook(void);

void battleFighterOpenDefenceCommand(battleFighterOpenAttackCommand_P *arg0) {
    struct battleFighterSetCamFollow_Struct *sp34;
    s32 sp30;
    battleFighterOpenAttackCommand_S *s0;
    void *sp28;
    battleFighterOpenAttackCommand_T *v;
    battleFighterOpenAttackCommand_T *sp20;

    sp34 = arg0->unk5C;
    sp30 = arg0->unk68;
    if ((s32)arg0 == D_801BBCCC) {
        s0 = (battleFighterOpenAttackCommand_S *)D_801BC03C;
    } else {
        s0 = (battleFighterOpenAttackCommand_S *)D_801BC3D8;
    }
    if ((s32)arg0 != D_801BBCCC) {
        sp28 = D_801BC03C;
    } else {
        sp28 = D_801BC3D8;
    }
    sp20 = NULL;
    battleCmdOpenHook();
    s0->unk324 = arg0->unk1C;
    battleFighterSetCamFollow((void *)arg0, 0);
    if (sp34->unk74 == 2) {
        sp20 = func_80242E58(arg0);
    }
    v = gobjCreateChild(*(void **)sp34, D_8023E3C4);
    if (v != NULL) {
        if (sp20 != NULL) {
            sp20->unk2C = v;
        }
        D_801BCC21 = 6;
        s0->l31 = 4;
        s0->a30 = 1;
        s0->b30 = 0;
        v->unk90 = sp34;
        v->unk94 = sp30;
        v->unk98 = s0;
        v->unk9C = sp28;
        gobjSetMidProc(arg0, battleFighterRunCommand);
    }
}
