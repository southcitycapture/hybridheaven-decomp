#include "common.h"
extern u8 gGameWork[];
extern u8 D_801BC03C[];
extern void gobjSetMidProc(void *obj, void *fn);
extern s32 demoGetMode(void);
typedef struct battleMgrSetupGauge_StructO { u8 pad[0x90]; u8 unk90; u8 pad2[0x9C-0x91]; s32 unk9C; } battleMgrSetupGauge_StructO;
void battleMgrSetupGauge(battleMgrSetupGauge_StructO *arg0, s32 arg1);
extern void battleFighterInitFromSave(void *);
typedef struct battleMgrCountTime_Struct {
    u8 pad0[0x16];
    u8 unk16;
    u8 pad1[0x24 - 0x17];
    u32 unk24;
} battleMgrCountTime_Struct;
extern battleMgrCountTime_Struct gBattleModeRecord;
typedef struct battleMgrRequestNextRoom_Struct {
    u8 pad0[0x12];
    u16 unk12;
    u16 unk14;
    u8 unk16;
    u8 unk17;
    u8 pad1[0x22 - 0x18];
    u8 unk22;
} battleMgrRequestNextRoom_Struct;
#define s ((battleMgrRequestNextRoom_Struct *)&gBattleModeRecord)


typedef struct battleMgrInitBattle_StructBitsA { u8 a:1,b:2,c:4,d:1; } battleMgrInitBattle_StructBitsA;
typedef struct battleMgrInitBattle_StructBitsB { u8 a:1,b:2,c:2,d:3; } battleMgrInitBattle_StructBitsB;
typedef struct battleMgrInitBattle_StructBitsC { u8 e:3,f:1,rest:4; } battleMgrInitBattle_StructBitsC;
typedef struct battleMgrInitBattle_StructBitsD { u8 a:1,b:2,rest:5; } battleMgrInitBattle_StructBitsD;
typedef struct battleMgrInitBattle_StructG {
    u8 pad0[0x2C]; u16 unk2C; u8 pad2E[2]; u16 unk30;
    u8 pad32[0x44C - 0x32]; s16 unk44C, unk44E;
    u8 pad450[0x479 - 0x450]; u8 unk479; u8 pad47A[2];
    battleMgrInitBattle_StructBitsA unk47C;
    battleMgrInitBattle_StructBitsB unk47D;
    battleMgrInitBattle_StructBitsC unk47E;
    u8 pad47F[5]; battleMgrInitBattle_StructBitsD unk484;
    u8 pad485[0x784 - 0x485]; u8 unk784[0x2D];
    u8 pad7B1[0x815 - 0x7B1]; u8 unk815; u8 pad816[2];
    battleMgrInitBattle_StructBitsA unk818;
    battleMgrInitBattle_StructBitsB unk819;
    battleMgrInitBattle_StructBitsC unk81A;
    u8 pad81B[5]; battleMgrInitBattle_StructBitsD unk820;
    u8 pad821[0x1031 - 0x821]; u8 unk1031, unk1032;
} battleMgrInitBattle_StructG;
typedef struct battleMgrInitBattle_StructL { u8 unk0[0x14],unk14[6],unk1A[6],unk20,unk21,unk22; } battleMgrInitBattle_StructL;
typedef struct battleMgrInitBattle_StructO { u8 pad0[0x90],unk90,pad91[0xAE-0x91],unkAE,padAF[3],unkB2; } battleMgrInitBattle_StructO;
extern s32 battleModeCountCreatures(s32);
extern u16 gPlayerBattleStats[];
extern battleMgrInitBattle_StructL gBattleGrowthLog;
#define gg ((battleMgrInitBattle_StructG *)gGameWork)
void battleMgrInitBattle(battleMgrInitBattle_StructO *arg0, s32 arg1) {
    u8 i;
    s32 v;
    if (s->unk16 != 0) {
        v = s->unk16;
        if (v == 1) s->unk14 = 5;
        if (v == 2) s->unk14 = battleModeCountCreatures(0) - 2;
        if (s->unk22 == 0) {
            for (i = 0; i < 0x2D; i++) gg->unk784[i] = 0;
        }
        goto reset;
    }
reset:
    arg0->unkAE = 0;
    arg0->unkB2 = 0;
    arg0->unk90 = 0;
    battleFighterInitFromSave(D_801BC03C);
    if (s->unk22 == 0 && s->unk16 != 0) gg->unk44E = gg->unk44C;
    gg->unk47C.a = 0;
    gg->unk47C.b = 0;
    gg->unk47C.c = 0;
    gg->unk47C.d = 0;
    gg->unk47D.a = 0;
    gg->unk47E.f = 0;
    gg->unk47D.b = 0;
    gg->unk47D.c = 0;
    gg->unk47D.d = 0;
    gg->unk47E.e = 0;
    gg->unk484.a = 0;
    gg->unk484.b = 0;
    gg->unk818.a = 0;
    gg->unk818.b = 0;
    gg->unk818.c = 0;
    gg->unk818.d = 0;
    gg->unk819.a = 0;
    gg->unk81A.f = 0;
    gg->unk819.b = 0;
    gg->unk819.c = 0;
    gg->unk819.d = 0;
    gg->unk81A.e = 0;
    gg->unk820.a = 0;
    gg->unk820.b = 0;
    gg->unk479 = (gg->unk30 + 0x80) & 0xFF;
    gg->unk815 = gg->unk30 & 0xFF;
    gg->unk1032 = 0;
    if (gPlayerBattleStats[2] < 0xFFFF && demoGetMode() != 2 &&
        (s->unk16 == 0 || (s->unk16 != 0 && s->unk17 != 0)) && gg->unk2C != 0xA) gPlayerBattleStats[2]++;
    for (i = 0; i < 0x14; i++) gBattleGrowthLog.unk0[i] = 0;
    for (i = 0; i < 6; i++) gBattleGrowthLog.unk14[i] = 0;
    for (i = 0; i < 6; i++) gBattleGrowthLog.unk1A[i] = 0;
    gBattleGrowthLog.unk20 = gBattleGrowthLog.unk21 = gBattleGrowthLog.unk22 = 0;
    gobjSetMidProc(arg0, battleMgrSetupGauge);
    gg->unk1031 = 1;
}
