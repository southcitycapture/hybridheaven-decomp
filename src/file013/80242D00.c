#include "common.h"

extern f32 D_80249B30;
extern s32 gGobjCurrent;
extern s32 D_801BCC78;
extern s32 objStructStart(void *arg0, void *arg1);
extern s32 evtFlagTest(s32 arg0);
extern u8 D_80245E78[];
extern void gobjDestroy(void *arg0);
extern void gobjSetMidProc(s32 arg0, void (*arg1)());
extern void sndPlay(s32 arg0);
extern void sndPlayMusic(s32);
extern s32 sndBgmSave(void);
extern void objCommonHumanDestruct();
extern void fxSpawnJointSpark(s32 arg0, f32 arg1);
extern s32 kugutuScriptInit(void *, s32);
extern s32 kugutuActorsReady(void);
extern s32 kugutuScriptRun(void *, void *);
extern void obj034StartScript(s32 arg0, s32 arg1);
extern void obj034ScriptRun();


typedef struct func_80242D00_Struct {
    u8 pad[0x64];
    void *unk64;
} func_80242D00_Struct;


void func_80242D00(void) {
    void *temp_a0;

    fxSpawnJointSpark((s32)gGobjCurrent, 0.0f);
    temp_a0 = ((func_80242D00_Struct *)gGobjCurrent)->unk64;
    if (temp_a0 != NULL) {
        gobjDestroy(temp_a0);
        ((func_80242D00_Struct *)gGobjCurrent)->unk64 = NULL;
    }
}


extern s32 fxCreatureDissolve(void *, s32, s32);

void func_80242D50(void) {
    fxCreatureDissolve(gGobjCurrent, 0xFF, 0x40);
}


typedef struct obj034ScriptPlacePlayer_StructB {
    u8 pad0[0x4];
    f32 unk4;
    u8 pad8[0x4];
    f32 unkC;
} obj034ScriptPlacePlayer_StructB;

typedef struct obj034ScriptPlacePlayer_StructA {
    u8 pad0[0x2C];
    obj034ScriptPlacePlayer_StructB *unk2C;
} obj034ScriptPlacePlayer_StructA;

typedef struct obj034ScriptPlacePlayer_StructC {
    u8 pad0[0xE0];
    obj034ScriptPlacePlayer_StructA *unkE0;
    u8 pad1[0xB9A - 0xE4];
    u16 unkB9A;
} obj034ScriptPlacePlayer_StructC;

extern obj034ScriptPlacePlayer_StructC gGameWork;

#define gGameWork gGameWork__obj034ScriptPlacePlayer
#define obj034ScriptPlacePlayer_StructA obj034ScriptPlacePlayer_StructA__obj034ScriptPlacePlayer
#define obj034ScriptPlacePlayer_StructB obj034ScriptPlacePlayer_StructB__obj034ScriptPlacePlayer
#define obj034ScriptPlacePlayer_StructC obj034ScriptPlacePlayer_StructC__obj034ScriptPlacePlayer

typedef struct obj034ScriptPlacePlayer_StructB {
    u8 pad0[0x4];
    f32 unk4;
    u8 pad8[0x4];
    f32 unkC;
} obj034ScriptPlacePlayer_StructB;

typedef struct obj034ScriptPlacePlayer_StructA {
    u8 pad0[0x2C];
    obj034ScriptPlacePlayer_StructB *unk2C;
} obj034ScriptPlacePlayer_StructA;

typedef struct obj034ScriptPlacePlayer_StructC {
    u8 pad0[0xE0];
    obj034ScriptPlacePlayer_StructA *unkE0;
    u8 pad1[0xB9A - 0xE4];
    u16 unkB9A;
} obj034ScriptPlacePlayer_StructC;

extern obj034ScriptPlacePlayer_StructC gGameWork;
void obj034ScriptPlacePlayer(void) {
    gGameWork.unkE0->unk2C->unk4 = (537.0f);
    gGameWork.unkE0->unk2C->unkC = -328.0f;
    gGameWork.unkB9A = 0;
}
#undef gGameWork
#undef obj034ScriptPlacePlayer_StructA
#undef obj034ScriptPlacePlayer_StructB
#undef obj034ScriptPlacePlayer_StructC


typedef struct obj034Main_Struct {
    u8 pad0[0xA8];
    s16 unkA8;
} obj034Main_Struct;

extern void *modelCreate(void *, u16, u8, u8, s32);

void obj034Main(void *arg0, s32 arg1) {
    if (evtFlagTest(8) != 0) {
        gobjDestroy(arg0);
        return;
    }
    if (objStructStart(arg0, objCommonHumanDestruct) != 0) {
        sndBgmSave();
        sndPlay(7);
        ((obj034Main_Struct *) arg0)->unkA8 = 0x1E;
        modelCreate(arg0, 0x58, 2, 4, obj034StartScript);
    }
}



void obj034StartScript(s32 arg0, s32 arg1) {
    kugutuScriptInit(arg0, D_80245E78);
    D_801BCC78 = arg0;
    kugutuActorsReady();
    gobjSetMidProc(arg0, obj034ScriptRun);
}


typedef struct obj034ScriptRun_StructB {
    u8 pad[4];
    f32 x, y, z;
} obj034ScriptRun_StructB;
typedef struct obj034ScriptRun_StructA {
    u8 pad[0x2C];
    obj034ScriptRun_StructB *data;
} obj034ScriptRun_StructA;
typedef struct obj034ScriptRun_StructC {
    u8 pad[0x24];
    obj034ScriptRun_StructA *data;
    u8 pad28[0x80];
    u16 timer;
} obj034ScriptRun_StructC;


#define obj034ScriptRun_StructA obj034ScriptRun_StructA__obj034ScriptRun
#define obj034ScriptRun_StructB obj034ScriptRun_StructB__obj034ScriptRun
#define obj034ScriptRun_StructC obj034ScriptRun_StructC__obj034ScriptRun

typedef struct obj034ScriptRun_StructB {
    u8 pad[4];
    f32 x, y, z;
} obj034ScriptRun_StructB;
typedef struct obj034ScriptRun_StructA {
    u8 pad[0x2C];
    obj034ScriptRun_StructB *data;
} obj034ScriptRun_StructA;
typedef struct obj034ScriptRun_StructC {
    u8 pad[0x24];
    obj034ScriptRun_StructA *data;
    u8 pad28[0x80];
    u16 timer;
} obj034ScriptRun_StructC;

void obj034ScriptRun(obj034ScriptRun_StructC *arg0, s32 arg1) {
    u8 *temp_v0 = (u8 *)&gGameWork;
    u16 temp_t8;
    s32 temp_v1;

    *(s32 *)(temp_v0 + 0x1058) = (s32)(arg0->data->data->x * 1000.0f);
    *(s32 *)(temp_v0 + 0x105C) = (s32)(arg0->data->data->y * 1000.0f);
    *(s32 *)(temp_v0 + 0x1060) = (s32)(arg0->data->data->z * 1000.0f);
    temp_v1 = arg0->timer;
    if (temp_v1 != 0) {
        temp_t8 = temp_v1 - 1;
        arg0->timer = temp_t8;
        if (!(temp_t8 & 0xFFFF)) {
            sndPlayMusic(0x63);
        }
    }
    kugutuScriptRun(arg0, arg1);
}
#undef obj034ScriptRun_StructA
#undef obj034ScriptRun_StructB
#undef obj034ScriptRun_StructC


/* Original readonly objects; named loads retain their original addresses. */
/* hh-owned-pool obj034ScriptPlacePlayer 80249B30 80249B34 */
