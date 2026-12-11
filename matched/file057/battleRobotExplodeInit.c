#include "common.h"
extern s32 D_8008DA88[];
extern s32 D_8038CFB0;
typedef struct battleRobotFragmentInit_SB { u8 pad0[4]; f32 unk4; u8 pad8[4]; f32 unkC; u8 pad10[0x20]; u32 unk30; } battleRobotFragmentInit_SB;
typedef struct battleRobotFragmentInit_SA { u8 pad[0x2C]; battleRobotFragmentInit_SB *unk2C; } battleRobotFragmentInit_SA;
extern struct battleRobotFragmentInit_SA *D_8038CFB4;
extern void gobjSetMidProc(void *, s32);
extern void (*D_803897C0)(void *);
extern s32 gobjCollectDobjs(void *);
extern void func_80020744();
typedef struct battleRobotExplodeFlash_StructP {
    u8 pad0[0x90];
    s16 unk90;
    u8 pad1[2];
    u8 unk94;
} battleRobotExplodeFlash_StructP;
void battleRobotExplodeFlash(battleRobotExplodeFlash_StructP *arg0, s32 arg1);


typedef struct battleRobotExplodeInit_StructData {
    u8 pad0[4];
    s32 *entries;
    u8 pad8[4];
    u16 count;
} battleRobotExplodeInit_StructData;

typedef struct battleRobotExplodeInit_StructSource {
    u8 pad0[0x24];
    s32 value;
    u8 pad28[0x34];
    battleRobotExplodeInit_StructData *data;
} battleRobotExplodeInit_StructSource;

typedef struct battleRobotExplodeInit_StructState {
    u8 pad0[0x24];
    s32 flags;
    u8 pad28[8];
    s32 callback;
    u8 pad34[0x14];
    u8 r, g, b, a;
} battleRobotExplodeInit_StructState;

typedef struct battleRobotExplodeInit_StructObject {
    u8 pad0[0x2C];
    battleRobotExplodeInit_StructState *state;
} battleRobotExplodeInit_StructObject;

typedef struct battleRobotExplodeInit_StructArg {
    u8 pad0[0x90];
    s16 unk90;
    u8 pad92[2];
    u8 unk94;
} battleRobotExplodeInit_StructArg;

extern u8 D_80389820[];

void battleRobotExplodeInit(battleRobotExplodeInit_StructArg *arg0, s32 arg1) {
    battleRobotExplodeInit_StructObject **object;
    battleRobotExplodeInit_StructSource *src;
    battleRobotExplodeInit_StructData *data;
    s32 *entries;

    src = (battleRobotExplodeInit_StructSource *)D_8038CFB0;
    data = src->data;
    entries = data->entries;
    D_8038CFB4 = (void *)src->value;
    arg0->unk90 = 0;
    arg0->unk94 = data->count;
    gobjCollectDobjs((void *)D_8038CFB0);
    for (arg1 = 1; arg1 < arg0->unk94; arg1 = (u8)(arg1 + 1)) {
        if (entries[arg1] >= 0) {
            battleRobotExplodeInit_StructState *state;
            object = &((battleRobotExplodeInit_StructObject **)D_8008DA88)[arg1];
            state = (*object)->state;
            state->flags |= 0x100;
            (*object)->state->callback = (s32)D_80389820 | 0x40000000;
            (*object)->state->r = 0;
            (*object)->state->g = 0;
            (*object)->state->b = 0;
            (*object)->state->a = 0xFF;
        }
    }
    func_80020744(0x138, arg1);
    gobjSetMidProc(arg0, battleRobotExplodeFlash);
}
