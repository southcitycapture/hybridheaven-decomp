#include "common.h"
struct battleFighterStartCommand11_Struct {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0xEC - 0xE0];
    s32 unkEC;
    u8 pad2[0x1031 - 0xF0];
    u8 unk1031;
};
extern struct battleFighterStartCommand11_Struct gGameWork;
typedef struct {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 padE0[0x1031 - 0xE0];
    u8 unk1031;
} battleFighterControl_Dev;
#define DEV ((battleFighterControl_Dev *)&gGameWork)
struct battleFighterQuickStep_Struct {
    u8 pad0[0x2];
    s16 unk2;
    u8 pad1[0x30 - 0x4];
    u16 unk30;
    u8 unk32;
    u8 pad2[0x328 - 0x33];
    u8 unk328;
    u8 pad3[0x392 - 0x329];
    u8 unk392;
};
extern struct battleFighterQuickStep_Struct D_801BC03C;
extern struct battleFighterQuickStep_Struct D_801BC3D8;
extern void gobjSetMidProc(s32 arg0, void *arg1);
extern void battleFighterSetCamFollow(s32, s32);

extern void gobjDestroy();
extern s32 battleRobotExplodeStep();
extern s32 fxCreatureDissolve();
extern u8 objCommonHumanDestruct[];
typedef struct {
    u8 pad0[0x30];
    u8 x : 1;
    u8 f : 2;
    u8 y : 5;
} battleFighterDefeatDissolve_Struct;
typedef struct {
    u8 pad0[0x5C];
    s32 unk5C;
    u8 pad60[4];
    s32 unk64;
} battleFighterDefeatDissolve_StructActor;
#define ACTOR ((battleFighterDefeatDissolve_StructActor *)arg0)

void battleFighterDefeatDissolve(struct battleFighterQuickStep_Actor__battleFighterDownWaitEnd *arg0, s32 arg1) {
    battleFighterControl_Dev *dev = DEV;
    u8 *a3;
    u8 *v0;
    u8 t;
    s32 r;
extern void battleFighterSetCamFollow();

    s32 dc = dev->unkDC;
    s32 p5c = ACTOR->unk5C;

    if ((s32)arg0 == dc) {
        a3 = (u8 *)&D_801BC03C;
    } else {
        a3 = (u8 *)&D_801BC3D8;
    }
    if ((s32)arg0 != dc) {
        v0 = (u8 *)&D_801BC03C;
    } else {
        v0 = (u8 *)&D_801BC3D8;
    }
    t = *(u16 *)(p5c + 0xE) & 0xFF;
    if (gGameWork.unk1031 != 0xF) {
        battleFighterSetCamFollow(arg0, 0, &gGameWork, a3);
        if ((v0[0x30] & 1) != 1) {
            if (t == 0xF4 || t == 0xF5 || t == 0xF6) {
                r = battleRobotExplodeStep(arg0);
            } else {
                r = fxCreatureDissolve(arg0, 0xFF, 0x40, a3);
            }
            if (r & 0xFF) {
                ((battleFighterDefeatDissolve_Struct *)a3)->f = 3;
                if (ACTOR->unk64 != 0) {
                    gobjDestroy(ACTOR->unk64);
                    ACTOR->unk64 = 0;
                }
                gobjSetMidProc((s32)arg0, objCommonHumanDestruct);
            }
        }
    }
}
