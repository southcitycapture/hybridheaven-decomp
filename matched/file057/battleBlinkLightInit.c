#include "context.h"

typedef struct battleBlinkLightInit_StructCopy {
    s32 words[10];
} battleBlinkLightInit_StructCopy;
typedef struct battleBlinkLightInit_StructLeaf {
    u8 pad[0x34];
    void *unk34;
} battleBlinkLightInit_StructLeaf;
typedef struct battleBlinkLightInit_StructMid {
    u8 pad[0x2C];
    battleBlinkLightInit_StructLeaf *unk2C;
} battleBlinkLightInit_StructMid;
typedef struct battleBlinkLightInit_StructObj {
    u8 pad[0x24];
    battleBlinkLightInit_StructMid *unk24;
} battleBlinkLightInit_StructObj;
typedef struct battleBlinkLightInit_StructArg {
    u8 pad[0xC];
    battleBlinkLightInit_StructObj *unkC;
} battleBlinkLightInit_StructArg;
extern battleBlinkLightInit_StructCopy D_801BCD58;
extern battleBlinkLightInit_StructCopy D_8038CBC0;
extern battleBlinkLightInit_StructCopy D_8038CBE8;
extern u8 gBattleFighter0LightDl[];
extern u8 gBattleFighter1LightDl[];
extern void battleBlinkLightMain();

void battleBlinkLightInit(battleBlinkLightInit_StructArg *arg0, s32 arg1) {
    battleBlinkLightInit_StructCopy *dst;
    void *value;

    if (D_801BBCCC == (s32)arg0->unkC) {
        dst = &D_8038CBC0;
    } else {
        dst = &D_8038CBE8;
    }
    if (D_801BBCCC == (s32)arg0->unkC) {
        value = gBattleFighter0LightDl;
    } else {
        value = gBattleFighter1LightDl;
    }
    *dst = D_801BCD58;
    arg0->unkC->unk24->unk2C->unk34 = value;
    gobjSetMidProc(arg0, battleBlinkLightMain);
}
