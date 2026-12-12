#include "common.h"

extern s32 D_801BBC2C;
extern s32 motionPlay(s32, s32);
extern s32 motionBlendToAll();
extern void gobjSetPausable(void *);
extern s32 gobjTestFlag2();
extern s32 humanoidSetNodesMotion();
extern s32 motionModelIsValid();
extern void *gGobjCurrent;
extern void gobjDestroy();
extern void gobjSetMidProc(void *arg0, void *arg1);
extern s32 gobjCollectDobjs(void *);
extern void gobjSetFlag2(void *);
extern void objCommonDestruct(void *, s32);
extern void motionModelSetup();


s32 modelCreate(void *arg0, u16 arg1, s32 arg2, s32 arg3, void *arg4);

typedef struct motionModelLoad_Struct {
    u8 pad[0x92];
    u16 unk92;
} motionModelLoad_Struct;

#define gobjSetPausable gobjSetPausable__motionModelLoad
#define motionModelLoad_Struct motionModelLoad_Struct__motionModelLoad
#define motionModelSetup motionModelSetup__motionModelLoad
#define motionModelSetup_StructObject motionModelSetup_StructObject__motionModelLoad
#define motionModelSetup_StructValues motionModelSetup_StructValues__motionModelLoad
extern s32 (*gMotionModelStateProcs[])(void);
typedef struct motionModelSetup_StructValues {
    u8 pad0[4];
    f32 x, y, z;
    u8 pad1[0x14];
    s32 flags;
} motionModelSetup_StructValues;
typedef struct motionModelSetup_StructObject {
    u8 pad[0x2C];
    motionModelSetup_StructValues *values;
} motionModelSetup_StructObject;


extern void gobjSetPausable(void *);
extern void motionModelSetup();

typedef struct motionModelLoad_Struct {
    u8 pad[0x92];
    u16 unk92;
} motionModelLoad_Struct;

s32 motionModelLoad(motionModelLoad_Struct *arg0, motionModelSetup_StructObject **arg1)
{
    u16 id;

    gobjSetPausable(arg0);
    id = arg0->unk92;
    return modelCreate(arg0, id, 0, 3, motionModelSetup);
}
#undef gobjSetPausable
#undef motionModelLoad_Struct
#undef motionModelSetup
#undef motionModelSetup_StructObject
#undef motionModelSetup_StructValues

typedef struct motionModelMain_Struct {
    u8 pad[0x91];
    u8 unk91;
} motionModelMain_Struct;
extern s32 (*gMotionModelStateProcs[])(void);
void motionModelMain(motionModelMain_Struct *arg0);

typedef struct motionModelSetup_StructData {
    u8 pad[0xC];
    u16 count;
} motionModelSetup_StructData;

typedef struct motionModelSetup_StructState {
    u8 pad0[0x40];
    f32 x, y, z;
    u8 pad1[0x10];
    motionModelSetup_StructData *data;
    u8 pad2[0x30];
    u8 flag0, flag1;
} motionModelSetup_StructState;

typedef struct motionModelSetup_StructValues {
    u8 pad0[4];
    f32 x, y, z;
    u8 pad1[0x14];
    s32 flags;
} motionModelSetup_StructValues;

typedef struct motionModelSetup_StructObject {
    u8 pad[0x2C];
    motionModelSetup_StructValues *values;
} motionModelSetup_StructObject;

#define motionModelSetup_StructData motionModelSetup_StructData__motionModelSetup
#define motionModelSetup_StructObject motionModelSetup_StructObject__motionModelSetup
#define motionModelSetup_StructState motionModelSetup_StructState__motionModelSetup
#define motionModelSetup_StructValues motionModelSetup_StructValues__motionModelSetup
#define motionModelMain motionModelMain__motionModelSetup
#define motionModelMain_Struct motionModelMain_Struct__motionModelSetup

typedef struct motionModelMain_Struct {
    u8 pad[0x91];
    u8 unk91;
} motionModelMain_Struct;
void motionModelMain(motionModelMain_Struct *arg0);

typedef struct motionModelSetup_StructValues {
    u8 pad0[4];
    f32 x, y, z;
    u8 pad1[0x14];
    s32 flags;
} motionModelSetup_StructValues;

typedef struct motionModelSetup_StructObject {
    u8 pad[0x2C];
    motionModelSetup_StructValues *values;
} motionModelSetup_StructObject;

typedef struct motionModelSetup_StructData {
    u8 pad[0xC];
    u16 count;
} motionModelSetup_StructData;

typedef struct motionModelSetup_StructState {
    u8 pad0[0x40];
    f32 x, y, z;
    u8 pad1[0x10];
    motionModelSetup_StructData *data;
    u8 pad2[0x30];
    u8 flag0, flag1;
} motionModelSetup_StructState;

void motionModelSetup(motionModelSetup_StructState *arg0, motionModelSetup_StructObject **arg1) {
    s32 i;
    motionModelSetup_StructData *data;

    data = arg0->data;
    (*arg1)->values->x = 0.0f;
    (*arg1)->values->y = 0.0f;
    (*arg1)->values->z = 0.0f;
    arg0->flag0 = 0;
    arg0->flag1 = 0;
    arg0->x = 0.0f;
    arg0->y = 0.0f;
    arg0->z = 0.0f;
    for (i = 0; i < (s32)data->count; i++) {
        arg1[i]->values->flags |= 0x100;
    }
    gobjSetMidProc(arg0, motionModelMain);
}
#undef motionModelSetup_StructData
#undef motionModelSetup_StructObject
#undef motionModelSetup_StructState
#undef motionModelSetup_StructValues
#undef motionModelMain
#undef motionModelMain_Struct




void motionModelMain(motionModelMain_Struct *arg0) {
    s32 (*temp_v0)(void);

    temp_v0 = gMotionModelStateProcs[arg0->unk91];
    if ((temp_v0 != NULL) && (temp_v0() == 0)) {
        arg0->unk91 = 0;
    }
}



typedef struct motionModelWaitDestroy_Struct {
    u8 pad[0x3C];
    u16 unk3C;
} motionModelWaitDestroy_Struct;

void motionModelWaitDestroy(motionModelWaitDestroy_Struct *arg0, s32 arg1) {
    if (arg0->unk3C++ >= 0x1E) {
        gobjDestroy();
    }
}


typedef struct motionModelStatePlay_Vec {
    s32 x;
    s32 y;
    s32 z;
} motionModelStatePlay_Vec;

typedef struct motionModelStatePlay_Struct {
    u8 pad0[0x5C];
    s32 unk5C;
    u8 pad1[0x90 - 0x60];
    u8 unk90;
    u8 unk91;
    u8 pad2[0x98 - 0x92];
    motionModelStatePlay_Vec unk98;
} motionModelStatePlay_Struct;


s32 motionModelStatePlay(motionModelStatePlay_Struct *arg0, s32 arg1) {
    if (arg0->unk90 & 2) {
        humanoidSetNodesMotion(arg1, arg0->unk98, 0xFFFFFF);
        arg0->unk90 = (u8) (arg0->unk90 & 0xFFFD);
    }
    if (motionPlay(arg1, arg0->unk5C) != 0) {
        arg0->unk91 = 0;
        return 0;
    }
    return 1;
}


typedef struct motionModelStateBlend_StructVec {
    s32 x;
    s32 y;
    s32 z;
} motionModelStateBlend_StructVec;

typedef struct motionModelStateBlend_Struct {
    u8 pad0[0x5C];
    s32 unk5C;
    u8 pad1[0x91 - 0x60];
    u8 unk91;
    u8 pad2[2];
    u16 unk94;
    u8 pad3[2];
    motionModelStateBlend_StructVec unk98;
} motionModelStateBlend_Struct;


s32 motionModelStateBlend(motionModelStateBlend_Struct *arg0, s32 arg1) {
    if (motionBlendToAll(arg1, arg0->unk5C, arg0->unk98, arg0->unk94) != 0) {
        arg0->unk91 = 0;
        return 0;
    }
    return 1;
}

typedef struct motionModelStateBlendThenPlay_Struct {
    u8 pad0[0x5C];
    s32 unk5C;
    u8 pad1[0x90 - 0x60];
    u8 unk90;
    u8 unk91;
    u16 unk92;
    u16 unk94;
    u8 pad2[2];
    motionModelStatePlay_Vec unk98;
} motionModelStateBlendThenPlay_Struct;
s32 motionModelStateBlendThenPlay(motionModelStateBlendThenPlay_Struct *arg0, s32 arg1)
{
  if (motionBlendToAll(arg1, arg0->unk5C, arg0->unk98, arg0->unk94) != 0)
  {
    arg0->unk90 |= 2;
    arg0->unk91 = 1;
  }
  return 1;
}


typedef struct motionModelCreate_Struct {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad1[0x40 - 0x30];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad2[0x90 - 0x4C];
    u8 unk90;
    u8 unk91;
    u16 unk92;
} motionModelCreate_Struct;

typedef struct motionModelCreate_Vals {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
} motionModelCreate_Vals;

extern motionModelCreate_Struct *objCreate(s32, motionModelCreate_Vals, s32);
extern motionModelCreate_Vals gMotionModelDesc;

motionModelCreate_Struct *motionModelCreate(u16 arg0) {
    motionModelCreate_Struct *temp_v0;

    temp_v0 = objCreate(D_801BBC2C, gMotionModelDesc, 1);
    if (temp_v0 != NULL) {
        gobjSetFlag2(temp_v0);
        temp_v0->unk2C = temp_v0->unk2C | 0x20;
        temp_v0->unk90 = 1;
        temp_v0->unk91 = 0;
        temp_v0->unk92 = arg0;
        temp_v0->unk40 = 0.0f;
        temp_v0->unk44 = 0.0f;
        temp_v0->unk48 = 0.0f;
        return temp_v0;
    }
    return NULL;
}


typedef struct motionModelDestroy_Struct {
    u8 pad[0x3C];
    s16 unk3C;
} motionModelDestroy_Struct;


s32 motionModelDestroy(motionModelDestroy_Struct *arg0) {
    if ((arg0 != NULL) && (gobjTestFlag2() != 0)) {
        arg0->unk3C = 0;
        gobjSetMidProc(arg0, motionModelWaitDestroy);
        return 1;
    }
    return 0;
}



typedef struct motionModelPlay_Vec {
    s32 x;
    s32 y;
    s32 z;
} motionModelPlay_Vec;

typedef struct motionModelPlay_Struct {
    u8 pad0[0x90];
    u8 unk90;
    u8 unk91;
    u8 pad1[0x6];
    motionModelPlay_Vec unk98;
} motionModelPlay_Struct;

s32 motionModelPlay(motionModelPlay_Struct *arg0, motionModelPlay_Vec *arg1) {
    if (motionModelIsValid() != 0) {
        arg0->unk90 = arg0->unk90 | 2;
        arg0->unk91 = 1;
        arg0->unk98 = *arg1;
        return 1;
    }
    return 0;
}


typedef struct motionModelBlend_V { s32 x, y, z; } motionModelBlend_V;

typedef struct motionModelBlend_Struct {
    u8 pad0[0x91];
    u8 unk91;
    u8 pad1[2];
    u16 unk94;
    u8 pad2[2];
    motionModelBlend_V v;
} motionModelBlend_Struct;

s32 motionModelBlend(motionModelBlend_Struct *arg0, motionModelBlend_V *arg1, u16 arg2) {
    if (motionModelIsValid(arg0) != 0) {
        arg0->unk91 = 2;
        arg0->v = *arg1;
        arg0->unk94 = arg2;
        return 1;
    }
    return 0;
}


typedef struct motionModelBlendThenPlay_V { s32 x, y, z; } motionModelBlendThenPlay_V;

typedef struct motionModelBlendThenPlay_Struct {
    u8 pad0[0x91];
    u8 unk91;
    u8 pad1[2];
    u16 unk94;
    u8 pad2[2];
    motionModelBlendThenPlay_V v;
} motionModelBlendThenPlay_Struct;

s32 motionModelBlendThenPlay(motionModelBlendThenPlay_Struct *arg0, motionModelBlendThenPlay_V *arg1, u16 arg2) {
    if (motionModelIsValid(arg0) != 0) {
        arg0->unk91 = 3;
        arg0->v = *arg1;
        arg0->unk94 = arg2;
        return 1;
    }
    return 0;
}


typedef struct motionModelStop_Struct {
    u8 pad[0x91];
    u8 unk91;
} motionModelStop_Struct;

s32 motionModelStop(motionModelStop_Struct *arg0) {
    if (motionModelIsValid() != 0) {
        arg0->unk91 = 0;
        return 1;
    }
    return 0;
}


typedef struct motionModelSetPos_Vec {
    s32 pad0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
} motionModelSetPos_Vec;

typedef struct motionModelSetPos_Mid {
    u8 pad0[0x2C];
    motionModelSetPos_Vec *unk2C;
} motionModelSetPos_Mid;

typedef struct motionModelSetPos_Struct {
    u8 pad0[0x24];
    motionModelSetPos_Mid *unk24;
} motionModelSetPos_Struct;


s32 motionModelSetPos(motionModelSetPos_Struct *arg0, f32 arg1, f32 arg2, f32 arg3) {
    if (motionModelIsValid() != 0) {
        arg0->unk24->unk2C->unk4 = arg1;
        arg0->unk24->unk2C->unk8 = arg2;
        arg0->unk24->unk2C->unkC = arg3;
        return 1;
    }
    return 0;
}


s32 motionModelGetPos(motionModelSetPos_Struct *arg0, f32 *arg1) {
    if (motionModelIsValid() != 0) {
        arg1[0] = arg0->unk24->unk2C->unk4;
        arg1[1] = arg0->unk24->unk2C->unk8;
        arg1[2] = arg0->unk24->unk2C->unkC;
        return 1;
    }
    return 0;
}


s32 motionModelAddPos(motionModelSetPos_Struct *arg0, f32 arg1, f32 arg2, f32 arg3) {
    motionModelSetPos_Vec *temp_v1;

    if (motionModelIsValid() != 0) {
        temp_v1 = arg0->unk24->unk2C;
        temp_v1->unk4 = temp_v1->unk4 + arg1;
        temp_v1 = arg0->unk24->unk2C;
        temp_v1->unk8 = temp_v1->unk8 + arg2;
        temp_v1 = arg0->unk24->unk2C;
        temp_v1->unkC = temp_v1->unkC + arg3;
        return 1;
    }
    return 0;
}


typedef struct motionModelSetRotY_Struct2 {
    u8 pad[0x12];
    u16 unk12;
} motionModelSetRotY_Struct2;

typedef struct motionModelSetRotY_Struct1 {
    u8 pad[0x2C];
    motionModelSetRotY_Struct2 *unk2C;
} motionModelSetRotY_Struct1;

typedef struct motionModelSetRotY_Struct0 {
    u8 pad[0x24];
    motionModelSetRotY_Struct1 *unk24;
} motionModelSetRotY_Struct0;

s32 motionModelSetRotY(motionModelSetRotY_Struct0 *arg0, u16 arg1) {
    if (motionModelIsValid() != 0) {
        arg0->unk24->unk2C->unk12 = arg1;
        return 1;
    }
    return 0;
}



struct motionModelGetRotY_Struct2 {
    u8 pad[0x12];
    u16 unk12;
};

struct motionModelGetRotY_Struct1 {
    u8 pad[0x2C];
    struct motionModelGetRotY_Struct2 *unk2C;
};

struct motionModelGetRotY_Struct0 {
    u8 pad[0x24];
    struct motionModelGetRotY_Struct1 *unk24;
};

u16 motionModelGetRotY(struct motionModelGetRotY_Struct0 *arg0) {
    if (motionModelIsValid() != 0) {
        return arg0->unk24->unk2C->unk12;
    }
    return 0xFFFFU;
}


typedef struct motionModelAddRotY_Struct2C {
    u8 pad[0x12];
    s16 unk12;
} motionModelAddRotY_Struct2C;

typedef struct motionModelAddRotY_Struct24 {
    u8 pad[0x2C];
    motionModelAddRotY_Struct2C *unk2C;
} motionModelAddRotY_Struct24;

typedef struct motionModelAddRotY_Struct {
    u8 pad[0x24];
    motionModelAddRotY_Struct24 *unk24;
} motionModelAddRotY_Struct;


s32 motionModelAddRotY(motionModelAddRotY_Struct *arg0, s16 arg1)
{
  motionModelAddRotY_Struct2C *temp_v1;
  if (motionModelIsValid())
  {
    temp_v1 = arg0->unk24->unk2C;
    temp_v1->unk12 = (s16) (((short) (temp_v1->unk12 + arg1)) & 0x1FFF);
    return 1;
  }
  return 0;
}


typedef struct motionModelSetVec_Struct {
    u8 pad[0x40];
    f32 unk40;
    f32 unk44;
    f32 unk48;
} motionModelSetVec_Struct;

s32 motionModelSetVec(motionModelSetVec_Struct *arg0, f32 arg1, f32 arg2, f32 arg3) {
    if (motionModelIsValid() != 0) {
        arg0->unk40 = arg1;
        arg0->unk44 = arg2;
        arg0->unk48 = arg3;
        return 1;
    }
    return 0;
}



struct motionModelGetVec_Struct {
    u8 pad0[0x40];
    f32 unk40;
    f32 unk44;
    f32 unk48;
};

struct motionModelGetVec_Dst {
    f32 unk0;
    f32 unk4;
    f32 unk8;
};

s32 motionModelGetVec(struct motionModelGetVec_Struct *arg0, struct motionModelGetVec_Dst *arg1) {
    if (motionModelIsValid() != 0) {
        arg1->unk0 = arg0->unk40;
        arg1->unk4 = arg0->unk44;
        arg1->unk8 = arg0->unk48;
        return 1;
    }
    return 0;
}


struct motionModelSetPartDisplayList_Struct1;
extern struct motionModelSetPartDisplayList_Struct1 *gProcDobjs[];

typedef struct motionModelSetPartAlpha_Struct3 {
    u8 pad[0xC];
    u16 unkC;
} motionModelSetPartAlpha_Struct3;

typedef struct motionModelSetPartAlpha_Struct0 {
    u8 pad[0x5C];
    motionModelSetPartAlpha_Struct3 *unk5C;
} motionModelSetPartAlpha_Struct0;

typedef struct motionModelSetPartAlpha_Struct2 {
    u8 pad[0x4B];
    u8 unk4B;
} motionModelSetPartAlpha_Struct2;

typedef struct motionModelSetPartAlpha_Struct1 {
    u8 pad[0x2C];
    motionModelSetPartAlpha_Struct2 *unk2C;
} motionModelSetPartAlpha_Struct1;

s32 motionModelSetPartAlpha(motionModelSetPartAlpha_Struct0 *arg0, u8 arg1, u8 arg2) {
    motionModelSetPartAlpha_Struct3 *sp1C;

    sp1C = arg0->unk5C;
    if ((motionModelIsValid((void *)arg0) != 0) && ((s32) arg1 < (s32) sp1C->unkC)) {
        gobjCollectDobjs(arg0);
        ((motionModelSetPartAlpha_Struct1 **)gProcDobjs)[arg1]->unk2C->unk4B = arg2;
        gobjCollectDobjs(gGobjCurrent);
        return 1;
    }
    return 0;
}



typedef struct motionModelGetPartAlpha_StructValue {
    u8 pad[0x4B];
    u8 unk4B;
} motionModelGetPartAlpha_StructValue;

typedef struct motionModelGetPartAlpha_StructCount {
    u8 pad[0xC];
    u16 unkC;
} motionModelGetPartAlpha_StructCount;

typedef struct motionModelGetPartAlpha_StructObject {
    u8 pad[0x5C];
    motionModelGetPartAlpha_StructCount *unk5C;
} motionModelGetPartAlpha_StructObject;

typedef struct motionModelGetPartAlpha_StructMid {
    u8 pad[0x2C];
    motionModelGetPartAlpha_StructValue *unk2C;
} motionModelGetPartAlpha_StructMid;

u16 motionModelGetPartAlpha(void *arg0, u8 arg1) {
    motionModelGetPartAlpha_StructCount *sp1C;
    u8 sp1B;

    sp1C = ((motionModelGetPartAlpha_StructObject *)arg0)->unk5C;
    if ((motionModelIsValid(arg0) != 0) && ((s32)arg1 < (s32)sp1C->unkC)) {
        gobjCollectDobjs(arg0);
        sp1B = ((motionModelGetPartAlpha_StructMid **)gProcDobjs)[arg1]->unk2C->unk4B;
        gobjCollectDobjs(gGobjCurrent);
        return sp1B;
    }
    return 0xFFFF;
}


typedef struct motionModelGetPartCount_Struct1 {
    u8 pad[0xC];
    u16 unkC;
} motionModelGetPartCount_Struct1;

typedef struct motionModelGetPartCount_Struct0 {
    u8 pad[0x5C];
    motionModelGetPartCount_Struct1 *unk5C;
} motionModelGetPartCount_Struct0;

u16 motionModelGetPartCount(motionModelGetPartCount_Struct0 *arg0) {
    motionModelGetPartCount_Struct1 *sp1C;

    sp1C = arg0->unk5C;
    if (motionModelIsValid() != 0) {
        return sp1C->unkC;
    }
    return 0xFFFFU;
}


typedef struct motionModelSetPartDisplayList_Struct2 {
    u8 pad[0x30];
    s32 unk30;
} motionModelSetPartDisplayList_Struct2;

typedef struct motionModelSetPartDisplayList_Struct1 {
    u8 pad[0x2C];
    motionModelSetPartDisplayList_Struct2 *unk2C;
} motionModelSetPartDisplayList_Struct1;


s32 motionModelSetPartDisplayList(motionModelGetPartCount_Struct0 *arg0, u8 arg1, s32 arg2) {
    motionModelGetPartCount_Struct1 *sp1C;

    sp1C = arg0->unk5C;
    if ((motionModelIsValid(arg0) != 0) && ((s32) arg1 < (s32) sp1C->unkC)) {
        gobjCollectDobjs(arg0);
        gProcDobjs[arg1]->unk2C->unk30 = arg2;
        gobjCollectDobjs(gGobjCurrent);
        return 1;
    }
    return 0;
}



typedef struct motionModelIsBusy_Struct {
    u8 pad[0x91];
    u8 unk91;
} motionModelIsBusy_Struct;

s32 motionModelIsBusy(motionModelIsBusy_Struct *arg0) {

    if (motionModelIsValid() == 0) {
        goto set_one;
    }
    if (arg0->unk91 == 0) {
        goto done;
    }
set_one:
    return 1;
done:
    return 0;
}


typedef struct motionModelIsValid_Struct {
    u8 pad[0x90];
    u8 unk90;
} motionModelIsValid_Struct;

s32 motionModelIsValid(motionModelIsValid_Struct *arg0) {
    return arg0 != NULL && gobjTestFlag2() != 0 && (arg0->unk90 & 1) == 0;
}


typedef struct motionModelInheritDestruct_Struct {
    u8 pad0[0x2C];
    u32 unk2C;
    u8 pad1[0x72 - 0x30];
    u16 unk72;
    u8 pad2[0x8C - 0x74];
    void (*unk8C)(void);
} motionModelInheritDestruct_Struct;


#define motionModelInheritDestruct_Struct motionModelInheritDestruct_Struct__motionModelInheritDestruct


typedef struct motionModelInheritDestruct_Struct {
    u8 pad0[0x2C];
    u32 unk2C;
    u8 pad1[0x72 - 0x30];
    u16 unk72;
    u8 pad2[0x8C - 0x74];
    void (*unk8C)(void);
} motionModelInheritDestruct_Struct;

s32 motionModelInheritDestruct(motionModelInheritDestruct_Struct *arg0, motionModelInheritDestruct_Struct *arg1)
{
    void *temp_t0;
    if (gobjTestFlag2() != 0) {
        arg0->unk2C = arg0->unk2C | 0x8000;
        temp_t0 = (void *) objCommonDestruct;
        arg0->unk72 = arg1->unk72;
        arg0->unk8C = (void (*)(void)) temp_t0;
        return 1;
    }
    return 0;
}
#undef motionModelInheritDestruct_Struct

