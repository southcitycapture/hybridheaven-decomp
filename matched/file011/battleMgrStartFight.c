#include "context.h"

typedef struct battleMgrStartFight_Struct {
    u8 pad[0x90];
    u8 unk90;
} battleMgrStartFight_Struct;
typedef struct battleMgrStartFight_StructA {
    u8 pad[0x9C];
    battleMgrStartFight_Struct *unk9C;
} battleMgrStartFight_StructA;
typedef struct battleMgrStartFight_StructB {
    u8 pad[0x94];
    void *unk94;
    u8 pad2[0xA8 - 0x98];
    u8 unkA8;
} battleMgrStartFight_StructB;

extern void battleCreateCpuObjects();
extern u16 D_801BBC1C;
extern void battleMgrStepMain();
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern u8 D_803896B4[];
extern u8 D_80389704[];
extern u8 D_80389718[];

void battleMgrStartFight(battleMgrStartFight_StructA *arg0, s32 arg1) {
    if (arg0->unk9C->unk90 != 0) {
        if ((D_801BBC1C != 0xA) && (D_801BBC1C != 0xB)) {
            battleCreateCpuObjects(*(s32 *)(D_801BBBF0 + 0xEC));
            if (*(u16 *)(D_801BBBF0 + 0x2C) == 0xF) {
                battleCreateCpuObjects(*(s32 *)(D_801BBBF0 + 0xDC));
            }
        }
        ((battleMgrStartFight_StructB *)gobjCreateChild(arg0, D_80389704))->unkA8 = 0;
        if ((D_801BBC1C == 0xA) || (D_801BBC1C == 0xB)) {
            ((battleMgrStartFight_StructB *)gobjCreateChild(arg0, D_80389704))->unkA8 = 1;
        }
        ((battleMgrStartFight_StructB *)gobjCreateChild(arg0, D_803896B4))->unk94 = D_801BC03C;
        ((battleMgrStartFight_StructB *)gobjCreateChild(arg0, D_803896B4))->unk94 = D_801BC3D8;
        ((battleMgrStartFight_StructB *)gobjCreateChild(arg0, D_80389718))->unkA8 = 0;
        ((battleMgrStartFight_StructB *)gobjCreateChild(arg0, D_80389718))->unkA8 = 1;
        gobjSetMidProc(arg0, battleMgrStepMain);
        D_801BCC21 = 5;
    }
}
