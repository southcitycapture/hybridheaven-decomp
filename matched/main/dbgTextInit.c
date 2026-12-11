#include "common.h"


typedef struct dbgTextInit_StructSub {
    u8 pad[4];
    u8 *unk4;
} dbgTextInit_StructSub;
typedef struct dbgTextInit_Struct {
    u8 pad[0x2C];
    dbgTextInit_StructSub *unk2C;
} dbgTextInit_Struct;
extern void dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void gobjSetMidProc(s32, void (*)(void));
extern void dbgTextUpdate();
extern u8 D_8004480C[];
extern u8 D_80090E50[];
extern u8 D_80090E56[];
extern u8 D_80090EAC[];
extern u8 D_80090F02[];
extern u8 D_80090F58[];
extern u8 D_80091CC8[];

void dbgTextInit(s32 arg0, dbgTextInit_Struct **arg1) {
    s32 i;

    for (i = 0; i < 40; i++) {
        dobjCreate(arg0, D_8004480C);
    }
    gobjCollectDobjs(arg0);
    for (i = 0; i < 40; i++) {
        D_80090E50[i * 0x56] = 0;
        arg1[i]->unk2C->unk4 = &D_80090E56[i * 0x56];
    }
    gobjSetMidProc(arg0, dbgTextUpdate);
}
