#include "common.h"
/* hh-bss-storage begin (tools/hh/bss_splits.json) */
u8 gBattleGrowthLog[0x28];
u64 D_80240758;
/* hh-bss-storage end */

extern s8 D_801BCC21;

typedef struct battleMgrCountTime_Struct {
    u8 pad0[0x16];
    u8 unk16;
    u8 pad1[0x24 - 0x17];
    u32 unk24;
} battleMgrCountTime_Struct;

extern battleMgrCountTime_Struct gBattleModeRecord;

void battleMgrCountTime(s32 arg0, s32 arg1) {
    if ((gBattleModeRecord.unk16 != 0 || (u8) D_801BCC21 == 5 || (u8) D_801BCC21 == 6 || (u8) D_801BCC21 == 7) && gBattleModeRecord.unk24 < 0xFFFFFFFFU) {
        gBattleModeRecord.unk24 = gBattleModeRecord.unk24 + 1;
    }
}

extern u64 D_80240758;
extern void gobjSetMidProc(void *obj, void *fn);
extern u64 func_80031190(void);
void battleMgrAllocMotionSlot(s32 arg0, s32 arg1);
extern s32 battleSetActive(s32);
extern void sndPlay(s32);
u64 D_80240758;

void battleMgrStart(s32 arg0, s32 arg1) {
    D_801BCC21 = 0;
    D_80240758 = func_80031190();
    battleSetActive(1);
    sndPlay(7);
    gobjSetMidProc((void *)arg0, battleMgrAllocMotionSlot);
}

#define battleMgrLoadMotionOverlay battleMgrLoadMotionOverlay__battleMgrAllocMotionSlot

extern s32 resFreeTop(void);
extern s32 resAllocTop(s32);
extern void gobjSetMidProc(void *obj, void *fn);
extern void battleMgrLoadMotionOverlay(s32 arg0, s32 arg1);

void battleMgrAllocMotionSlot(s32 arg0, s32 arg1) {
    resFreeTop();
    resAllocTop(0x36FC0);
    gobjSetMidProc((void *)arg0, battleMgrLoadMotionOverlay);
}
#undef battleMgrLoadMotionOverlay


extern s32 fileLoadThrottled(s32, s32, s32);
extern void battleMgrInitBattle();

void battleMgrLoadMotionOverlay(s32 arg0, s32 arg1) {
    if (fileLoadThrottled(arg0, 0x39, 1) != 0) {
        gobjSetMidProc((void *)arg0, battleMgrInitBattle);
    }
}

#define gBattleModeRecord gBattleModeRecord__battleMgrInitBattle
#define gPlayerBattleStats gPlayerBattleStats__battleMgrInitBattle
#define gGameWork gGameWork__battleMgrInitBattle
#define D_801BC03C D_801BC03C__battleMgrInitBattle
#define gBattleGrowthLog gBattleGrowthLog__battleMgrInitBattle
#define demoGetMode demoGetMode__battleMgrInitBattle
#define battleModeCountCreatures battleModeCountCreatures__battleMgrInitBattle
#define battleMgrCountTime_Struct battleMgrCountTime_Struct__battleMgrInitBattle
#define battleMgrSetupGauge battleMgrSetupGauge__battleMgrInitBattle
#define battleMgrSetupGauge_StructO battleMgrSetupGauge_StructO__battleMgrInitBattle
#define battleMgrRequestNextRoom_Struct battleMgrRequestNextRoom_Struct__battleMgrInitBattle
#define battleFighterInitFromSave battleFighterInitFromSave__battleMgrInitBattle
#define s ((battleMgrRequestNextRoom_Struct *)&gBattleModeRecord)
extern u8 gGameWork[];
extern u8 D_801BC03C[];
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
#undef s
#undef gg
#undef gBattleModeRecord
#undef gPlayerBattleStats
#undef gGameWork
#undef D_801BC03C
#undef gBattleGrowthLog
#undef demoGetMode
#undef battleModeCountCreatures
#undef battleMgrCountTime_Struct
#undef battleMgrSetupGauge
#undef battleMgrSetupGauge_StructO
#undef battleMgrRequestNextRoom_Struct
#undef battleFighterInitFromSave

extern u8 gGameWork[];

typedef struct battleMgrSetupGauge_StructC { u8 pad[0x63]; u8 unk63; } battleMgrSetupGauge_StructC;
typedef struct battleMgrSetupGauge_StructG {
    u8 pad0[0x2C]; u16 unk2C;
    u8 pad1[0xDC - 0x2E]; battleMgrSetupGauge_StructC *unkDC;
    u8 pad1b[0xEC - 0xE0]; battleMgrSetupGauge_StructC *unkEC;
    u8 pad1c[0x450 - 0xF0]; s16 unk450; s16 unk452;
    u8 pad2[0x4A2 - 0x454]; s16 unk4A2;
    u8 pad3[0x7EC - 0x4A4]; s16 unk7EC; s16 unk7EE;
    u8 pad4[0x83E - 0x7F0]; s16 unk83E;
    u8 pad5[0x1031 - 0x840]; u8 unk1031; u8 pad6[2]; u8 unk1034;
} battleMgrSetupGauge_StructG;
typedef struct battleMgrSetupGauge_StructO { u8 pad[0x90]; u8 unk90; u8 pad2[0x9C-0x91]; s32 unk9C; } battleMgrSetupGauge_StructO;

extern s32 gobjCreateChild(void *, void *);
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern s8 D_8023C264;
extern u8 D_8023C924[];
#define battleMgrLoadEffectsAndCpu battleMgrLoadEffectsAndCpu__decl67
extern u8 battleMgrLoadEffectsAndCpu[];
extern void battleFighterInitFromSave(void *);
extern void battleCopyPlayerFighterToOpponent();
extern void battleFighterInitEnemy(void *);
extern s16 battleFighterSineInit(void *);
extern void battleApplyStatBonus();
extern void battleFindDominantTechGroup(void *);
extern s32 gameFlag1ASet();
extern void func_80244410(void *);

#define G ((battleMgrSetupGauge_StructG *)gGameWork)

extern s32 demoGetMode();
void battleMgrSetupGauge(battleMgrSetupGauge_StructO *arg0, s32 arg1) {
    s32 v;

    if (arg0->unk90 == 0) {
        if ((G->unk2C == 0xA) || (G->unk2C == 0xB)) {
            arg0->unk90 = fileLoadThrottled((s32)arg0, 0x111, 0);
            return;
        }
        arg0->unk90 = fileLoadThrottled((s32)arg0, 0x10F, 0);
        return;
    }
    v = arg0->unk90;
    if (v == 1) {
        if ((gameFlag1ASet() != 0) || (G->unk2C == 0xA) || (G->unk2C == 0xB)) {
            if (fileLoadThrottled((s32)arg0, 0x110, 0) != 0) {
                arg0->unk90 = 3;
            }
        } else {
            arg0->unk90 = 3;
        }
    } else if ((G->unkDC->unk63 != 0) && (G->unkEC->unk63 != 0) && (v == 3)) {
        arg0->unk9C = gobjCreateChild(arg0, D_8023C924);
        if ((G->unk2C == 0xA) || (G->unk2C == 0xB)) {
            battleFighterInitFromSave(D_801BC3D8);
            func_80244410(D_801BC03C);
            func_80244410(D_801BC3D8);
            battleFindDominantTechGroup(G->unkDC);
            battleFindDominantTechGroup(G->unkEC);
        } else {
            battleFindDominantTechGroup(G->unkDC);
            battleCopyPlayerFighterToOpponent();
            battleFighterInitEnemy(G->unkEC);
            battleApplyStatBonus();
        }
        G->unk4A2 = battleFighterSineInit(D_801BC03C);
        G->unk83E = battleFighterSineInit(D_801BC3D8);
        v = G->unk1034;
        if (v == 1) {
            G->unk7EE = G->unk7EC;
        }
        if ((v == 2) || (demoGetMode() == 2)) {
            G->unk452 = G->unk450;
        }
        arg0->unk90 = 0;
        D_8023C264 = 0;
        gobjSetMidProc(arg0, battleMgrLoadEffectsAndCpu);
        G->unk1031 = 2;
    }
}
#undef battleMgrLoadEffectsAndCpu


s16 mathAtan2Tbl13(f32, f32);                        /* extern */
f32 func_8002FC20(f32);                             /* extern */

typedef struct battleUpdateFighterDistance_Vec {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} battleUpdateFighterDistance_Vec;

typedef struct battleUpdateFighterDistance_Node2 {
    u8 pad0[0x2C];
    battleUpdateFighterDistance_Vec *unk2C;
} battleUpdateFighterDistance_Node2;

typedef struct battleUpdateFighterDistance_Node1 {
    u8 pad0[0x24];
    battleUpdateFighterDistance_Node2 *unk24;
} battleUpdateFighterDistance_Node1;

typedef struct battleUpdateFighterDistance_Node0 {
    battleUpdateFighterDistance_Node1 *unk0;
} battleUpdateFighterDistance_Node0;

typedef struct battleUpdateFighterDistance_Glob {
    u8 pad0[0xE0];
    battleUpdateFighterDistance_Node2 *unkE0;
    u8 pad1[0x448 - 0xE4];
    battleUpdateFighterDistance_Node0 *unk448;
    u8 pad2[0xB84 - 0x44C];
    f32 unkB84;
    f32 unkB88;
    f32 unkB8C;
    f32 unkB90;
    f32 unkB94;
    s16 unkB98;
} battleUpdateFighterDistance_Glob;

#define P ((battleUpdateFighterDistance_Glob *)gGameWork)

void battleUpdateFighterDistance(void) {
    P->unkB84 = P->unk448->unk0->unk24->unk2C->unk4 - P->unkE0->unk2C->unk4;
    P->unkB88 = P->unk448->unk0->unk24->unk2C->unk8 - P->unkE0->unk2C->unk8;
    P->unkB8C = P->unk448->unk0->unk24->unk2C->unkC - P->unkE0->unk2C->unkC;
    P->unkB90 = P->unkB84 * P->unkB84 + P->unkB8C * P->unkB8C;
    P->unkB94 = func_8002FC20(P->unkB90);
    P->unkB90 = P->unkB90 + P->unkB88 * P->unkB88;
    P->unkB90 = func_8002FC20(P->unkB90);
    P->unkB98 = mathAtan2Tbl13(P->unkB84, P->unkB8C);
}

#define D_8008D558 D_8008D558__battleMgrLoadEffectsAndCpu
#define battleUpdateFighterDistance battleUpdateFighterDistance__battleMgrLoadEffectsAndCpu
#define battleMgrWaitStartTime battleMgrWaitStartTime__battleMgrLoadEffectsAndCpu
#define battleLoadCpuOverlay battleLoadCpuOverlay__battleMgrLoadEffectsAndCpu
extern u8 D_8008D558[];
void battleUpdateFighterDistance(void);


typedef struct battleMgrLoadEffectsAndCpu_Struct {
    u8 pad0[0x2C];
    u16 unk2C;
    u8 pad1[0xEC - 0x2E];
    void *unkEC;
    u8 pad2[0x181 - 0xF0];
    u8 unk181;
    u8 pad3[0x188 - 0x182];
    s32 unk188;
    u8 pad4[0x1031 - 0x18C];
    u8 unk1031;
} battleMgrLoadEffectsAndCpu_Struct;
extern void battleLoadCpuOverlay(void *);
extern void battleMgrWaitStartTime();

#define S (*(u8 *)&D_8023C264)
#define GG ((battleMgrLoadEffectsAndCpu_Struct *)gGameWork)

void battleMgrLoadEffectsAndCpu(s32 arg0, s32 arg1) {
    if (S == 0) {
        if (fileLoadThrottled(arg0, 0x1AA, 0) != 1) return;
        S++;
    }
    if (S == 1) {
        if (fileLoadThrottled(arg0, 0x1AB, 0) != 1) return;
        S++;
    }
    if (S == 2) {
        if (fileLoadThrottled(arg0, 0x1AC, 0) != 1) return;
        S++;
    }
    if (S == 3) {
        if (fileLoadThrottled(arg0, 0x1AD, 0) != 1) return;
        S++;
    }
    if (S == 4) {
        if (fileLoadThrottled(arg0, 0x1AF, 0) != 1) return;
        S++;
    }
    if (S == 5) {
        if (fileLoadThrottled(arg0, 0x1B0, 0) != 1) return;
        S++;
    }
    if (S == 6) {
        if (fileLoadThrottled(arg0, 0x1B1, 0) != 1) return;
        S++;
    }
    if (S == 7) {
        if (fileLoadThrottled(arg0, 0x1B2, 0) != 1) return;
        S++;
    }
    if (S == 8) {
        if (fileLoadThrottled(arg0, 0x1B3, 0) != 1) return;
        S++;
    }
    if (S == 9) {
        if (fileLoadThrottled(arg0, 0x1B4, 0) != 1) return;
        S++;
    }
    if (S == 10) {
        if (fileLoadThrottled(arg0, 0x1B5, 0) != 1) return;
        S++;
    }
    if (S == 11) {
        if (fileLoadThrottled(arg0, 0x1B6, 0) != 1) return;
        S++;
    }
    if (S == 12) {
        if (fileLoadThrottled(arg0, 0x1B7, 0) != 1) return;
        S++;
    }
    if (S == 13) {
        if (fileLoadThrottled(arg0, 0x1B8, 0) != 1) return;
        S++;
    }
    if (S == 14) {
        if (fileLoadThrottled(arg0, 0x125, 0) == 0) return;
        S++;
    }
    if (S == 15) {
        if (fileLoadThrottled(arg0, 0x127, 0) == 0) return;
        S++;
    }
    if (S == 16) {
        if (GG->unk2C == 4 || GG->unk2C == 5 || GG->unk2C == 0xF) {
            if (GG->unk188 != 0) return;
            if (GG->unk181 != 0) return;
            if (*(u32 *)(D_8008D558 + 0x28) > 0x2000) {
                GG->unk181 = 1;
                return;
            }
            GG->unk181 = 1;
            battleLoadCpuOverlay(GG->unkEC);
        }
        S++;
    }
    gobjSetMidProc((void *)arg0, battleMgrWaitStartTime);
    GG->unk1031 = 3;
    battleUpdateFighterDistance();
}
#undef S
#undef GG
#undef D_8008D558
#undef battleUpdateFighterDistance
#undef battleMgrWaitStartTime
#undef battleLoadCpuOverlay

/* Readonly diagnostics, formerly D_8023E940.s. */
const u8 D_8023E940[0x8] =
    "\n\000\000\000"
    "\000\000\000";

#define battleUpdateFighterDistance battleUpdateFighterDistance__battleMgrWaitStartTime
#define battleMgrWaitCamera battleMgrWaitCamera__battleMgrWaitStartTime
extern void battleUpdateFighterDistance();
void battleMgrWaitCamera(u8 *arg0, s32 arg1);

extern u64 func_80031190(void);
extern u64 func_80026F58(u64, u64);
extern u64 func_80026E58(u64, u64);
extern f64 func_80034C24();
extern u64 func_80034AB8(f64);
extern s32 demoGetMode(void);
extern void battlePlayBgm(void);

extern u64 D_80240758;

void battleMgrWaitStartTime(s32 arg0, s32 arg1) {
    u64 temp_ret;
    u64 temp_ret_2;
    u64 temp_ret_3;
    u64 temp_ret_4;

    battleUpdateFighterDistance();
    temp_ret = func_80031190();
    temp_ret_2 = func_80026F58(temp_ret - D_80240758, 0x40);
    temp_ret_3 = func_80026E58(temp_ret_2, 0xBB8);
    temp_ret_4 = func_80034AB8(func_80034C24(temp_ret_3) / 16666.666);
    if (temp_ret_4 >= 0x1F) {
        if ((gGameWork[0x181] == 0) && (gGameWork[0x182] == 0)) {
            if (demoGetMode() != 2) {
                battlePlayBgm();
            }
            gobjSetMidProc((void *) arg0, (void *) battleMgrWaitCamera);
        }
    }
}
#undef battleUpdateFighterDistance
#undef battleMgrWaitCamera

#define battleUpdateFighterDistance battleUpdateFighterDistance__battleMgrWaitCamera
#define battleMgrStartFight battleMgrStartFight__battleMgrWaitCamera

extern void battleUpdateFighterDistance();
extern void battleMgrStartFight();

void battleMgrWaitCamera(u8 *arg0, s32 arg1) {
    battleUpdateFighterDistance();
    if (gGameWork[0x299] != 0) {
        arg0[0x90] = 0;
        gGameWork[0x1031] = 4;
        gobjSetMidProc(arg0, battleMgrStartFight);
    }
}
#undef battleUpdateFighterDistance
#undef battleMgrStartFight

#define battleMgrStepMain battleMgrStepMain__battleMgrStartFight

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
extern u8 D_803896B4[];
extern u8 D_80389704[];
extern u8 D_80389718[];

void battleMgrStartFight(battleMgrStartFight_StructA *arg0, s32 arg1) {
    if (arg0->unk9C->unk90 != 0) {
        if ((D_801BBC1C != 0xA) && (D_801BBC1C != 0xB)) {
            battleCreateCpuObjects(*(s32 *)(gGameWork + 0xEC));
            if (*(u16 *)(gGameWork + 0x2C) == 0xF) {
                battleCreateCpuObjects(*(s32 *)(gGameWork + 0xDC));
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
#undef battleMgrStepMain

#define battleMgrJudgeKo battleMgrJudgeKo__battleMgrStepMain
#define battleMgrPaused battleMgrPaused__battleMgrStepMain

extern void battleCalcAttack();
extern void battleCalcDefense();
extern void battleCalcDelayRate();
extern void battleFighterSineUpdate();
extern void battleUpdatePartBreakTimers();
extern void battleUpdateStaminaRecovery();
extern void battleUpdatePowerCharge();
extern void battleUpdatePoison();
extern void battleUpdateStunTimer();
extern u8 D_80089474[];
extern u8 D_80389AE8[];
#define battleMgrStepSelect battleMgrStepSelect__decl415
extern u8 battleMgrStepSelect[];

struct battleMgrJudgeKo_Struct;
void battleMgrJudgeKo(struct battleMgrJudgeKo_Struct *arg0, s32 arg1);
void battleMgrPaused(s32 arg0, s32 arg1);

typedef struct battleMgrStepMain_Struct {
    u8 pad[0x94];
    u8 unk94;
    u8 pad2[0xA4 - 0x95];
    s32 unkA4;
} battleMgrStepMain_Struct;

void battleMgrStepMain(u8 *arg0, s32 arg1) {
    battleMgrStepMain_Struct *temp_v0;

    if (gGameWork[0x1031] == 0xF) {
        gGameWork[0x1031] = 5;
    }
    battleUpdateFighterDistance();
    battleCalcDelayRate(D_801BC03C);
    battleCalcDelayRate(D_801BC3D8);
    battleUpdatePartBreakTimers(D_801BC03C);
    battleUpdatePartBreakTimers(D_801BC3D8);
    battleUpdatePowerCharge(D_801BC03C);
    battleUpdatePowerCharge(D_801BC3D8);
    battleUpdateStaminaRecovery(D_801BC03C);
    battleUpdateStaminaRecovery(D_801BC3D8);
    battleFighterSineUpdate(D_801BC03C);
    battleFighterSineUpdate(D_801BC3D8);
    battleCalcAttack(D_801BC03C);
    battleCalcAttack(D_801BC3D8);
    battleCalcDefense(D_801BC03C);
    battleCalcDefense(D_801BC3D8);
    battleUpdatePoison(D_801BC03C);
    battleUpdatePoison(D_801BC3D8);
    battleUpdateStunTimer(D_801BC03C);
    battleUpdateStunTimer(D_801BC3D8);
    if (*(s16 *)&gGameWork[0x44E] <= 0 || *(s16 *)&gGameWork[0x7EA] <= 0) {
        if (*(s16 *)&gGameWork[0x44E] <= 0) {
            gGameWork[0x744] = 5;
            *(u16 *)&gGameWork[0x4EA] = 0xFFFF;
        } else {
            gGameWork[0xAE0] = 5;
            *(u16 *)&gGameWork[0x886] = 0xFFFF;
        }
        arg0[0xAE] = 1;
        gGameWork[0x1031] = 8;
        gobjSetMidProc(arg0, battleMgrJudgeKo);
        return;
    }
    if (gGameWork[0x1031] == 6) {
        gobjSetMidProc(arg0, battleMgrStepSelect);
        return;
    }
    if ((*(u16 *)&D_80089474[4] & 0x1000) && *(u16 *)&gGameWork[0x2C] != 0xA && *(u16 *)&gGameWork[0x2C] != 0xB && *(u16 *)&gGameWork[0x2C] != 0xF && gameFlag1ASet() == 0) {
        temp_v0 = (battleMgrStepMain_Struct *)gobjCreateChild(arg0, D_80389AE8);
        temp_v0->unkA4 = (s32)arg0;
        temp_v0->unk94 = 0;
        gGameWork[0x1031] = 0xF;
        gobjSetMidProc(arg0, battleMgrPaused);
    }
}
#undef battleMgrStepSelect
#undef battleMgrJudgeKo
#undef battleMgrPaused

#define B_801BBBF0 B_801BBBF0__battleMgrStepSelect
#define D_800058DC D_800058DC__battleMgrStepSelect
#define gTechTable gTechTable__battleMgrStepSelect
#define battleMgrStepMain battleMgrStepMain__battleMgrStepSelect
#define battleMgrExecAction battleMgrExecAction__battleMgrStepSelect
#define battleMgrPaused battleMgrPaused__battleMgrStepSelect
#define battleCommitCommandCost battleCommitCommandCost__battleMgrStepSelect
#define battleResolveDefense battleResolveDefense__battleMgrStepSelect
#define battleCountCommands battleCountCommands__battleMgrStepSelect
#define battleSetTechSkillTier battleSetTechSkillTier__battleMgrStepSelect
#define battleCmdGetHelpPage battleCmdGetHelpPage__battleMgrStepSelect
#define battleHideStatusMarks battleHideStatusMarks__battleMgrStepSelect
void battleMgrStepMain(u8 *arg0, s32 arg1);
void battleMgrPaused(s32 arg0, s32 arg1);


typedef struct battleMgrStepSelect_StructActor {
    u8 pad0[0x30]; u32 unk30;
    u8 pad1[0x9A-0x34]; s16 unk9A;
    u8 pad2[0x2D4-0x9C]; void *unk2D4;
    u8 unk2D8, unk2D9; s8 unk2DA; u8 unk2DB, unk2DC, unk2DD, unk2DE, unk2DF;
    u8 unk2E0[8]; u8 unk2E8;
    u8 pad3[7]; u8 unk2F0;
    u8 pad4[7]; u8 unk2F8, unk2F9, unk2FA;
    u8 pad5[9]; u8 unk304;
    u8 pad6[0x375-0x305]; u8 unk375;
} battleMgrStepSelect_StructActor;
typedef struct battleMgrStepSelect_StructObj {
    u8 pad0[0x94]; u8 unk94, unk95; u8 pad1[2]; u8 unk98;
    u8 pad2[3]; s32 unk9C; u8 pad3[4]; void *unkA4;
    u8 pad4[0xB3-0xA8]; u8 unkB3;
} battleMgrStepSelect_StructObj;
typedef struct battleMgrStepSelect_StructFlags {
    u8 hi:1;
    u8 pad:6;
    u8 lo:1;
    u8 secondhi:1;
    u8 rest:7;
    u8 pad2[2];
} battleMgrStepSelect_StructFlags;
typedef struct battleMgrStepSelect_StructW { u32 b:1; } battleMgrStepSelect_StructW;
typedef struct battleMgrStepSelect_StructGlobal {
    u8 pad0[0x2C]; u16 mode;
    u8 pad1[0x47C-0x2E]; battleMgrStepSelect_StructFlags f1;
    u8 pad2[0x818-0x480]; battleMgrStepSelect_StructFlags f2;
    u8 pad3[0x1030-0x81C]; u8 side, state, active;
} battleMgrStepSelect_StructGlobal;
extern battleMgrStepSelect_StructGlobal B_801BBBF0;
#define H (&B_801BBBF0)
extern u8 gTechTable[];
extern void battleMgrExecAction();
extern void battleHideStatusMarks();
extern void battleSetTechSkillTier();
extern void battleCountCommands();
extern void battleResolveDefense();
extern void battleCommitCommandCost();
extern s32 battleCmdGetHelpPage();
extern void D_800058DC();
typedef struct battleMgrStepSelect_StructS1 { u8 pad[0x47D]; s8 f:1; } battleMgrStepSelect_StructS1;
typedef struct battleMgrStepSelect_StructS2 { u8 pad[0x819]; s8 f:1; } battleMgrStepSelect_StructS2;
#define F1 (&H->f1)
#define F2 (&H->f2)

#undef B_801BBBF0
#undef D_800058DC
#undef gTechTable
#undef F1
#undef F2
#undef H
#undef battleMgrStepMain
#undef battleMgrExecAction
#undef battleMgrPaused
#undef battleCommitCommandCost
#undef battleResolveDefense
#undef battleCountCommands
#undef battleSetTechSkillTier
#undef battleCmdGetHelpPage
#undef battleHideStatusMarks
#define B_801BBBF0 B_801BBBF0__battleMgrStepSelect_83c3397c
#define D_800058DC D_800058DC__battleMgrStepSelect_83c3397c
#define gTechTable gTechTable__battleMgrStepSelect_83c3397c
#define battleMgrStepMain battleMgrStepMain__battleMgrStepSelect_83c3397c
#define battleMgrStepSelect_StructActor battleMgrStepSelect_StructActor__battleMgrStepSelect_83c3397c
#define battleMgrStepSelect_StructFlags battleMgrStepSelect_StructFlags__battleMgrStepSelect_83c3397c
#define battleMgrStepSelect_StructGlobal battleMgrStepSelect_StructGlobal__battleMgrStepSelect_83c3397c
#define battleMgrStepSelect_StructObj battleMgrStepSelect_StructObj__battleMgrStepSelect_83c3397c
#define battleMgrStepSelect_StructS1 battleMgrStepSelect_StructS1__battleMgrStepSelect_83c3397c
#define battleMgrStepSelect_StructS2 battleMgrStepSelect_StructS2__battleMgrStepSelect_83c3397c
#define battleMgrExecAction battleMgrExecAction__battleMgrStepSelect_83c3397c
#define battleMgrPaused battleMgrPaused__battleMgrStepSelect_83c3397c
#define battleCommitCommandCost battleCommitCommandCost__battleMgrStepSelect_83c3397c
#define battleResolveDefense battleResolveDefense__battleMgrStepSelect_83c3397c
#define battleCountCommands battleCountCommands__battleMgrStepSelect_83c3397c
#define battleSetTechSkillTier battleSetTechSkillTier__battleMgrStepSelect_83c3397c
#define battleCmdGetHelpPage battleCmdGetHelpPage__battleMgrStepSelect_83c3397c
#define battleHideStatusMarks battleHideStatusMarks__battleMgrStepSelect_83c3397c

void battleMgrStepMain(u8 *arg0, s32 arg1);
void battleMgrPaused(s32 arg0, s32 arg1);


typedef struct battleMgrStepSelect_StructActor {
    u8 pad0[0x30]; u32 unk30;
    u8 pad1[0x9A-0x34]; u16 unk9A;
    u8 pad2[0x2D4-0x9C]; void *unk2D4;
    u8 unk2D8, unk2D9; s8 unk2DA; u8 unk2DB, unk2DC, unk2DD, unk2DE, unk2DF;
    u8 unk2E0[8]; u8 unk2E8;
    u8 pad3[7]; u8 unk2F0;
    u8 pad4[7]; u8 unk2F8, unk2F9, unk2FA;
    u8 pad5[9]; u8 unk304;
    u8 pad6[0x375-0x305]; u8 unk375;
} battleMgrStepSelect_StructActor;
typedef struct battleMgrStepSelect_StructObj {
    u8 pad0[0x94]; u8 unk94, unk95; u8 pad1[2]; u8 unk98;
    u8 pad2[3]; s32 unk9C; u8 pad3[4]; void *unkA4;
    u8 pad4[0xB3-0xA8]; u8 unkB3;
} battleMgrStepSelect_StructObj;
typedef struct battleMgrStepSelect_StructFlags {
    u8 hi:1;
    u8 pad:6;
    u8 lo:1;
    u8 secondhi:1;
    u8 rest:7;
    u8 pad2[2];
} battleMgrStepSelect_StructFlags;
typedef struct battleMgrStepSelect_StructGlobal {
    u8 pad0[0x2C]; u16 mode;
    u8 pad1[0x47C-0x2E]; battleMgrStepSelect_StructFlags f1;
    u8 pad2[0x818-0x480]; battleMgrStepSelect_StructFlags f2;
    u8 pad3[0x1030-0x81C]; u8 side, state, active;
} battleMgrStepSelect_StructGlobal;
extern battleMgrStepSelect_StructGlobal B_801BBBF0;
#define H (&B_801BBBF0)
extern u8 gTechTable[];
extern void battleMgrExecAction();
extern void battleHideStatusMarks();
extern void battleSetTechSkillTier();
extern void battleCountCommands();
extern void battleResolveDefense();
extern void battleCommitCommandCost();
extern s32 battleCmdGetHelpPage();
extern void D_800058DC();
typedef struct battleMgrStepSelect_StructS1 { u8 pad[0x47D]; s8 f:1; } battleMgrStepSelect_StructS1;
typedef struct battleMgrStepSelect_StructS2 { u8 pad[0x819]; s8 f:1; } battleMgrStepSelect_StructS2;
#define F1 (&H->f1)
#define F2 (&H->f2)

void battleMgrStepSelect(battleMgrStepSelect_StructObj *arg0, s32 arg1) {
    battleMgrStepSelect_StructObj *obj;
    battleMgrStepSelect_StructActor *a;
    battleMgrStepSelect_StructActor *b;
    u8 i;

    a = (H->side == 0) ? (void *)D_801BC03C : (void *)D_801BC3D8;
    b = (H->side == 0) ? (void *)D_801BC3D8 : (void *)D_801BC03C;
    H->active = 1;
    if (((battleMgrStepSelect_StructS1 *)H)->f && ((battleMgrStepSelect_StructS2 *)H)->f) {
        arg0->unk98 = (u32)(b->unk30 << 11) >> 30;
        if (a->unk2D4 == NULL) a->unk2D4 = gTechTable;
        if (b->unk2D4 == NULL) b->unk2D4 = gTechTable;
        if (a->unk2D8 == 11) {
            battleHideStatusMarks(a, b);
            b->unk2D9 = b->unk2D8;
            b->unk2D8 = 20;
        }
        F1->lo = F2->lo = 1;
        F1->secondhi = F2->secondhi = 0;
        F1->hi = F2->hi = 1;
        a->unk2DB = b->unk2DB = 1;
        a->unk2DE = b->unk2DE = 0;
        a->unk2E8 = b->unk2E8 = 0;
        a->unk2F8 = b->unk2F8 = 0;
        a->unk9A = b->unk9A = 0;
        a->unk2F0 = b->unk2F0 = 0;
        a->unk2DD = b->unk2DD = 0;
        a->unk304 = b->unk304 = 0;
        a->unk2FA = b->unk2FA = 0;
        a->unk375 = b->unk375 = 0;
        battleSetTechSkillTier(a, b);
        for (i = 0; i < 8; i++) {
            a->unk2E0[i] = b->unk2E0[i] = 0;
        }
        battleCountCommands(a, b);
        battleResolveDefense();
        battleCommitCommandCost();
        arg0->unkB3 = 0;
        arg0->unk9C = 0;
        arg0->unk95 = 0;
        if (a->unk2D8 == 12 && a->unk2D9 >= 30) {
            a->unk2DA = 1;
            a->unk2FA = 1;
        }
        H->state = 7;
        D_800058DC(arg0, battleMgrExecAction, H);
    }
    if (H->state == 5) {
        D_800058DC(arg0, battleMgrStepMain, H);
        return;
    }
    if ((*(u16 *)(D_80089474+4) & 0x1000) && battleCmdGetHelpPage() &&
        H->mode != 10 && H->mode != 11 &&
        H->mode != 15 && !gameFlag1ASet()) {
        obj = (void *)gobjCreateChild(arg0, D_80389AE8);
        obj->unkA4 = arg0;
        obj->unk94 = 1;
        H->state = 15;
        D_800058DC(arg0, battleMgrPaused, H);
    }
}
#undef H
#undef F1
#undef F2
#undef B_801BBBF0
#undef D_800058DC
#undef gTechTable
#undef battleMgrStepMain
#undef battleMgrStepSelect_StructActor
#undef battleMgrStepSelect_StructFlags
#undef battleMgrStepSelect_StructGlobal
#undef battleMgrStepSelect_StructObj
#undef battleMgrStepSelect_StructS1
#undef battleMgrStepSelect_StructS2
#undef battleMgrExecAction
#undef battleMgrPaused
#undef battleCommitCommandCost
#undef battleResolveDefense
#undef battleCountCommands
#undef battleSetTechSkillTier
#undef battleCmdGetHelpPage
#undef battleHideStatusMarks
#define B_801BBBF0 B_801BBBF0__battleMgrStepSelect
#define D_800058DC D_800058DC__battleMgrStepSelect
#define gTechTable gTechTable__battleMgrStepSelect
#define F1 (&H->f1)
#define F2 (&H->f2)
#define H (&B_801BBBF0)
#define battleMgrStepMain battleMgrStepMain__battleMgrStepSelect
#define battleMgrExecAction battleMgrExecAction__battleMgrStepSelect
#define battleMgrPaused battleMgrPaused__battleMgrStepSelect
#define battleCommitCommandCost battleCommitCommandCost__battleMgrStepSelect
#define battleResolveDefense battleResolveDefense__battleMgrStepSelect
#define battleCountCommands battleCountCommands__battleMgrStepSelect
#define battleSetTechSkillTier battleSetTechSkillTier__battleMgrStepSelect
#define battleCmdGetHelpPage battleCmdGetHelpPage__battleMgrStepSelect
#define battleHideStatusMarks battleHideStatusMarks__battleMgrStepSelect
#undef H
#undef F1
#undef F2
#undef B_801BBBF0
#undef D_800058DC
#undef gTechTable
#undef battleMgrStepMain
#undef battleMgrExecAction
#undef battleMgrPaused
#undef battleCommitCommandCost
#undef battleResolveDefense
#undef battleCountCommands
#undef battleSetTechSkillTier
#undef battleCmdGetHelpPage
#undef battleHideStatusMarks

#define D_803896A0 D_803896A0__battleMgrExecAction
#define D_803896C8 D_803896C8__battleMgrExecAction
#define battleUpdateFighterDistance battleUpdateFighterDistance__battleMgrExecAction
#define battleMgrWaitTechList battleMgrWaitTechList__battleMgrExecAction
#define battleMgrJudgeAction battleMgrJudgeAction__battleMgrExecAction
#define battleMgrJudgeKo_Struct2 battleMgrJudgeKo_Struct2__battleMgrExecAction
#define battleMgrJudgeKo_Struct3 battleMgrJudgeKo_Struct3__battleMgrExecAction
#define battleMgrJudgeKo_Struct4 battleMgrJudgeKo_Struct4__battleMgrExecAction
#define battleMgrJudgeKo_Struct5 battleMgrJudgeKo_Struct5__battleMgrExecAction
#define battleHitCheckStrike battleHitCheckStrike__battleMgrExecAction
#define battleHitCheckTech battleHitCheckTech__battleMgrExecAction
#define battleHitCheckItem battleHitCheckItem__battleMgrExecAction
#define battleWallHitDamage battleWallHitDamage__battleMgrExecAction
#define battleHitCheckDefenseAnswer battleHitCheckDefenseAnswer__battleMgrExecAction
#define battleCountPartUse battleCountPartUse__battleMgrExecAction
#define battleSetStaminaDeficitPct battleSetStaminaDeficitPct__battleMgrExecAction
#define battleCheckPartBreaks battleCheckPartBreaks__battleMgrExecAction
#define battleGainAttackPartExp battleGainAttackPartExp__battleMgrExecAction
#define battleGainDefensePartExp battleGainDefensePartExp__battleMgrExecAction
#define battleLearnOpponentTechnique battleLearnOpponentTechnique__battleMgrExecAction
#define battleGrowTechSkillOnUse battleGrowTechSkillOnUse__battleMgrExecAction
#define battleLowerItemVulnerability battleLowerItemVulnerability__battleMgrExecAction
#define battleKeepComboMenuOpen battleKeepComboMenuOpen__battleMgrExecAction
void battleUpdateFighterDistance(void);
void battleMgrWaitTechList(s32 arg0, s32 arg1);
void battleMgrJudgeAction(u8 *arg0, s32 arg1);
typedef struct battleMgrJudgeKo_Struct2 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
} battleMgrJudgeKo_Struct2;
typedef struct battleMgrJudgeKo_Struct3 {
    u8 pad[0x2C];
    battleMgrJudgeKo_Struct2 *unk2C;
} battleMgrJudgeKo_Struct3;
typedef struct battleMgrJudgeKo_Struct4 {
    u8 pad[0x24];
    battleMgrJudgeKo_Struct3 *unk24;
} battleMgrJudgeKo_Struct4;
typedef struct battleMgrJudgeKo_Struct5 {
    battleMgrJudgeKo_Struct4 *unk0;
} battleMgrJudgeKo_Struct5;


typedef struct battleMgrExecAction_Actor {
    u8 pad0[0x9A]; u16 unk9A;
    u8 pad1[0x2D8 - 0x9C]; u8 unk2D8; u8 unk2D9; u8 unk2DA; u8 unk2DB;
    u8 pad2[0x2E0 - 0x2DC]; u8 unk2E0[8];
    u8 pad3[0x2FD - 0x2E8]; u8 unk2FD;
    u8 pad4[0x312 - 0x2FE]; s16 unk312;
    u8 pad5[0x375 - 0x314]; u8 unk375;
} battleMgrExecAction_Actor;
typedef struct battleMgrExecAction_Obj {
    u8 pad0[0x9C]; s32 unk9C; f32 unkA0; f32 unkA4; f32 unkA8; s16 unkAC;
    u8 pad1[0xB3 - 0xAE]; u8 unkB3;
} battleMgrExecAction_Obj;
typedef struct battleMgrExecAction_Ret {
    u8 pad0[0x96]; u8 unk96;
} battleMgrExecAction_Ret;
typedef struct battleMgrExecAction_Ret2 {
    u8 pad0[0xAC]; u8 unkAC;
} battleMgrExecAction_Ret2;
typedef struct battleMgrExecAction_Glob {
    u8 pad0[0x448]; battleMgrJudgeKo_Struct5 *unk448;
    u8 pad1[0x47C - 0x44C]; u8 unk47C;
    u8 pad2[0x72A - 0x47D]; u8 unk72A;
    u8 pad3[0x734 - 0x72B]; u8 unk734;
    u8 pad4[0x818 - 0x735]; u8 unk818;
    u8 pad5[0xAC6 - 0x819]; u8 unkAC6;
    u8 pad6[0xAD0 - 0xAC7]; u8 unkAD0;
    u8 pad7[0x1030 - 0xAD1]; u8 unk1030; u8 unk1031;
} battleMgrExecAction_Glob;
#define GL ((battleMgrExecAction_Glob *)gGameWork)
extern void battleSetStaminaDeficitPct();
extern void battleLowerItemVulnerability();
extern s32 battleGrowTechSkillOnUse();
extern void battleKeepComboMenuOpen();
extern s32 battleHitCheckStrike();
extern s32 battleWallHitDamage(void *);
extern s32 battleHitCheckTech();
extern s32 battleHitCheckItem();
extern s32 battleHitCheckDefenseAnswer();
extern u8 battleLearnOpponentTechnique();
extern void battleCheckPartBreaks();
extern u8 battleGainAttackPartExp();
extern u8 battleGainDefensePartExp();
extern void battleCountPartUse();
extern u8 D_803896A0[];
extern u8 D_803896C8[];

#undef D_803896A0
#undef D_803896C8
#undef GL
#undef battleUpdateFighterDistance
#undef battleMgrWaitTechList
#undef battleMgrJudgeAction
#undef battleMgrJudgeKo_Struct2
#undef battleMgrJudgeKo_Struct3
#undef battleMgrJudgeKo_Struct4
#undef battleMgrJudgeKo_Struct5
#undef battleHitCheckStrike
#undef battleHitCheckTech
#undef battleHitCheckItem
#undef battleWallHitDamage
#undef battleHitCheckDefenseAnswer
#undef battleCountPartUse
#undef battleSetStaminaDeficitPct
#undef battleCheckPartBreaks
#undef battleGainAttackPartExp
#undef battleGainDefensePartExp
#undef battleLearnOpponentTechnique
#undef battleGrowTechSkillOnUse
#undef battleLowerItemVulnerability
#undef battleKeepComboMenuOpen
#define D_803896A0 D_803896A0__battleMgrExecAction_589977fe
#define D_803896C8 D_803896C8__battleMgrExecAction_589977fe
#define battleUpdateFighterDistance battleUpdateFighterDistance__battleMgrExecAction_589977fe
#define battleMgrExecAction_Actor battleMgrExecAction_Actor__battleMgrExecAction_589977fe
#define battleMgrExecAction_Glob battleMgrExecAction_Glob__battleMgrExecAction_589977fe
#define battleMgrExecAction_Obj battleMgrExecAction_Obj__battleMgrExecAction_589977fe
#define battleMgrExecAction_Ret battleMgrExecAction_Ret__battleMgrExecAction_589977fe
#define battleMgrExecAction_Ret2 battleMgrExecAction_Ret2__battleMgrExecAction_589977fe
#define battleMgrWaitTechList battleMgrWaitTechList__battleMgrExecAction_589977fe
#define battleMgrJudgeAction battleMgrJudgeAction__battleMgrExecAction_589977fe
#define battleMgrJudgeKo_Struct2 battleMgrJudgeKo_Struct2__battleMgrExecAction_589977fe
#define battleMgrJudgeKo_Struct3 battleMgrJudgeKo_Struct3__battleMgrExecAction_589977fe
#define battleMgrJudgeKo_Struct4 battleMgrJudgeKo_Struct4__battleMgrExecAction_589977fe
#define battleMgrJudgeKo_Struct5 battleMgrJudgeKo_Struct5__battleMgrExecAction_589977fe
#define battleHitCheckStrike battleHitCheckStrike__battleMgrExecAction_589977fe
#define battleHitCheckTech battleHitCheckTech__battleMgrExecAction_589977fe
#define battleHitCheckItem battleHitCheckItem__battleMgrExecAction_589977fe
#define battleWallHitDamage battleWallHitDamage__battleMgrExecAction_589977fe
#define battleHitCheckDefenseAnswer battleHitCheckDefenseAnswer__battleMgrExecAction_589977fe
#define battleCountPartUse battleCountPartUse__battleMgrExecAction_589977fe
#define battleSetStaminaDeficitPct battleSetStaminaDeficitPct__battleMgrExecAction_589977fe
#define battleCheckPartBreaks battleCheckPartBreaks__battleMgrExecAction_589977fe
#define battleGainAttackPartExp battleGainAttackPartExp__battleMgrExecAction_589977fe
#define battleGainDefensePartExp battleGainDefensePartExp__battleMgrExecAction_589977fe
#define battleLearnOpponentTechnique battleLearnOpponentTechnique__battleMgrExecAction_589977fe
#define battleGrowTechSkillOnUse battleGrowTechSkillOnUse__battleMgrExecAction_589977fe
#define battleLowerItemVulnerability battleLowerItemVulnerability__battleMgrExecAction_589977fe
#define battleKeepComboMenuOpen battleKeepComboMenuOpen__battleMgrExecAction_589977fe
typedef struct battleMgrJudgeKo_Struct2 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
} battleMgrJudgeKo_Struct2;
typedef struct battleMgrJudgeKo_Struct3 {
    u8 pad[0x2C];
    battleMgrJudgeKo_Struct2 *unk2C;
} battleMgrJudgeKo_Struct3;
typedef struct battleMgrJudgeKo_Struct4 {
    u8 pad[0x24];
    battleMgrJudgeKo_Struct3 *unk24;
} battleMgrJudgeKo_Struct4;
typedef struct battleMgrJudgeKo_Struct5 {
    battleMgrJudgeKo_Struct4 *unk0;
} battleMgrJudgeKo_Struct5;

void battleUpdateFighterDistance(void);
void battleMgrWaitTechList(s32 arg0, s32 arg1);
void battleMgrJudgeAction(u8 *arg0, s32 arg1);


typedef struct battleMgrExecAction_Actor {
    u8 pad0[0x9A]; u16 unk9A;
    u8 pad1[0x2D8 - 0x9C]; u8 unk2D8; u8 unk2D9; u8 unk2DA; u8 unk2DB;
    u8 pad2[0x2E0 - 0x2DC]; u8 unk2E0[8];
    u8 pad3[0x2FD - 0x2E8]; u8 unk2FD;
    u8 pad4[0x312 - 0x2FE]; s16 unk312;
    u8 pad5[0x375 - 0x314]; u8 unk375;
} battleMgrExecAction_Actor;
typedef struct battleMgrExecAction_Obj {
    u8 pad0[0x9C]; s32 unk9C; f32 unkA0; f32 unkA4; f32 unkA8; s16 unkAC;
    u8 pad1[0xB3 - 0xAE]; u8 unkB3;
} battleMgrExecAction_Obj;
typedef struct battleMgrExecAction_Ret {
    u8 pad0[0x96]; u8 unk96;
} battleMgrExecAction_Ret;
typedef struct battleMgrExecAction_Ret2 {
    u8 pad0[0xAC]; u8 unkAC;
} battleMgrExecAction_Ret2;
typedef struct battleMgrExecAction_Glob {
    u8 pad0[0x448]; battleMgrJudgeKo_Struct5 *unk448;
    u8 pad1[0x47C - 0x44C]; u8 unk47C;
    u8 pad2[0x72A - 0x47D]; u8 unk72A;
    u8 pad3[0x734 - 0x72B]; u8 unk734;
    u8 pad4[0x818 - 0x735]; u8 unk818;
    u8 pad5[0xAC6 - 0x819]; u8 unkAC6;
    u8 pad6[0xAD0 - 0xAC7]; u8 unkAD0;
    u8 pad7[0x1030 - 0xAD1]; u8 unk1030; u8 unk1031;
} battleMgrExecAction_Glob;
#define GL ((battleMgrExecAction_Glob *)gGameWork)
extern void battleSetStaminaDeficitPct();
extern void battleLowerItemVulnerability();
extern s32 battleGrowTechSkillOnUse();
extern void battleKeepComboMenuOpen();
extern s32 battleHitCheckStrike();
extern s32 battleWallHitDamage(void *);
extern s32 battleHitCheckTech();
extern s32 battleHitCheckItem();
extern s32 battleHitCheckDefenseAnswer();
extern u8 battleLearnOpponentTechnique();
extern void battleCheckPartBreaks();
extern u8 battleGainAttackPartExp();
extern u8 battleGainDefensePartExp();
extern void battleCountPartUse();
extern u8 D_803896A0[];
extern u8 D_803896C8[];

void battleMgrExecAction(battleMgrExecAction_Obj *arg0, s32 arg1) {
    battleMgrExecAction_Ret *ret;
    battleMgrExecAction_Actor *a;
    battleMgrExecAction_Actor *b;
    u8 val;
    u8 v;
    u8 i;

    ret = NULL;
    if (GL->unk1030 == 0) {
        a = (battleMgrExecAction_Actor *)D_801BC03C;
    } else {
        a = (battleMgrExecAction_Actor *)D_801BC3D8;
    }
    if ((u32)GL >= 0 && GL->unk1030 == 0) {
        b = (battleMgrExecAction_Actor *)D_801BC3D8;
    } else {
        b = (battleMgrExecAction_Actor *)D_801BC03C;
    }
    val = 0;
    battleUpdateFighterDistance();
    if (!(GL->unk47C & 1) && !(GL->unk818 & 1)) {
        GL->unkAD0 = 0;
        GL->unkAC6 = GL->unkAD0;
        GL->unk734 = GL->unkAC6;
        GL->unk72A = GL->unk734;
        if (arg0->unk9C != 0) {
            battleSetStaminaDeficitPct(b);
            v = a->unk2FD;
            if (v < 0xFF) {
                a->unk2FD = v + 1;
            }
            if (a->unk2D8 == 0xC || a->unk2D8 == 0x13) {
                battleLowerItemVulnerability(a);
            }
        } else {
            b->unk312 = 0;
            b->unk2DB = 1;
            gobjCreateChild(arg0, D_803896C8);
        }
        if (a->unk2D8 >= 2 && a->unk2D8 < 8 && a->unk2DA == 0) {
            b->unk312 = 0;
            battleGrowTechSkillOnUse();
        }
        arg0->unkA0 = GL->unk448->unk0->unk24->unk2C->unk4;
        arg0->unkA4 = GL->unk448->unk0->unk24->unk2C->unk8;
        arg0->unkA8 = GL->unk448->unk0->unk24->unk2C->unkC;
        arg0->unkAC = GL->unk448->unk0->unk24->unk2C->unk12;
        if (a->unk2D8 == 9 && a->unk375 > 0) {
            battleKeepComboMenuOpen();
            gobjSetMidProc(arg0, battleMgrWaitTechList);
            return;
        }
        gobjSetMidProc(arg0, battleMgrJudgeAction);
        GL->unk1031 = 8;
        return;
    }
    if (a->unk2D8 < 2 || a->unk2D8 == 8 || a->unk2D8 == 9 || a->unk2D8 == 0xA) {
        ret = (battleMgrExecAction_Ret *)battleHitCheckStrike(arg0);
        battleWallHitDamage(arg0);
    } else if (a->unk2D8 == 2 || (a->unk2D8 >= 4 && a->unk2D8 < 8)) {
        ret = (battleMgrExecAction_Ret *)battleHitCheckTech(arg0);
    } else if (a->unk2D8 == 0xC || a->unk2D8 == 0x13) {
        ret = (battleMgrExecAction_Ret *)battleHitCheckItem(arg0);
    } else if (a->unk2D8 == 0xF) {
        ret = (battleMgrExecAction_Ret *)battleHitCheckDefenseAnswer(arg0);
    }
    if (ret != NULL) {
        arg0->unk9C = (s32)ret;
        if (arg0->unkB3 == 0) {
            ret = (battleMgrExecAction_Ret *)gobjCreateChild(arg0, D_803896C8);
        }
        if (GL->unk1030 != 0 && arg0->unkB3 == 0 && a->unk2D8 < 9) {
            ret->unk96 = battleLearnOpponentTechnique(arg0, ret);
        }
        if (a->unk2D8 < 9 || a->unk2D8 >= 0xB) {
            arg0->unkB3++;
        }
        if (a->unk2D8 < 0xB || a->unk2D8 == 0xF) {
            battleCheckPartBreaks(arg0, a);
            battleCheckPartBreaks(arg0, b);
            if (GL->unk1030 == 0) {
                val = battleGainAttackPartExp(a);
            } else {
                battleGainAttackPartExp(a);
                if (b->unk9A != 0) {
                    val = battleGainDefensePartExp();
                }
            }
            if (val != 0) {
                ((battleMgrExecAction_Ret2 *)gobjCreateChild(arg0, D_803896A0))->unkAC = val;
            }
            battleCountPartUse();
            battleGrowTechSkillOnUse();
            for (i = 0; i < 8; i++) {
                b->unk2E0[i] = 0;
                a->unk2E0[i] = b->unk2E0[i];
            }
        }
    }
}
#undef GL
#undef D_803896A0
#undef D_803896C8
#undef battleUpdateFighterDistance
#undef battleMgrExecAction_Actor
#undef battleMgrExecAction_Glob
#undef battleMgrExecAction_Obj
#undef battleMgrExecAction_Ret
#undef battleMgrExecAction_Ret2
#undef battleMgrWaitTechList
#undef battleMgrJudgeAction
#undef battleMgrJudgeKo_Struct2
#undef battleMgrJudgeKo_Struct3
#undef battleMgrJudgeKo_Struct4
#undef battleMgrJudgeKo_Struct5
#undef battleHitCheckStrike
#undef battleHitCheckTech
#undef battleHitCheckItem
#undef battleWallHitDamage
#undef battleHitCheckDefenseAnswer
#undef battleCountPartUse
#undef battleSetStaminaDeficitPct
#undef battleCheckPartBreaks
#undef battleGainAttackPartExp
#undef battleGainDefensePartExp
#undef battleLearnOpponentTechnique
#undef battleGrowTechSkillOnUse
#undef battleLowerItemVulnerability
#undef battleKeepComboMenuOpen
#define D_803896A0 D_803896A0__battleMgrExecAction
#define D_803896C8 D_803896C8__battleMgrExecAction
#define GL ((battleMgrExecAction_Glob *)gGameWork)
#define battleUpdateFighterDistance battleUpdateFighterDistance__battleMgrExecAction
#define battleMgrWaitTechList battleMgrWaitTechList__battleMgrExecAction
#define battleMgrJudgeAction battleMgrJudgeAction__battleMgrExecAction
#define battleMgrJudgeKo_Struct2 battleMgrJudgeKo_Struct2__battleMgrExecAction
#define battleMgrJudgeKo_Struct3 battleMgrJudgeKo_Struct3__battleMgrExecAction
#define battleMgrJudgeKo_Struct4 battleMgrJudgeKo_Struct4__battleMgrExecAction
#define battleMgrJudgeKo_Struct5 battleMgrJudgeKo_Struct5__battleMgrExecAction
#define battleHitCheckStrike battleHitCheckStrike__battleMgrExecAction
#define battleHitCheckTech battleHitCheckTech__battleMgrExecAction
#define battleHitCheckItem battleHitCheckItem__battleMgrExecAction
#define battleWallHitDamage battleWallHitDamage__battleMgrExecAction
#define battleHitCheckDefenseAnswer battleHitCheckDefenseAnswer__battleMgrExecAction
#define battleCountPartUse battleCountPartUse__battleMgrExecAction
#define battleSetStaminaDeficitPct battleSetStaminaDeficitPct__battleMgrExecAction
#define battleCheckPartBreaks battleCheckPartBreaks__battleMgrExecAction
#define battleGainAttackPartExp battleGainAttackPartExp__battleMgrExecAction
#define battleGainDefensePartExp battleGainDefensePartExp__battleMgrExecAction
#define battleLearnOpponentTechnique battleLearnOpponentTechnique__battleMgrExecAction
#define battleGrowTechSkillOnUse battleGrowTechSkillOnUse__battleMgrExecAction
#define battleLowerItemVulnerability battleLowerItemVulnerability__battleMgrExecAction
#define battleKeepComboMenuOpen battleKeepComboMenuOpen__battleMgrExecAction
#undef GL
#undef D_803896A0
#undef D_803896C8
#undef battleUpdateFighterDistance
#undef battleMgrWaitTechList
#undef battleMgrJudgeAction
#undef battleMgrJudgeKo_Struct2
#undef battleMgrJudgeKo_Struct3
#undef battleMgrJudgeKo_Struct4
#undef battleMgrJudgeKo_Struct5
#undef battleHitCheckStrike
#undef battleHitCheckTech
#undef battleHitCheckItem
#undef battleWallHitDamage
#undef battleHitCheckDefenseAnswer
#undef battleCountPartUse
#undef battleSetStaminaDeficitPct
#undef battleCheckPartBreaks
#undef battleGainAttackPartExp
#undef battleGainDefensePartExp
#undef battleLearnOpponentTechnique
#undef battleGrowTechSkillOnUse
#undef battleLowerItemVulnerability
#undef battleKeepComboMenuOpen


void battleMgrWaitTechList(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}

#define gPlayerParams gPlayerParams__battleMgrJudgeAction
#define gBattleModeRecord gBattleModeRecord__battleMgrJudgeAction
#define D_802176D0 D_802176D0__battleMgrJudgeAction
#define sndPlayMusic sndPlayMusic__battleMgrJudgeAction
#define hudGaugeStopAlarm hudGaugeStopAlarm__battleMgrJudgeAction
#define battleMgrCountTime_Struct battleMgrCountTime_Struct__battleMgrJudgeAction
#define battleMgrStepMain battleMgrStepMain__battleMgrJudgeAction
#define battleMgrBackToMain battleMgrBackToMain__battleMgrJudgeAction
#define battleMgrWaitStepD battleMgrWaitStepD__battleMgrJudgeAction
#define battleMgrWinWait battleMgrWinWait__battleMgrJudgeAction
#define battleMgrWaitLoss battleMgrWaitLoss__battleMgrJudgeAction
#define battleVsResultMenu battleVsResultMenu__battleMgrJudgeAction
#define battleVsResultMenu_Struct battleVsResultMenu_Struct__battleMgrJudgeAction
#define battleVsExitScene battleVsExitScene__battleMgrJudgeAction
#define battleSeriesLossStart battleSeriesLossStart__battleMgrJudgeAction
#define battleSaveResults battleSaveResults__battleMgrJudgeAction
#define battleAwardStatBonus battleAwardStatBonus__battleMgrJudgeAction
#define battleUseItem battleUseItem__battleMgrJudgeAction
#define battleShowStatusMarks battleShowStatusMarks__battleMgrJudgeAction
typedef struct battleMgrCountTime_Struct {
    u8 pad0[0x16];
    u8 unk16;
    u8 pad1[0x24 - 0x17];
    u32 unk24;
} battleMgrCountTime_Struct;
extern battleMgrCountTime_Struct gBattleModeRecord;
extern u8 D_802176D0[];
extern void hudGaugeStopAlarm();
void battleMgrStepMain(u8 *arg0, s32 arg1);
void battleMgrWaitLoss(s32 arg0, s32 arg1);
typedef struct battleVsResultMenu_Struct {
    u8 pad[0xA4];
    s16 unkA4;
    u8 pad2[2];
    u8 unkA8;
    u8 pad3[5];
    u8 unkAE;
    u8 pad4;
    s16 unkB0;
    u8 unkB2;
} battleVsResultMenu_Struct;
void battleVsResultMenu(battleVsResultMenu_Struct *arg0, s32 arg1);
void battleSeriesLossStart(s32 arg0, s32 arg1);
void battleSaveResults();
extern void battleAwardStatBonus();
extern s32 battleShowStatusMarks();
extern void battleUseItem(void *, u8 *);
extern void sndPlayMusic(s32);
extern u8 gPlayerParams[];
extern void battleMgrWaitStepD();
extern void battleMgrWinWait();
extern void battleMgrBackToMain();
extern void battleVsExitScene();

typedef struct battleMgrJudgeAction_Bits { u32 b : 1; u32 rest : 31; } battleMgrJudgeAction_Bits;
typedef struct battleMgrJudgeAction_Global {
    u8 pad0[0x2C]; u16 unk2C;
    u8 pad1[0x44E - 0x2E]; s16 unk44E;
    u8 pad2[0x47C - 0x450]; battleMgrJudgeAction_Bits unk47C;
    u8 pad3[0x7EA - 0x480]; s16 unk7EA;
    u8 pad4[0x818 - 0x7EC]; battleMgrJudgeAction_Bits unk818;
    u8 pad5[0x1030 - 0x81C]; u8 unk1030; u8 unk1031; u8 unk1032;
} battleMgrJudgeAction_Global;
#define GLOBAL934 ((battleMgrJudgeAction_Global *)gGameWork)

#undef gPlayerParams
#undef gBattleModeRecord
#undef D_802176D0
#undef GLOBAL934
#undef sndPlayMusic
#undef hudGaugeStopAlarm
#undef battleMgrCountTime_Struct
#undef battleMgrStepMain
#undef battleMgrBackToMain
#undef battleMgrWaitStepD
#undef battleMgrWinWait
#undef battleMgrWaitLoss
#undef battleVsResultMenu
#undef battleVsExitScene
#undef battleSeriesLossStart
#undef battleSaveResults
#undef battleAwardStatBonus
#undef battleUseItem
#undef battleShowStatusMarks
#define gPlayerParams gPlayerParams__battleMgrJudgeAction_01a33c7d
#define gBattleModeRecord gBattleModeRecord__battleMgrJudgeAction_01a33c7d
#define D_802176D0 D_802176D0__battleMgrJudgeAction_01a33c7d
#define sndPlayMusic sndPlayMusic__battleMgrJudgeAction_01a33c7d
#define hudGaugeStopAlarm hudGaugeStopAlarm__battleMgrJudgeAction_01a33c7d
#define battleMgrCountTime_Struct battleMgrCountTime_Struct__battleMgrJudgeAction_01a33c7d
#define battleMgrStepMain battleMgrStepMain__battleMgrJudgeAction_01a33c7d
#define battleMgrBackToMain battleMgrBackToMain__battleMgrJudgeAction_01a33c7d
#define battleMgrBackToMain_Struct battleMgrBackToMain_Struct__battleMgrJudgeAction_01a33c7d
#define battleMgrWaitStepD battleMgrWaitStepD__battleMgrJudgeAction_01a33c7d
#define battleMgrWaitStepD_Struct battleMgrWaitStepD_Struct__battleMgrJudgeAction_01a33c7d
#define battleMgrWinWait battleMgrWinWait__battleMgrJudgeAction_01a33c7d
#define battleMgrWaitLoss battleMgrWaitLoss__battleMgrJudgeAction_01a33c7d
#define battleVsResultMenu battleVsResultMenu__battleMgrJudgeAction_01a33c7d
#define battleVsExitScene battleVsExitScene__battleMgrJudgeAction_01a33c7d
#define battleSeriesLossStart battleSeriesLossStart__battleMgrJudgeAction_01a33c7d
#define battleSaveResults battleSaveResults__battleMgrJudgeAction_01a33c7d
#define battleAwardStatBonus battleAwardStatBonus__battleMgrJudgeAction_01a33c7d
#define battleUseItem battleUseItem__battleMgrJudgeAction_01a33c7d
#define battleShowStatusMarks battleShowStatusMarks__battleMgrJudgeAction_01a33c7d
typedef struct battleMgrCountTime_Struct {
    u8 pad0[0x16];
    u8 unk16;
    u8 pad1[0x24 - 0x17];
    u32 unk24;
} battleMgrCountTime_Struct;
extern battleMgrCountTime_Struct gBattleModeRecord;
extern u8 D_802176D0[];
extern void hudGaugeStopAlarm();
extern void battleMgrStepMain();
typedef struct battleMgrBackToMain_Struct {
    u8 pad[0xB0];
    s16 unkB0;
} battleMgrBackToMain_Struct;
void battleMgrBackToMain(battleMgrBackToMain_Struct *arg0, void *arg1);
typedef struct battleMgrWaitStepD_Struct {
    u8 pad0[0x9B];
    u8 unk9B;
    u8 pad1[0xAE - 0x9C];
    u8 unkAE;
    u8 unkAF;
    s16 unkB0;
} battleMgrWaitStepD_Struct;
void battleMgrWaitStepD(battleMgrWaitStepD_Struct *arg0, s32 arg1);
void battleMgrWinWait(struct battleMgrWaitStepD_Struct *arg0, s32 arg1);
void battleMgrWaitLoss(s32 arg0, s32 arg1);
extern u8 battleVsResultMenu[];
extern void battleVsExitScene();
void battleSeriesLossStart(s32 arg0, s32 arg1);
void battleSaveResults();
extern void battleAwardStatBonus();
extern s32 battleShowStatusMarks();
extern void battleUseItem(void *, u8 *);
extern void sndPlayMusic(s32);
extern u8 gPlayerParams[];

typedef struct battleMgrJudgeAction_StructBits {
    u32 b : 1;
    u32 rest : 31;
} battleMgrJudgeAction_StructBits;

typedef struct battleMgrJudgeAction_StructGlobal {
    u8 pad0[0x2C]; u16 unk2C;
    u8 pad1[0x44E - 0x2E]; s16 unk44E;
    u8 pad2[0x47C - 0x450]; battleMgrJudgeAction_StructBits unk47C;
    u8 pad3[0x7EA - 0x480]; s16 unk7EA;
    u8 pad4[0x818 - 0x7EC]; battleMgrJudgeAction_StructBits unk818;
    u8 pad5[0x1030 - 0x81C]; u8 unk1030; u8 unk1031; u8 unk1032;
} battleMgrJudgeAction_StructGlobal;
#define GLOBAL934 ((battleMgrJudgeAction_StructGlobal *)gGameWork)

void battleMgrJudgeAction(u8 *arg0, s32 arg1) {
    s32 count;
    u8 *a1;

    a1 = (GLOBAL934->unk1030 == 0) ? D_801BC03C : D_801BC3D8;
    GLOBAL934->unk1032 = 0;
    if (a1[0x2D8] == 0xB) {
        battleShowStatusMarks();
        battleUseItem(arg0, a1);
        if ((a1[0x2D9] == 0x13) && (a1[0x2DA] != 0)) {
            battleSaveResults();
            count = *(u16 *)&gPlayerParams[0x9A];
            if (count < 0xFFFF) {
                *(u16 *)&gPlayerParams[0x9A] = count + 1;
            }
            *(s16 *)&arg0[0xB0] = 5;
            GLOBAL934->unk1031 = 0xD;
            gobjSetMidProc(arg0, battleMgrWaitStepD);
            return;
        }
        GLOBAL934->unk1031 = 5;
        gobjSetMidProc(arg0, battleMgrStepMain);
        return;
    }
    if (GLOBAL934->unk2C != 0xA && GLOBAL934->unk2C != 0xB && GLOBAL934->unk2C != 0xF) {
        if (GLOBAL934->unk7EA <= 0) {
            GLOBAL934->unk1031 = 0xA;
            *(s16 *)&arg0[0xB0] = 5;
            gobjSetMidProc(arg0, battleMgrWinWait);
            return;
        }
        if (GLOBAL934->unk44E <= 0) {
            hudGaugeStopAlarm();
            battleAwardStatBonus();
            GLOBAL934->unk1031 = 0xB;
            if (gBattleModeRecord.unk16 == 2 && ((u8 *)&gBattleModeRecord)[0x17] != 0) {
                gobjSetMidProc(arg0, battleSeriesLossStart);
                return;
            }
            *(s32 *)&arg0[0x9C] = gobjCreateChild(arg0, D_802176D0);
            gobjSetMidProc(arg0, battleMgrWaitLoss);
            return;
        }
        gobjSetMidProc(arg0, battleMgrBackToMain);
        GLOBAL934->unk1031 = 9;
        *(s16 *)&arg0[0xB0] = 0;
        arg0[0xAE] = 0;
        GLOBAL934->unk818.b = 0;
        GLOBAL934->unk47C.b = GLOBAL934->unk818.b;
        return;
    }
    if (GLOBAL934->unk7EA <= 0 || GLOBAL934->unk44E <= 0) {
        if (GLOBAL934->unk2C == 0xF) {
            *(s16 *)&arg0[0xA4] = 2;
            gobjSetMidProc(arg0, battleVsExitScene);
            return;
        }
        GLOBAL934->unk1031 = 0xC;
        sndPlayMusic(0x6C7);
        gobjSetMidProc(arg0, battleVsResultMenu);
        return;
    }
    gobjSetMidProc(arg0, battleMgrBackToMain);
    GLOBAL934->unk1031 = 9;
    *(s16 *)&arg0[0xB0] = 0;
    arg0[0xAE] = 0;
    GLOBAL934->unk818.b = 0;
    GLOBAL934->unk47C.b = GLOBAL934->unk818.b;
}
#undef GLOBAL934
#undef gPlayerParams
#undef gBattleModeRecord
#undef D_802176D0
#undef sndPlayMusic
#undef hudGaugeStopAlarm
#undef battleMgrCountTime_Struct
#undef battleMgrStepMain
#undef battleMgrBackToMain
#undef battleMgrBackToMain_Struct
#undef battleMgrWaitStepD
#undef battleMgrWaitStepD_Struct
#undef battleMgrWinWait
#undef battleMgrWaitLoss
#undef battleVsResultMenu
#undef battleVsExitScene
#undef battleSeriesLossStart
#undef battleSaveResults
#undef battleAwardStatBonus
#undef battleUseItem
#undef battleShowStatusMarks
#define gPlayerParams gPlayerParams__battleMgrJudgeAction
#define gBattleModeRecord gBattleModeRecord__battleMgrJudgeAction
#define D_802176D0 D_802176D0__battleMgrJudgeAction
#define GLOBAL934 ((battleMgrJudgeAction_Global *)gGameWork)
#define sndPlayMusic sndPlayMusic__battleMgrJudgeAction
#define hudGaugeStopAlarm hudGaugeStopAlarm__battleMgrJudgeAction
#define battleMgrCountTime_Struct battleMgrCountTime_Struct__battleMgrJudgeAction
#define battleMgrStepMain battleMgrStepMain__battleMgrJudgeAction
#define battleMgrBackToMain battleMgrBackToMain__battleMgrJudgeAction
#define battleMgrWaitStepD battleMgrWaitStepD__battleMgrJudgeAction
#define battleMgrWinWait battleMgrWinWait__battleMgrJudgeAction
#define battleMgrWaitLoss battleMgrWaitLoss__battleMgrJudgeAction
#define battleVsResultMenu battleVsResultMenu__battleMgrJudgeAction
#define battleVsExitScene battleVsExitScene__battleMgrJudgeAction
#define battleSeriesLossStart battleSeriesLossStart__battleMgrJudgeAction
#define battleSaveResults battleSaveResults__battleMgrJudgeAction
#define battleAwardStatBonus battleAwardStatBonus__battleMgrJudgeAction
#define battleUseItem battleUseItem__battleMgrJudgeAction
#define battleShowStatusMarks battleShowStatusMarks__battleMgrJudgeAction
#undef GLOBAL934
#undef gPlayerParams
#undef gBattleModeRecord
#undef D_802176D0
#undef sndPlayMusic
#undef hudGaugeStopAlarm
#undef battleMgrCountTime_Struct
#undef battleMgrStepMain
#undef battleMgrBackToMain
#undef battleMgrWaitStepD
#undef battleMgrWinWait
#undef battleMgrWaitLoss
#undef battleVsResultMenu
#undef battleVsResultMenu_Struct
#undef battleVsExitScene
#undef battleSeriesLossStart
#undef battleSaveResults
#undef battleAwardStatBonus
#undef battleUseItem
#undef battleShowStatusMarks

#define battleMgrWinWait battleMgrWinWait__battleMgrJudgeKo
#define battleMgrWaitLoss battleMgrWaitLoss__battleMgrJudgeKo
#define battleSeriesLossStart battleSeriesLossStart__battleMgrJudgeKo

typedef struct battleMgrJudgeKo_Struct {
    u8 pad[0xA0];
    f32 unkA0;
    f32 unkA4;
    f32 unkA8;
    s16 unkAC;
    u8 padAE[2];
    s16 unkB0;
} battleMgrJudgeKo_Struct;

typedef struct battleMgrJudgeKo_Struct2 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
} battleMgrJudgeKo_Struct2;
typedef struct battleMgrJudgeKo_Struct3 {
    u8 pad[0x2C];
    battleMgrJudgeKo_Struct2 *unk2C;
} battleMgrJudgeKo_Struct3;
typedef struct battleMgrJudgeKo_Struct4 {
    u8 pad[0x24];
    battleMgrJudgeKo_Struct3 *unk24;
} battleMgrJudgeKo_Struct4;
typedef struct battleMgrJudgeKo_Struct5 {
    battleMgrJudgeKo_Struct4 *unk0;
} battleMgrJudgeKo_Struct5;

struct battleMgrWaitStepD_Struct;
void battleMgrWinWait(struct battleMgrWaitStepD_Struct *arg0, s32 arg1);
void battleMgrWaitLoss(s32 arg0, s32 arg1);
void battleSeriesLossStart(s32 arg0, s32 arg1);
extern void hudGaugeStopAlarm();
extern void battleAwardStatBonus();
extern u8 D_802176D0[];
#define battleVsResultMenu battleVsResultMenu__decl536
extern u8 battleVsResultMenu[];

void battleMgrJudgeKo(battleMgrJudgeKo_Struct *arg0, s32 arg1) {
    if (*(u16 *)(gGameWork + 0x2C) != 0xA && *(u16 *)(gGameWork + 0x2C) != 0xB) {
        if (*(s16 *)(gGameWork + 0x44E) <= 0) {
            hudGaugeStopAlarm();
            battleAwardStatBonus();
            gGameWork[0x1031] = 0xB;
            if (((u8 *)&gBattleModeRecord)[0x16] == 2 && ((u8 *)&gBattleModeRecord)[0x17] != 0) {
                gobjSetMidProc(arg0, battleSeriesLossStart);
                return;
            }
            gobjCreateChild(arg0, D_802176D0);
            gobjSetMidProc(arg0, battleMgrWaitLoss);
            return;
        }
        if (*(s16 *)(gGameWork + 0x7EA) <= 0) {
#define P (**(battleMgrJudgeKo_Struct5 **)(gGameWork + 0x448)).unk0->unk24->unk2C
            arg0->unkA0 = P->unk4;
            arg0->unkA4 = P->unk8;
            arg0->unkA8 = P->unkC;
            arg0->unkAC = P->unk12;
            arg0->unkB0 = 5;
            gGameWork[0x1031] = 0xA;
            gobjSetMidProc(arg0, battleMgrWinWait);
        }
    } else {
        gGameWork[0x1031] = 0xC;
        gobjSetMidProc(arg0, battleVsResultMenu);
    }
}
#undef battleVsResultMenu
#undef battleMgrWinWait
#undef battleMgrWaitLoss
#undef battleSeriesLossStart

#define battleMgrStepMain battleMgrStepMain__battleMgrBackToMain

extern void battleMgrStepMain();

typedef struct battleMgrBackToMain_Struct {
    u8 pad[0xB0];
    s16 unkB0;
} battleMgrBackToMain_Struct;

void battleMgrBackToMain(battleMgrBackToMain_Struct *arg0, void *arg1) {
    arg0->unkB0 = arg0->unkB0 - 1;
    if (arg0->unkB0 < 0) {
        D_801BCC21 = 5;
        gobjSetMidProc(arg0, battleMgrStepMain);
    }
}
#undef battleMgrStepMain

#define battleMgrStepEnd battleMgrStepEnd__battleMgrWaitStepD

typedef struct battleMgrWaitStepD_Struct {
    u8 pad0[0x9B];
    u8 unk9B;
    u8 pad1[0xAE - 0x9C];
    u8 unkAE;
    u8 unkAF;
    s16 unkB0;
} battleMgrWaitStepD_Struct;

extern void sndPlay2(s32);
extern s32 fileRelease(s32);
extern void battleMgrStepEnd();

void battleMgrWaitStepD(battleMgrWaitStepD_Struct *arg0, s32 arg1) {
    battleMgrWaitStepD_Struct *temp = arg0;

    if (arg0->unkAE != 0 && arg0->unkAF == 0 && arg0->unk9B == 0) {
        arg0->unkB0 = arg0->unkB0 - 1;
        if (arg0->unkB0 < 0) {
            arg0->unkB0 = 0x1E;
            sndPlay2(7);
            fileRelease(0x125);
            D_801BCC21 = 0xE;
            gobjSetMidProc(temp, battleMgrStepEnd);
        }
    }
}
#undef battleMgrStepEnd

#define battleMgrWinLoadResult battleMgrWinLoadResult__battleMgrWinWait

extern void battleMgrWinLoadResult();

void battleMgrWinWait(battleMgrWaitStepD_Struct *arg0, s32 arg1) {
    if (arg0->unkAE != 0 && arg0->unkAF == 0 && arg0->unk9B == 0) {
        arg0->unkB0 = arg0->unkB0 - 1;
        if (arg0->unkB0 < 0) {
            fileRelease(0x125);
            gobjSetMidProc(arg0, battleMgrWinLoadResult);
        }
    }
}
#undef battleMgrWinLoadResult

#define battleMgrWinWaitResult battleMgrWinWaitResult__battleMgrWinLoadResult

extern u8 D_80389B00[];
extern void battleMgrWinWaitResult();

typedef struct battleMgrWinLoadResult_Struct {
    u8 pad0[0x9C];
    s32 unk9C;
    u8 pad1[0xB3 - 0xA0];
    u8 unkB3;
} battleMgrWinLoadResult_Struct;

void battleMgrWinLoadResult(battleMgrWinLoadResult_Struct *arg0, s32 arg1) {
    if (fileLoadThrottled((s32)arg0, 0x129, 0) != 0) {
        arg0->unk9C = gobjCreateChild(arg0, D_80389B00);
        arg0->unkB3 = 0;
        gobjSetMidProc(arg0, battleMgrWinWaitResult);
    }
}
#undef battleMgrWinWaitResult

#define battleMgrStepEnd battleMgrStepEnd__battleMgrWinWaitResult

typedef struct battleMgrWinWaitResult_StructArg {
    u8 pad0[0xA0];
    f32 unkA0;
    f32 unkA4;
    s32 unkA8;
    s16 unkAC;
    u8 padAE[0xB0 - 0xAE];
    s16 unkB0;
    u8 padB2[0xB3 - 0xB2];
    u8 unkB3;
} battleMgrWinWaitResult_StructArg;

typedef struct battleMgrWinWaitResult_StructGlobal {
    u8 pad0[0x2C];
    u16 unk2C;
    u8 pad1[0x818 - 0x2E];
    s32 unk818;
    u8 pad2[0xEF0 - 0x81C];
    u16 unkEF0;
} battleMgrWinWaitResult_StructGlobal;

extern void battleMgrStepEnd();

extern s32 obj022CounterDecrement(void);
extern u8 battleDropItem(f32, f32, s32, s16, u8);
void battleUpdatePowerStocks();
void battleSaveResults();
void battleRaisePlayerLevel();

void battleMgrWinWaitResult(battleMgrWinWaitResult_StructArg *arg0, s32 arg1) {
    ((battleMgrWinWaitResult_StructGlobal *) gGameWork)->unkEF0 = ((battleMgrWinWaitResult_StructGlobal *) gGameWork)->unkEF0 | 0x10;
    if ((((u32) (((battleMgrWinWaitResult_StructGlobal *) gGameWork)->unk818 * 2) >> 0x1E) == 3) && (arg0->unkB3 != 0)) {
        if ((((battleMgrWinWaitResult_StructGlobal *) gGameWork)->unk2C != 5) && (((((battleMgrWinWaitResult_StructGlobal *) gGameWork)->unk2C != 0xA) != ((battleMgrWinWaitResult_StructGlobal *) gGameWork)->unk2C) != 0xB)) {
            battleDropItem(arg0->unkA0, arg0->unkA4, arg0->unkA8, arg0->unkAC, 1);
        }
        battleRaisePlayerLevel();
        battleUpdatePowerStocks();
        battleSaveResults();
        sndPlay2(7);
        D_801BCC21 = 0xE;
        arg0->unkB0 = 0x1E;
        obj022CounterDecrement();
        gobjSetMidProc(arg0, battleMgrStepEnd);
    }
}
#undef battleMgrStepEnd


void battleMgrWaitLoss(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}

#define D_80089356 D_80089356__battleVsResultMenu
#define gBattleModeRecord gBattleModeRecord__battleVsResultMenu
#define D_801BCAE0 D_801BCAE0__battleVsResultMenu
#define D_80389740 D_80389740__battleVsResultMenu
#define D_80389BA0 D_80389BA0__battleVsResultMenu
#define joyResetRepeatAll joyResetRepeatAll__battleVsResultMenu
#define battleMgrCountTime_Struct battleMgrCountTime_Struct__battleVsResultMenu
#define battleVsExitScene battleVsExitScene__battleVsResultMenu
extern s16 D_80089356;
typedef struct battleMgrCountTime_Struct {
    u8 pad0[0x16];
    u8 unk16;
    u8 pad1[0x24 - 0x17];
    u32 unk24;
} battleMgrCountTime_Struct;
extern battleMgrCountTime_Struct gBattleModeRecord;
extern void joyResetRepeatAll();


typedef struct battleVsResultMenu_Struct {
    u8 pad[0xA4];
    s16 unkA4;
    u8 pad2[2];
    u8 unkA8;
    u8 pad3[5];
    u8 unkAE;
    u8 pad4;
    s16 unkB0;
    u8 unkB2;
} battleVsResultMenu_Struct;
typedef struct battleVsResultMenu_StructGlobal {
    u8 unk0;
    u8 unk1;
    u8 pad[12];
    s8 unkE;
    s8 unkF;
} battleVsResultMenu_StructGlobal;
extern u16 D_801BCAE0;
extern u16 B_801BCAE0;
extern void battleVsExitScene();
extern u8 D_80389740[];
extern u8 D_80389BA0[];
#define STATE ((battleVsResultMenu_StructGlobal *)&gBattleModeRecord)

void battleVsResultMenu(battleVsResultMenu_Struct *arg0, s32 arg1) {
    s32 temp;
    battleVsResultMenu_Struct *obj;

    D_801BCAE0 = B_801BCAE0 | 0x10;
    if (arg0->unkAE != 0) {
        if (arg0->unkB2 == 0) {
            obj = (battleVsResultMenu_Struct *)gobjCreateChild(arg0, D_80389740);
            if (*(s16 *)(D_801BC3D8 + 2) <= 0) {
                obj->unkA8 = 0;
                STATE->unk0++;
                if (STATE->unk0 >= 100) {
                    STATE->unk0 = 99;
                }
            } else {
                obj->unkA8 = 1;
                STATE->unk1++;
                if (STATE->unk1 >= 100) {
                    STATE->unk1 = 99;
                }
            }
            gobjCreateChild(arg0, D_80389BA0);
            arg0->unkA4 = 0;
            arg0->unkB2++;
        }
        if (arg0->unkA4 & 0x80) {
            arg0->unkB0 = 0;
            D_80089356 = 0;
            joyResetRepeatAll();
            sndPlay2(7);
            temp = arg0->unkA4 & 0x7F;
            if (temp != 0) {
                if (temp == 1) {
                    STATE->unkF = 0;
                    STATE->unkE = STATE->unkF;
                } else {
                    STATE->unk0 = STATE->unk1 = 0;
                }
            }
            D_801BCC21 = 14;
            gobjSetMidProc(arg0, battleVsExitScene);
        }
    }
}
#undef STATE
#undef D_80089356
#undef gBattleModeRecord
#undef D_801BCAE0
#undef D_80389740
#undef D_80389BA0
#undef joyResetRepeatAll
#undef battleMgrCountTime_Struct
#undef battleVsExitScene


struct battleVsExitScene_Struct {
    u8 pad0[0xA4];
    s16 unkA4;
    u8 pad1[0xA];
    s16 unkB0;
};

extern void gobjDestroy(void *);
extern s32 roomRequestChange(s32, u16, s32, s32, s32);
extern u16 D_801BBBF4;

void battleVsExitScene(struct battleVsExitScene_Struct *arg0, s32 arg1) {
    s32 temp_v0;

    arg0->unkB0 = arg0->unkB0 + 1;
    if (arg0->unkB0 >= 0x1F) {
        temp_v0 = arg0->unkA4 & 0x7F;
        if (temp_v0 == 0) {
            roomRequestChange(0xB, D_801BBBF4, 5, 5, 0);
        } else if (temp_v0 == 1) {
            roomRequestChange(0xE, 0xC0, 1, 1, 0);
        } else {
            roomRequestChange(0xE, 0x73, 1, 1, 0);
        }
        gobjDestroy(arg0);
    }
}

#define battleMgrRequestNextRoom battleMgrRequestNextRoom__battleMgrStepEnd
void battleMgrRequestNextRoom(void *arg0, s32 arg1);

extern void joyResetRepeatAll();
extern s32 battleEndToField(void *);
extern s16 D_80089356;
extern u32 D_8023C268[];

typedef struct battleMgrStepEnd_Struct {
    u8 pad[0xB0];
    s16 unkB0;
} battleMgrStepEnd_Struct;

typedef struct battleMgrStepEnd_Args {
    u32 unk0;
    u32 unk4;
    u32 unk8;
    u32 unkC;
    u32 unk10;
} battleMgrStepEnd_Args;

battleMgrStepEnd_Struct *objCreate(void *, battleMgrStepEnd_Args, s32);

void battleMgrStepEnd(battleMgrStepEnd_Struct *arg0, s32 arg1) {
    gGameWork[0x1031] = 0xE;
    arg0->unkB0 = arg0->unkB0 - 1;
    if (arg0->unkB0 < 0) {
        if (*(u16 *)(gGameWork + 0x2C) == 5 || *(u16 *)(gGameWork + 0x2C) == 0xA ||
            *(u16 *)(gGameWork + 0x2C) == 0xB || *(u16 *)(gGameWork + 0x2C) == 0xF) {
            hudGaugeStopAlarm();
            D_80089356 = 0;
            joyResetRepeatAll();
            arg0->unkB0 = 0;
            gobjSetMidProc(arg0, battleMgrRequestNextRoom);
            return;
        }
        battleEndToField(arg0);
        gobjDestroy(arg0);
        objCreate(arg0, *(battleMgrStepEnd_Args *)D_8023C268, 3)->unkB0 = 0;
    }
}
#undef battleMgrRequestNextRoom


typedef struct battleMgrRequestNextRoom_Struct {
    u8 pad0[0x12];
    u16 unk12;
    u16 unk14;
    u8 unk16;
    u8 unk17;
    u8 pad1[0x22 - 0x18];
    u8 unk22;
} battleMgrRequestNextRoom_Struct;
typedef struct battleMgrRequestNextRoom_Struct2 {
    u8 pad[0x36];
    u16 unk36;
} battleMgrRequestNextRoom_Struct2;
extern battleMgrRequestNextRoom_Struct2 *D_801BBCDC;
#define s ((battleMgrRequestNextRoom_Struct *)&gBattleModeRecord)
extern void battleModeSetNextOpponent();
extern s32 battleModeGetOpponentRoom();

void battleMgrRequestNextRoom(void *arg0, s32 arg1) {
    u16 t;
    s32 k =s->unk16;

    if (k == 0) {
        t = D_801BBCDC->unk36;
        if (t == 0x31) {
            roomRequestChange(0x20, 0xF1, 4, 4, 0);
        } else if (t == 0x148) {
            roomRequestChange(0x20, 0x103, 4, 4, 0);
        } else if (t == 0x11D) {
            roomRequestChange(0x20, 0xF6, 4, 4, 0);
        } else if (t == 0x11E) {
            roomRequestChange(0x20, 0xF7, 4, 4, 0);
        } else if (t == 0x11B) {
            roomRequestChange(0x20, 0xFE, 4, 4, 0);
        } else {
            roomRequestChange(0xE, 0x73, 1, 1, 0);
        }
    } else {
        s->unk22 += 1;
        if (s->unk22 < s->unk14) {
            battleModeSetNextOpponent();
            roomRequestChange(0x20, battleModeGetOpponentRoom(), 5, 5, 0);
        } else if (s->unk17 != 0 && k == 2 && s->unk12 == 0x11B) {
            roomRequestChange(0x20, 0xC2, 1, 1, 0);
        } else {
            roomRequestChange(0x20, 0xC3, 1, 1, 0);
        }
    }
    gobjDestroy(arg0);
}

#define battleExitAllocFieldSlot battleExitAllocFieldSlot__battleExitReleaseFiles
extern void battleExitAllocFieldSlot(s32 arg0, s32 arg1);

void battleExitReleaseFiles(battleMgrWaitStepD_Struct *arg0, s32 arg1) {
    if (arg0->unkB0++ >= 6) {
        fileRelease(0x110);
        fileRelease(0x127);
        fileRelease(0x129);
        fileRelease(0x10F);
        fileRelease(0x111);
        fileRelease(0x1AA);
        fileRelease(0x1AB);
        fileRelease(0x1AC);
        fileRelease(0x1AD);
        fileRelease(0x1AF);
        fileRelease(0x1B0);
        fileRelease(0x1B1);
        fileRelease(0x1B2);
        fileRelease(0x1B3);
        fileRelease(0x1B4);
        fileRelease(0x1B5);
        fileRelease(0x1B6);
        fileRelease(0x1B7);
        fileRelease(0x1B8);
        gobjSetMidProc(arg0, battleExitAllocFieldSlot);
    }
}
#undef battleExitAllocFieldSlot

#define battleExitLoadFieldOverlay battleExitLoadFieldOverlay__battleExitAllocFieldSlot

extern void battleExitLoadFieldOverlay();

void battleExitAllocFieldSlot(s32 arg0, s32 arg1) {
    resFreeTop();
    resAllocTop(0x1A000);
    gobjSetMidProc((void *)arg0, (void *)battleExitLoadFieldOverlay);
}
#undef battleExitLoadFieldOverlay

#define battleExitFinish battleExitFinish__battleExitLoadFieldOverlay

extern void battleExitFinish();

void battleExitLoadFieldOverlay(s32 arg0, s32 arg1) {
    if (fileLoadThrottled(arg0, 0x38, 1) != 0) {
        gobjSetMidProc((void *)arg0, battleExitFinish);
    }
}
#undef battleExitFinish

extern u8 D_8008D558[];
extern s32 sndBgmRestore(void);
extern s32 battleSetActive(s32);
extern void obj022FlagSet(s32);

void battleExitFinish(s32 arg0, s32 arg1) {
    if (*(s32 *)(gGameWork + 0x188) == 0) {
        if (gGameWork[0x181] == 0) {
            if (*(u32 *)(D_8008D558 + 0x28) > 0x2000) {
                gGameWork[0x181] = 1;
                return;
            }
            gGameWork[0x181] = 1;
            sndBgmRestore();
            battleSetActive(0);
            hudGaugeStopAlarm();
            obj022FlagSet(0);
            gobjDestroy((void *)arg0);
        }
    }
}

#define gobjCreateChild gobjCreateChild__battleSeriesLossStart
#define battleSeriesLossShowWindow battleSeriesLossShowWindow__battleSeriesLossStart

extern s32 gobjCreateChild();
extern u8 gMsgDesc[];
extern void battleSeriesLossShowWindow(s32 arg0, s32 arg1);

void battleSeriesLossStart(s32 arg0, s32 arg1) {
    gobjCreateChild(arg0, gMsgDesc);
    gobjSetMidProc(arg0, battleSeriesLossShowWindow);
}
#undef gobjCreateChild
#undef battleSeriesLossShowWindow

#define battleSeriesLossWait battleSeriesLossWait__battleSeriesLossShowWindow
extern void pakScreenClear(void);
void battleSeriesLossWait(s32 arg0, s32 arg1);

extern void pakSaveMenuInit(void);
extern void winSet(u8, u8 *, ...);
extern u8 D_8023E8E0[];

void battleSeriesLossShowWindow(s32 arg0, s32 arg1) {
    pakScreenClear();
    pakSaveMenuInit();
    winSet(8, D_8023E8E0, 8, 8, 0x130, 0xE0, 8, 0, 0, 0, 0x80, 0, 0, 0, 0x80);
    gGameWork[0] = 1;
    gobjSetMidProc(arg0, battleSeriesLossWait);
}
#undef battleSeriesLossWait

#define battleSeriesLossExit battleSeriesLossExit__battleSeriesLossWait

extern s32 pakSaveMenuUpdate(void);
extern void battleSeriesLossExit();

void battleSeriesLossWait(s32 arg0, s32 arg1) {
    if (pakSaveMenuUpdate() != 0) {
        pakScreenClear();
        gobjSetMidProc(arg0, battleSeriesLossExit);
    }
}
#undef battleSeriesLossExit

#define gBattleModeRecord gBattleModeRecord__battleSeriesLossExit
#define gobjDestroy gobjDestroy__battleSeriesLossExit
#define roomRequestChange roomRequestChange__battleSeriesLossExit

extern void gobjDestroy(s32);
extern s32 roomRequestChange(u8, u16, u8, u8, u8);
extern u8 gBattleModeRecord[];

void battleSeriesLossExit(s32 arg0, s32 arg1)
{
  u32 var_v0;
  u8 *var_v1;
 var_v0 = 0; var_v1 = gBattleModeRecord;
  do
  {
    var_v0 = (var_v0 + 1) & 0xFF;
    *var_v1 = 0;
    var_v1 += 1;
  }
  while (var_v0 < 0x28U);
  roomRequestChange(0xE, 0x73, 1, 1, 0);
  sndPlay2(1);
  gobjDestroy(arg0);
}
#undef gBattleModeRecord
#undef gobjDestroy
#undef roomRequestChange


void battleMgrPaused(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}
