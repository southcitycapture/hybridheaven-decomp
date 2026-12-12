#include "context.h"
extern void gobjSetMidProc(void *, s32);

typedef struct battleStartFromField_StructObj {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad1[0x4C - 0x30];
    u8 unk4C, unk4D, unk4E, unk4F;
    u8 pad2[4];
    s32 unk54;
} battleStartFromField_StructObj;
typedef struct battleStartFromField_StructPos {
    u8 pad[0x30];
    f32 unk30, unk34, unk38, unk3C, unk40, unk44;
} battleStartFromField_StructPos;
typedef struct battleStartFromField_StructMid {
    u8 pad[0x2C];
    battleStartFromField_StructPos *unk2C;
} battleStartFromField_StructMid;
typedef struct battleStartFromField_StructGlobal {
    u8 pad0[0x58];
    s32 unk58;
    u8 pad1[0x1031 - 0x5C];
    u8 unk1031;
} battleStartFromField_StructGlobal;
extern void hudHpShow(void);
extern void *gobjCreateChild(void *, s32 *);
extern s32 camera_changeEX(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern void func_801C3B10(s32);
extern void battleFighterInit();
extern const u8 D_8018C734[];
extern u8 gBattleMgrDesc[];
extern s32 D_801BBCCC;
extern battleStartFromField_StructMid *D_801BBCD8;

s32 battleStartFromField(battleStartFromField_StructObj *arg0) {

    hudHpShow();
    ((battleStartFromField_StructGlobal *)&gGameWork)->unk1031 = 0;
    gobjCreateChild(((battleStartFromField_StructGlobal *)&gGameWork)->unk58, gBattleMgrDesc);
    camera_changeEX(D_8018C734, 0x674, arg0, 3, 1, 0.0f, D_801BBCD8->unk2C->unk30, D_801BBCD8->unk2C->unk34, D_801BBCD8->unk2C->unk38, 0.0f, D_801BBCD8->unk2C->unk3C, D_801BBCD8->unk2C->unk40, D_801BBCD8->unk2C->unk44, 0.0f, 35.0f, -1, -1);
    arg0->unk2C = 0x83E0;
    arg0->unk4C = 0xA;
    arg0->unk4D = 0x14;
    arg0->unk4E = 0xA;
    arg0->unk4F = 0;
    arg0->unk54 |= 0xE1;
    gobjSetMidProc((s32)arg0, (void *)battleFighterInit);
    func_801C3B10(0);
    gobjSetMidProc(D_801BBCCC, (void *)battleFighterInit);
    return 1;
}
