#include "common.h"
extern void *D_80005670(void *, void *);
extern u8 gProcDobjs[];
typedef struct battleHitPatternEffect_StructGlobal {
    u8 pad[0xDC];
    s32 unkDC;
    u8 padE0[0x1038 - 0xE0];
    f32 unk1038;
    f32 unk103C;
    f32 unk1040;
} battleHitPatternEffect_StructGlobal;
extern battleHitPatternEffect_StructGlobal gGameWork;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern s32 gobjCollectDobjs(void *);
extern f32 mathSinTbl13(s32);
extern f32 mathCosTbl13(s32);
extern void *humanoidGetNodePos(void *, void *, void *, u16);
typedef struct battleHitPatternEffect_StructObj {
    u8 pad[0x68];
    void *unk68;
    f32 unk6C;
    f32 unk70;
    f32 unk74;
    u8 unk78;
    u8 unk79;
    u8 unk7A;
    u8 unk7B;
    f32 unk7C;
    f32 unk80;
    f32 unk84;
    f32 unk88;
} battleHitPatternEffect_StructObj;


typedef struct battleGrabEffect_StructPlayer {
    u8 pad[0x5C];
    void *unk5C;
} battleGrabEffect_StructPlayer;
typedef struct battleGrabEffect_StructGlobal {
    u8 pad[0xDC];
    battleGrabEffect_StructPlayer *unkDC;
    u8 padE0[0xC];
    battleGrabEffect_StructPlayer *unkEC;
} battleGrabEffect_StructGlobal;
typedef struct battleGrabEffect_StructState {
    u8 pad[0x38];
    u32 : 3;
    u32 flag : 1;
} battleGrabEffect_StructState;
typedef struct battleGrabEffect_StructAngle {
    u8 pad[0x12];
    s16 unk12;
} battleGrabEffect_StructAngle;
typedef struct battleGrabEffect_StructSource {
    u8 pad[0x2C];
    battleGrabEffect_StructAngle *unk2C;
} battleGrabEffect_StructSource;
extern u8 D_80387BC4[];
#ifndef DPRINT
#define DPRINT(args) ((void)(args))
#endif

void battleGrabEffect(void *arg0, void *arg1, u8 arg2) {
    battleGrabEffect_StructPlayer *other;
    s32 state;
    battleGrabEffect_StructState *defaultState;
    void *player5C;
    void *other5C;
    Vec3f pos;
    Vec3f direction;
    battleHitPatternEffect_StructObj *result;

    if (arg0 != (battleGrabEffect_StructPlayer *)gGameWork.unkDC)
        other = (battleGrabEffect_StructPlayer *)gGameWork.unkDC;
    else
        other = ((battleGrabEffect_StructGlobal *)&gGameWork)->unkEC;
    state = ((battleGrabEffect_StructPlayer *)gGameWork.unkDC == arg0) ? (s32)D_801BC03C : (s32)D_801BC3D8;
    defaultState = ((battleGrabEffect_StructPlayer *)gGameWork.unkDC != arg0) ? (battleGrabEffect_StructState *)D_801BC03C : (battleGrabEffect_StructState *)D_801BC3D8;
    DPRINT((defaultState));
    player5C = ((battleGrabEffect_StructPlayer *)arg0)->unk5C;
    other5C = other->unk5C;
    switch (arg2) {
    case 0:
        gobjCollectDobjs(other);
        if (((battleGrabEffect_StructState *)state)->flag == 0) {
            humanoidGetNodePos(&pos.x, (s32)gProcDobjs, (s32)other5C, 0x1A);
        } else {
            humanoidGetNodePos(&pos.x, (s32)gProcDobjs, (s32)other5C, 0x1B);
        }
        break;
    case 1:
    case 2:
        humanoidGetNodePos(&pos.x, (s32)arg1, (s32)player5C, 0xC);
        humanoidGetNodePos(&direction.x, (s32)arg1, (s32)player5C, 9);
        break;
    case 3:
        gobjCollectDobjs(other);
        if (((battleGrabEffect_StructState *)state)->flag == 1) {
            humanoidGetNodePos(&pos.x, (s32)gProcDobjs, (s32)other5C, 0x1A);
            direction.x = mathCosTbl13((*(battleGrabEffect_StructSource **)gProcDobjs)->unk2C->unk12);
            direction.z = mathSinTbl13((*(battleGrabEffect_StructSource **)gProcDobjs)->unk2C->unk12);
        } else {
            humanoidGetNodePos(&pos.x, (s32)gProcDobjs, (s32)other5C, 0x1B);
            direction.x = -mathCosTbl13((*(battleGrabEffect_StructSource **)gProcDobjs)->unk2C->unk12);
            direction.z = -mathSinTbl13((*(battleGrabEffect_StructSource **)gProcDobjs)->unk2C->unk12);
        }
        direction.y = 0.0f;
        break;
    case 4:
        humanoidGetNodePos(&pos.x, (s32)arg1, (s32)player5C, 0x20);
        gobjCollectDobjs(other);
        humanoidGetNodePos(&direction.x, (s32)gProcDobjs, (s32)other5C, 0x20);
        pos.x = (pos.x + direction.x) * 0.5;
        pos.y = (pos.y + direction.y) * 0.5;
        pos.z = (pos.z + direction.z) * 0.5;
        break;
    default:
        return;
    }
    gobjCollectDobjs(arg0);
    result = D_80005670(arg0, D_80387BC4);
    if (result != NULL) {
        result->unk6C = pos.x;
        result->unk70 = pos.y;
        result->unk74 = pos.z;
        result->unk78 = arg2;
        result->unk7C = direction.x;
        result->unk80 = direction.y;
        result->unk84 = direction.z;
    }
}
