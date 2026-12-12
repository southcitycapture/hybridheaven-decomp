#include "common.h"
typedef struct savePointSaveMenuInit_Struct {
    u8 pad[6];
    u16 unk6;
    u16 unk8;
} savePointSaveMenuInit_Struct;
extern savePointSaveMenuInit_Struct gGameWork;
extern u8 D_803887E4[];
extern void *gobjCreateChild(s32, void *);
extern void gobjSetMidProc(void *, void *);
typedef struct savePointStepOff_Glob {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} savePointStepOff_Glob;
extern u16 motionBlendToAll(s32, s32, savePointStepOff_Glob, s32);
extern s32 itemObjBoxIsMoving(u16);
struct savePointWaitMotion_StructInner {
    u8 pad[0x1C];
    s32 unk1C;
};
struct savePointWaitMotion_Struct {
    u8 pad[0x5C];
    struct savePointWaitMotion_StructInner *unk5C;
};

typedef struct savePointHeal_Vec {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    s16 unkC;
    s16 unkE;
    s32 unk10;
} savePointHeal_Vec;

typedef struct savePointHeal_Obj {
    u8 pad0[0x1C];
    s32 unk1C;
} savePointHeal_Obj;

typedef struct savePointHeal_Arg0 {
    u8 pad0[0x5C];
    savePointHeal_Obj *unk5C;
} savePointHeal_Arg0;

typedef struct savePointHeal_D {
    u16 unk0;
    u16 unk2;
} savePointHeal_D;

typedef struct savePointHeal_Sub2 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
} savePointHeal_Sub2;

typedef struct savePointHeal_Sub {
    u8 pad0[0x2C];
    savePointHeal_Sub2 *unk2C;
} savePointHeal_Sub;

typedef struct savePointHeal_Glob {
    u8 pad0[0xE0];
    savePointHeal_Sub *unkE0;
} savePointHeal_Glob;

#define GL ((savePointHeal_Glob *)&gGameWork)

struct savePointWaitMotion_Struct;
void savePointWaitMotion(struct savePointWaitMotion_Struct *arg0, s32 arg1);
extern s32 D_8014B4A0(u16, f32 *);
extern u8 D_80388790[];
extern savePointStepOff_Glob D_80388784;
extern savePointHeal_D gPlayerParams;

void savePointHeal(savePointHeal_Arg0 *arg0, s32 arg1) {
    savePointHeal_Obj *sp34;
    savePointHeal_Vec vec;

    sp34 = arg0->unk5C;
    D_8014B4A0(gGameWork.unk8, (f32 *)&vec);
    GL->unkE0->unk2C->unk4 = vec.unk0;
    GL->unkE0->unk2C->unk8 = vec.unk4;
    GL->unkE0->unk2C->unkC = vec.unk8;
    GL->unkE0->unk2C->unk12 = vec.unkC + 0x1000;
    if (sp34->unk1C != 0x01680059) {
        motionBlendToAll(arg1, sp34, D_80388784, 0xA);
    }
    if (itemObjBoxIsMoving(gGameWork.unk8) == 0) {
        D_803887E4[0] = 1;
        gPlayerParams.unk2 = gPlayerParams.unk0;
        gobjCreateChild((s32)arg0, D_80388790);
        gobjSetMidProc(arg0, (void *)savePointWaitMotion);
    }
}
