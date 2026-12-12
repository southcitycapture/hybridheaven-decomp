#include "context.h"

typedef struct saveUnpackP2Data_StructA { s16 b[0x4F]; } saveUnpackP2Data_StructA;
typedef struct saveUnpackP2Data_StructB { u8 a; u8 pad; u16 b; u8 c; } saveUnpackP2Data_StructB;
typedef struct saveUnpackP2Data_StructC { u8 b[7]; } saveUnpackP2Data_StructC;

extern u8 D_8017DCDE[];
extern u8 gBattleModeRecord[];
extern saveUnpackP2Data_StructC gCustomCombosP2[];
extern u8 gTechSkillTables[];
extern u8 gGameWork[];

void saveUnpackP2Data(u8 **arg0) {
    u8 i;
    saveUnpackP2Data_StructB *p;

    *(saveUnpackP2Data_StructA *)D_8017DCDE = *(saveUnpackP2Data_StructA *)*arg0;
    *arg0 += 0x9E;
    for (i = 0; i < 0x56; i++) {
        p = (saveUnpackP2Data_StructB *)(gTechSkillTables + 0x204) + i;
        p->a = *(*arg0)++;
        p->b = *(*arg0)++;
        p->c = *(*arg0)++;
    }
    for (i = 0; i < 0x2D; i++) {
        (gGameWork + 0xB20)[i] = *(*arg0)++;
    }
    for (i = 0; i < 3; i++) {
        gCustomCombosP2[i] = *(saveUnpackP2Data_StructC *)*arg0;
        *arg0 += 7;
    }
    for (i = 0; i < 6; i++) {
        (gBattleModeRecord + 8)[i] = *(*arg0)++;
    }
}
