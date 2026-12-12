#include "common.h"
extern u8 gTechSkillTables[];


typedef struct { u8 b[0x9C]; u16 h; } saveUnpackPlayerData_StructA;
typedef struct { u8 b[7]; } saveUnpackPlayerData_StructB;
typedef struct { u8 a; u8 pad; u16 h; u8 c; u8 pad2; } saveUnpackPlayerData_StructC;
typedef struct { u8 pad[4]; u8 b; u8 pad2[3]; } saveUnpackPlayerData_StructD;
typedef struct { u8 pad[2]; u8 b; } saveUnpackPlayerData_StructE;

extern u8 gPlayerParams[];
extern u8 gBattleModeRecord[];
extern saveUnpackPlayerData_StructB gCustomCombosP1[];
extern saveUnpackPlayerData_StructD gItemInventory[];

void saveUnpackPlayerData(u8 **arg0) {
    u8 i;

    *(saveUnpackPlayerData_StructA *)gPlayerParams = *(saveUnpackPlayerData_StructA *)*arg0;
    *arg0 += 0x9E;
    for (i = 0; i < 0x56; i++) {
        ((saveUnpackPlayerData_StructC *)gTechSkillTables)[i].a = *(*arg0)++;
        ((saveUnpackPlayerData_StructC *)gTechSkillTables)[i].h = *(*arg0)++;
        ((saveUnpackPlayerData_StructC *)gTechSkillTables)[i].c = *(*arg0)++;
    }
    for (i = 0; i < 0x2D; i++) {
        gItemInventory[i].b = *(*arg0)++;
    }
    for (i = 0; i < 3; i++) {
        gCustomCombosP1[i] = *(saveUnpackPlayerData_StructB *)*arg0;
        *arg0 += 7;
    }
    for (i = 0; i < 6; i++) {
        ((saveUnpackPlayerData_StructE *)(gBattleModeRecord + i))->b = *(*arg0)++;
    }
}
