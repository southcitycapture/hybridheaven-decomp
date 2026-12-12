#include "common.h"

#define gGameWork gGameWork__objGetLayerParent
#define resFileAddr resFileAddr__objGetLayerParent
#define camShakeUpdate_Struct camShakeUpdate_Struct__objGetLayerParent
#define G ((camShakeUpdate_Struct *)gGameWork)
#ifndef G
extern int resFileAddr(unsigned short);
#endif
extern u8 gGameWork[];
typedef struct camShakeUpdate_Struct {
    u8 pad0[0x30];
    u16 unk30;
    u8 pad32[0x324 - 0x32];
    f32 unk324;
    u8 pad328[0x112C - 0x328];
    s32 unk112C;
    f32 unk1130;
    u8 pad1134[4];
    s32 unk1138;
    u8 pad113C[8];
    f32 unk1144;
    f32 unk1148;
    f32 unk114C;
} camShakeUpdate_Struct;
#define G ((camShakeUpdate_Struct *)gGameWork)


typedef struct objGetLayerParent_StructNode {
    struct objGetLayerParent_StructNode *next;
    u8 pad[0x30];
    u8 type;
} objGetLayerParent_StructNode;

typedef struct objGetLayerParent_StructList {
    u8 pad[8];
    objGetLayerParent_StructNode *head;
} objGetLayerParent_StructList;

s32 objGetLayerParent(s32 arg0, u8 arg1)
{
    s32 count = 0;
    s32 limit = 999;
    objGetLayerParent_StructNode *node;

    switch (arg1) {
    case 0:
        arg0 = *(s32 *)(gGameWork + 0x40);
        break;
    case 3:
        arg0 = *(s32 *)(gGameWork + 0x44);
        break;
    case 1:
        arg0 = *(s32 *)(gGameWork + 0x4C);
        break;
    case 2:
        arg0 = *(s32 *)(gGameWork + 0x50);
        break;
    case 4:
        limit = *(s32 *)(gGameWork + 0x22C);
        arg0 = *(s32 *)(gGameWork + 0x44);
        break;
    case 7:
        limit = 48;
        arg0 = *(s32 *)(gGameWork + 0x50);
        break;
    case 5:
        return arg0;
    case 6:
        limit = 30;
        arg0 = *(s32 *)(gGameWork + 0x44);
        break;
    case 8:
        arg0 = *(s32 *)(gGameWork + 0x3C);
        break;
    default:
        return *(s32 *)(gGameWork + 0x3C);
    }
    if (arg0 != 0) {
        node = ((objGetLayerParent_StructList *)arg0)->head;
        if (node != NULL) {
            while (node != NULL) {
                if (node->type == arg1) {
                    count++;
                }
                node = node->next;
            }
        }
    }
    if (count > limit) {
        return 0;
    }
    return arg0;
}
#undef G
#undef gGameWork
#undef resFileAddr
#undef camShakeUpdate_Struct


typedef struct objCreate_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
} objCreate_Struct;

typedef struct objCreate_Obj {
    u8 pad0[0x30];
    s32 unk30;
    u8 unk34;
    u8 pad1[9];
    u8 unk3E;
} objCreate_Obj;

objCreate_Obj *gobjCreateChild(s32, objCreate_Struct *);
s32 objGetLayerParent(s32, u8);

objCreate_Obj *objCreate(s32 arg1, objCreate_Struct arg2, u8 arg5) {
    s32 temp_v0_2;
    objCreate_Obj *temp_v0;

    temp_v0_2 = objGetLayerParent(arg1, arg5);
    if (temp_v0_2 != 0) {
        temp_v0 = gobjCreateChild(temp_v0_2, &arg2);
        if (temp_v0 != NULL) {
            temp_v0->unk34 = arg5;
            temp_v0->unk3E = 0x19;
            temp_v0->unk30 = 0;
            return temp_v0;
        }
    }
    return NULL;
}


typedef struct objCreateNdata_StructC {
    s32 pad;
    f32 unk4;
} objCreateNdata_StructC;

typedef struct objCreateNdata_StructB {
    u8 pad[0x2C];
    objCreateNdata_StructC *unk2C;
} objCreateNdata_StructB;

typedef struct objCreateNdata_StructA {
    u8 pad[0x24];
    objCreateNdata_StructB *unk24;
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    u8 unk34;
    u8 pad2[9];
    u8 unk3E;
} objCreateNdata_StructA;

extern s32 dobjCreateWrapper(void *, void *);
extern void gobjDestroy(void *);
extern u8 gNdataModelDobjDesc[];

void *objCreateNdata(s32 arg0, objCreate_Struct arg1, u8 arg6, f32 arg7, f32 arg8, f32 arg9) {
    objCreateNdata_StructA *sp1C;
    s32 temp_v0;

    temp_v0 = objGetLayerParent(arg0, arg6);
    if (temp_v0 != 0) {
        sp1C = (objCreateNdata_StructA *) gobjCreateChild(temp_v0, &arg1);
        if (sp1C != NULL) {
            if (dobjCreateWrapper(sp1C, gNdataModelDobjDesc) == 0) {
                gobjDestroy(sp1C);
                return NULL;
            }
            sp1C->unk24->unk2C->unk4 = arg7;
            sp1C->unk24->unk2C->unk4 = arg8;
            sp1C->unk24->unk2C->unk4 = arg9;
            sp1C->unk30 |= 1;
            sp1C->unk34 = arg6;
            sp1C->unk3E = 0x19;
            return sp1C;
        }
    }
    return NULL;
}


extern u8 gSdataModelDobjDesc[];

typedef struct objCreateSdata_StructC {
    s32 unk0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
} objCreateSdata_StructC;

typedef struct objCreateSdata_StructB {
    u8 pad0[0x30];
    objCreateSdata_StructC *unk30;
} objCreateSdata_StructB;

typedef struct objCreateSdata_StructA {
    u8 pad0[0x24];
    objCreateSdata_StructB *unk24;
    u8 pad1[0x8];
    s32 unk30;
    u8 unk34;
    u8 pad2[0x9];
    u8 unk3E;
} objCreateSdata_StructA;

objCreate_Obj *objCreateSdata(s32 arg0, objCreate_Struct arg1, u8 arg6, f32 arg7, f32 arg8, f32 arg9) {
    objCreateSdata_StructA *obj;
    s32 temp_v0;

    temp_v0 = objGetLayerParent(arg0, arg6);
    if (temp_v0 != 0) {
        obj = (objCreateSdata_StructA *) gobjCreateChild(temp_v0, &arg1);
        if (obj != NULL) {
            if (dobjCreateWrapper(obj, &gSdataModelDobjDesc) == 0) {
                gobjDestroy(obj);
                return NULL;
            }
            obj->unk24->unk30->unk4 = arg7;
            obj->unk24->unk30->unk8 = arg8;
            obj->unk24->unk30->unkC = arg9;
            obj->unk30 |= 1;
            obj->unk34 = arg6;
            obj->unk3E = 0x19;
            return (objCreate_Obj *) obj;
        }
    }
    return NULL;
}


typedef struct randInt_Struct {
    u8 pad[0x2A];
    u16 unk2A;
} randInt_Struct;

extern f64 D_8018D530;
extern u8 gGameWork[];

#define randInt_Struct randInt_Struct__randInt

typedef struct randInt_Struct {
    u8 pad[0x2A];
    u16 unk2A;
} randInt_Struct;

s32 randInt(s32 arg0) {
    f32 result;

    ((randInt_Struct *)gGameWork)->unk2A = (((randInt_Struct *)gGameWork)->unk2A * 0x17 + 0x929) % 4535;
    result = (f64)(((randInt_Struct *)gGameWork)->unk2A * arg0) * (0.0002204585537918871);
    return (s32)result;
}
#undef randInt_Struct


typedef struct objSetScale_Inner {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} objSetScale_Inner;

typedef struct objSetScale_Sub {
    u8 pad0[0x2C];
    objSetScale_Inner *unk2C;
    objSetScale_Inner *unk30;
} objSetScale_Sub;

typedef struct objSetScale_Outer {
    u8 pad0[0x24];
    objSetScale_Sub *unk24;
} objSetScale_Outer;

void objSetScale(objSetScale_Outer *arg0, f32 arg1) {
    objSetScale_Sub *temp_v0;

    temp_v0 = arg0->unk24;
    if (temp_v0->unk2C != NULL) {
        temp_v0->unk2C->unk18 = arg1;
        arg0->unk24->unk2C->unk1C = arg1;
        arg0->unk24->unk2C->unk20 = arg1;
        return;
    }
    temp_v0->unk30->unk18 = arg1;
    arg0->unk24->unk30->unk1C = arg1;
    arg0->unk24->unk30->unk20 = arg1;
}


void debugHalt(s32 arg0) {
    *(s32 *)NULL = 0;
}


typedef struct objSetDobjOwnKindModel_StructA {
    u16 unk0;
    u8 pad2[0x26];
    s32 unk28;
    u16 unk2C;
} objSetDobjOwnKindModel_StructA;

typedef struct objSetDobjOwnKindModel_StructB {
    u8 pad[0x2C];
    objSetDobjOwnKindModel_StructA *unk2C;
    objSetDobjOwnKindModel_StructA *unk30;
} objSetDobjOwnKindModel_StructB;

typedef struct objSetDobjOwnKindModel_StructE {
    u16 *unk0;
    s32 *unk4;
} objSetDobjOwnKindModel_StructE;

typedef struct objSetDobjOwnKindModel_StructC {
    u8 pad[0x36];
    u16 unk36;
} objSetDobjOwnKindModel_StructC;

extern objSetDobjOwnKindModel_StructB *gProcDobjs[];
extern objSetDobjOwnKindModel_StructE *D_80171CF0[];

void objSetDobjOwnKindModel(objSetDobjOwnKindModel_StructC *arg0, s32 arg1, s32 arg2) {
    objSetDobjOwnKindModel_StructB **temp_v0;
    objSetDobjOwnKindModel_StructB *temp_v1;
    objSetDobjOwnKindModel_StructA *temp_a3;

    temp_v0 = &gProcDobjs[arg1];
    temp_v1 = *temp_v0;
    temp_a3 = temp_v1->unk2C;
    if (temp_a3 != NULL) {
        temp_a3->unk28 = ((objSetDobjOwnKindModel_StructE **) D_80171CF0 + arg0->unk36)[-1]->unk4[arg2];
        (*temp_v0)->unk2C->unk0 = *((objSetDobjOwnKindModel_StructE **) D_80171CF0 + arg0->unk36)[-1]->unk0;
        (*temp_v0)->unk2C->unk2C = ((objSetDobjOwnKindModel_StructE **) D_80171CF0 + arg0->unk36)[-1]->unk0[1];
        return;
    }
    temp_v1->unk30->unk28 = ((objSetDobjOwnKindModel_StructE **) D_80171CF0 + arg0->unk36)[-1]->unk4[arg2];
    (*temp_v0)->unk30->unk0 = *((objSetDobjOwnKindModel_StructE **) D_80171CF0 + arg0->unk36)[-1]->unk0;
    (*temp_v0)->unk30->unk2C = ((objSetDobjOwnKindModel_StructE **) D_80171CF0 + arg0->unk36)[-1]->unk0[1];
}


void objSetDobjKindModel(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (gProcDobjs[arg1]->unk2C != NULL) {
        gProcDobjs[arg1]->unk2C->unk28 = D_80171CF0[arg2 - 1]->unk4[arg3];
        gProcDobjs[arg1]->unk2C->unk0 = D_80171CF0[arg2 - 1]->unk0[0];
        gProcDobjs[arg1]->unk2C->unk2C = D_80171CF0[arg2 - 1]->unk0[1];
        return;
    }
    gProcDobjs[arg1]->unk30->unk28 = D_80171CF0[arg2 - 1]->unk4[arg3];
    gProcDobjs[arg1]->unk30->unk0 = D_80171CF0[arg2 - 1]->unk0[0];
    gProcDobjs[arg1]->unk30->unk2C = D_80171CF0[arg2 - 1]->unk0[1];
}


typedef struct kindGetAddr_Struct {
    u16 *unk0;
    s32 *unk4;
} kindGetAddr_Struct;

extern kindGetAddr_Struct *gKindTable[];
s32 resSegToAddr(u16, s32);

s32 kindGetAddr(s32 arg0, s32 arg1) {
    kindGetAddr_Struct *temp_v0;

    temp_v0 = gKindTable[arg0];
    return resSegToAddr(*temp_v0->unk0, temp_v0->unk4[arg1]);
}


typedef struct objApplyVelocity_SB { u8 pad[4]; f32 a; f32 b; f32 c; } objApplyVelocity_SB;
typedef struct objApplyVelocity_SC { u8 pad[0x2C]; objApplyVelocity_SB *x; objApplyVelocity_SB *y; } objApplyVelocity_SC;
typedef struct objApplyVelocity_SO { u8 pad[0x24]; objApplyVelocity_SC *p; u8 pad2[4]; u32 flags; u8 pad3[0x10]; f32 dx; f32 dy; f32 dz; } objApplyVelocity_SO;

void objApplyVelocity(void *arg) {
    objApplyVelocity_SO *o = (objApplyVelocity_SO *)arg;

    if (o->flags & 0x20) {
        if (o->p->x != NULL) {
            o->p->x->a = (f32)((f64)o->p->x->a + (f64)o->dx);
            o->p->x->b = (f32)((f64)o->p->x->b + (f64)o->dy);
            o->p->x->c = (f32)((f64)o->p->x->c + (f64)o->dz);
            return;
        }
        o->p->y->a = (f32)((f64)o->p->y->a + (f64)o->dx);
        o->p->y->b = (f32)((f64)o->p->y->b + (f64)o->dy);
        o->p->y->c = (f32)((f64)o->p->y->c + (f64)o->dz);
    }
}




s32 roomInGroundClampList(u8 arg0) {
    if ((arg0 == 0xC) || (arg0 == 0x11) || (arg0 == 0x14) || (arg0 == 0x17) || (arg0 == 0x19) || (arg0 == 0x1A) || (arg0 == 0x25) || (arg0 == 0x28) || (arg0 == 0x46) || (arg0 == 0x4B) || (arg0 == 0x4C) || (arg0 == 0x50) || (arg0 == 0x51) || (arg0 == 0x5B) || (arg0 == 0x5D)) {
        return 1;
    }
    return 0;
}


typedef struct plApplyGravity_Struct {
    u8 pad0[0x2C];
    s32 unk2C;
    s32 unk30;
    u8 pad1[0xA];
    u8 unk3E;
    u8 pad2[5];
    f32 unk44;
} plApplyGravity_Struct;

extern s32 playerGetFloorType();
extern u8 D_801BBBF5;
extern u16 D_801BCAE0;

void plApplyGravity(plApplyGravity_Struct *arg0) {
    if (arg0->unk2C & 0x40) {
        arg0->unk44 = arg0->unk44 - (f32)arg0->unk3E / 25.0;
        if (arg0->unk44 < -10.0) {
            arg0->unk44 = -10.0f;
        } else if (arg0->unk30 & 4) {
            if (roomInGroundClampList(D_801BBBF5) != 0) {
                if ((D_801BCAE0 & 0x80) || (playerGetFloorType() != 0x11)) {
                    if ((arg0->unk44 < 0.0) && (arg0->unk44 > -0.5)) {
                        arg0->unk44 = -0.5f;
                    }
                } else {
                    if ((arg0->unk44 < 0.0) && (arg0->unk44 > -1.0)) {
                        arg0->unk44 = -1.0f;
                    }
                }
            } else {
                if ((arg0->unk44 < 0.0) && (arg0->unk44 > -0.5)) {
                    arg0->unk44 = -0.5f;
                }
            }
        }
    }
}


typedef struct objApplyGravity_Struct {
    u8 pad00[0x2C];
    s32 unk2C;
    s32 unk30;
    u8 pad1[0xA];
    u8 unk3E;
    u8 pad2[0x5];
    f32 unk44;
} objApplyGravity_Struct;

void objApplyGravity(void *p) {
    objApplyGravity_Struct *arg0 = p;

    if (arg0->unk2C & 0x40) {
        arg0->unk44 = (f32) ((f64) arg0->unk44 - (f64) (f32) (u32) arg0->unk3E / 25.0);
        if ((f64) arg0->unk44 < -10.0) {
            arg0->unk44 = -10.0f;
            return;
        }
        if ((arg0->unk30 & 4) && ((f64) arg0->unk44 < 0.0) && ((f64) arg0->unk44 > -0.5)) {
            arg0->unk44 = -0.5f;
        }
    }
}


typedef struct objApplySharedDelta_StructC {
    s32 unk0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
} objApplySharedDelta_StructC;

typedef struct objApplySharedDelta_StructB {
    u8 pad[0x2C];
    objApplySharedDelta_StructC *unk2C;
} objApplySharedDelta_StructB;

typedef struct objApplySharedDelta_StructA {
    u8 pad[0x24];
    objApplySharedDelta_StructB *unk24;
    s32 unk28;
    s32 unk2C;
} objApplySharedDelta_StructA;


void objApplySharedDelta(void *arg0) {
    objApplySharedDelta_StructA *obj;
    objApplySharedDelta_StructC *temp;

    obj = arg0;
    if (obj->unk2C & 0x80) {
        temp = obj->unk24->unk2C;
        temp->unk4 += (f64)*(f32 *)(gGameWork + 0x438);
        temp = obj->unk24->unk2C;
        temp->unk8 += (f64)*(f32 *)(gGameWork + 0x43C);
        temp = obj->unk24->unk2C;
        temp->unkC += (f64)*(f32 *)(gGameWork + 0x440);
    }
}


typedef struct objMotionStep_Arg {
    s32 w0;
    s32 w1;
    s32 w2;
} objMotionStep_Arg;

typedef struct objMotionStep_Struct {
    u8 pad[0x78];
    u16 unk78;
} objMotionStep_Struct;

extern s32 motionBlendToAll(void *, void *, objMotionStep_Arg, u16);

s32 objMotionStep(void *arg0, objMotionStep_Struct *arg1, objMotionStep_Arg arg2, u16 arg3) {
    if (arg1->unk78 != 0) {
        if (motionBlendToAll(arg0, arg1, arg2, arg3) == 0) {
            return 1;
        }
        arg1->unk78 = 0;
    }
    return 0;
}


struct objMotionStepEx_Arg {
    s32 w0;
    s32 w1;
    s32 w2;
};

extern s32 motionBlendTo(void *, void *, struct objMotionStepEx_Arg, u16, s32);

struct objMotionStepEx_Struct {
    u8 pad[0x78];
    u16 unk78;
};

s32 objMotionStepEx(void *arg1, struct objMotionStepEx_Struct *arg2, struct objMotionStepEx_Arg arg3, u16 arg4, s32 arg5) {
    if (arg2->unk78 != 0) {
        if (motionBlendTo(arg1, arg2, arg3, arg4, arg5) == 0) {
            return 1;
        }
        arg2->unk78 = 0;
    }
    return 0;
}

#define D_80017064 D_80017064__kindGetSegAddr
#define resFileAddr resFileAddr__kindGetSegAddr
#define resFindFile resFindFile__kindGetSegAddr
#define kindGetAddr_Struct kindGetAddr_Struct__kindGetSegAddr
extern s32 resFileAddr(u16);
extern s32 resFindFile(u16);
typedef struct kindGetAddr_Struct {
    u16 *unk0;
    s32 *unk4;
} kindGetAddr_Struct;

#define resFindFile D_80017064
extern s32 D_80017064(u16);

#undef D_80017064
#undef resFileAddr
#undef resFindFile
#undef kindGetAddr_Struct
#define D_80017064 D_80017064__kindGetSegAddr_2145f92f
#define gKindTable gKindTable__kindGetSegAddr_2145f92f
#define resFileAddr resFileAddr__kindGetSegAddr_2145f92f
#define resFindFile resFindFile__kindGetSegAddr_2145f92f
#define kindGetAddr_Struct kindGetAddr_Struct__kindGetSegAddr_2145f92f
typedef struct kindGetAddr_Struct {
    u16 *unk0;
    s32 *unk4;
} kindGetAddr_Struct;
extern kindGetAddr_Struct *gKindTable[];
extern int resFileAddr(unsigned short);
extern s32 resFindFile(u16);


#define resFindFile D_80017064
extern s32 D_80017064(u16);

s32 kindGetSegAddr(arg0, arg1, arg2, arg3)
s32 arg0;
s32 *arg1;
u16 arg2;
s32 arg3;
{
    kindGetAddr_Struct *t;
    s32 sp20;
    u16 sp1E;

    t = gKindTable[arg2];
    sp20 = t->unk4[arg3];
    if ((sp20 & 0x0F000000) == 0x0D000000) {
        sp1E = t->unk0[1];
        resFindFile(sp1E);
        *arg1 = (resFileAddr(sp1E) + sp20 + 0x80000000) & 0xFFFFFF;
    } else {
        sp1E = t->unk0[0];
        resFindFile(sp1E);
        *arg1 = (resFileAddr(sp1E) + sp20 + 0x80000000) & 0xFFFFFF;
    }
}
#undef resFindFile
#undef D_80017064
#undef gKindTable
#undef resFileAddr
#undef resFindFile
#undef kindGetAddr_Struct
#define D_80017064 D_80017064__kindGetSegAddr
#define resFileAddr resFileAddr__kindGetSegAddr
#define resFindFile D_80017064
#define kindGetAddr_Struct kindGetAddr_Struct__kindGetSegAddr
#undef resFindFile
#undef D_80017064
#undef resFileAddr
#undef resFindFile
#undef kindGetAddr_Struct


typedef struct dobjTexAnimSet_StructV {
    u8 pad0[0x38];
    u16 unk38;
    u8 unk3A;
    u8 unk3B;
    u8 unk3C;
    u8 unk3D;
    u16 unk3E;
    s32 unk40;
} dobjTexAnimSet_StructV;

typedef struct dobjTexAnimSet_StructO {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0x9];
    dobjTexAnimSet_StructV *unk2C;
    dobjTexAnimSet_StructV *unk30;
} dobjTexAnimSet_StructO;

typedef struct dobjTexAnimSet_StructB {
    u8 pad0[0x2C];
    s32 unk2C;
} dobjTexAnimSet_StructB;

typedef struct dobjTexAnimSet_StructA {
    u8 pad0[0x24];
    dobjTexAnimSet_StructB *unk24;
} dobjTexAnimSet_StructA;

typedef struct dobjTexAnimSet_Elem {
    s32 unk0;
    u8 unk4;
    u8 pad5[3];
} dobjTexAnimSet_Elem;

extern void resFindFile(u16, u8 *, u8 *, u8 *);
extern s32 resFileAddr(u16);

#define B_8008DA88 B_8008DA88__dobjTexAnimSet
#define D_80171CF0 D_80171CF0__dobjTexAnimSet
#define resFileAddr resFileAddr__dobjTexAnimSet
#define objSetDobjOwnKindModel_StructE objSetDobjOwnKindModel_StructE__dobjTexAnimSet
#define dobjTexAnimSet_Elem dobjTexAnimSet_Elem__dobjTexAnimSet
#define dobjTexAnimSet_StructA dobjTexAnimSet_StructA__dobjTexAnimSet
#define dobjTexAnimSet_StructB dobjTexAnimSet_StructB__dobjTexAnimSet
#define dobjTexAnimSet_StructO dobjTexAnimSet_StructO__dobjTexAnimSet
#define dobjTexAnimSet_StructV dobjTexAnimSet_StructV__dobjTexAnimSet
typedef struct dobjTexAnimSet_StructV {
    u8 pad0[0x38];
    u16 unk38;
    u8 unk3A;
    u8 unk3B;
    u8 unk3C;
    u8 unk3D;
    u16 unk3E;
    s32 unk40;
} dobjTexAnimSet_StructV;
typedef struct dobjTexAnimSet_StructO {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0x9];
    dobjTexAnimSet_StructV *unk2C;
    dobjTexAnimSet_StructV *unk30;
} dobjTexAnimSet_StructO;
extern dobjTexAnimSet_StructO *B_8008DA88[];
typedef struct objSetDobjOwnKindModel_StructE {
    u16 *unk0;
    s32 *unk4;
} objSetDobjOwnKindModel_StructE;
extern objSetDobjOwnKindModel_StructE *D_80171CF0[];
extern int resFileAddr(unsigned short);
typedef struct dobjTexAnimSet_Elem {
    s32 unk0;
    u8 unk4;
    u8 pad5[3];
} dobjTexAnimSet_Elem;


typedef struct dobjTexAnimSet_StructB {
    u8 pad0[0x2C];
    s32 unk2C;
} dobjTexAnimSet_StructB;

typedef struct dobjTexAnimSet_StructA {
    u8 pad0[0x24];
    dobjTexAnimSet_StructB *unk24;
} dobjTexAnimSet_StructA;

void dobjTexAnimSet(void *arg0, s32 arg1, f32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 w0;
    u16 n;
    u16 id;
    dobjTexAnimSet_StructO **o;
    dobjTexAnimSet_Elem *e;
    u8 *p3C;
    s32 *p40;
    u8 *p3B;
    u8 *p3A;
    u16 *p38;
    u16 *p3E;
    u8 *p3D;

    o = (dobjTexAnimSet_StructO **)&B_8008DA88[(u8)arg5];
    (*o)->unk22 = 1;
    if (((dobjTexAnimSet_StructA *)arg0)->unk24->unk2C != 0) {
        (*o)->unk2C->unk38 = arg4;
        p40 = &(*o)->unk2C->unk40;
        p3C = &(*o)->unk2C->unk3C;
        p3B = &(*o)->unk2C->unk3B;
        p3A = &(*o)->unk2C->unk3A;
        p38 = &(*o)->unk2C->unk38;
        p3E = &(*o)->unk2C->unk3E;
        p3D = &(*o)->unk2C->unk3D;
    } else {
        (*o)->unk30->unk38 = arg4;
        p40 = &(*o)->unk30->unk40;
        p3C = &(*o)->unk30->unk3C;
        p3B = &(*o)->unk30->unk3B;
        p3A = &(*o)->unk30->unk3A;
        p38 = &(*o)->unk30->unk38;
        p3E = &(*o)->unk30->unk3E;
        p3D = &(*o)->unk30->unk3D;
    }
    if (arg3 == 1) {
        *p3E |= 1;
    } else {
        *p3E &= 0xFFFE;
    }
    if (arg3 == 2) {
        *p3E |= 4;
    }
    *p3D = arg2 * 10.0 / 1.0;
    *p3B = 0;
    e = *p3B + ((dobjTexAnimSet_Elem **)D_80171CF0[*p38 - 1]->unk4)[arg1];
    w0 = e->unk0;
    n = e->unk4;
    *p3C = (f32)(u32)*p3D * (f32)(u32)n / 10.0;
    if (*p3C == 0) {
        *p3C = 1;
    }
    *p3A = arg1 + 1;
    if ((w0 & 0x0F000000) == 0x0D000000) {
        id = D_80171CF0[*p38 - 1]->unk0[1];
        resFindFile(id, p3C, p3B, p3D);
        *p40 = (resFileAddr(id) + w0 + 0x80000000) & 0xFFFFFF;
    } else {
        id = D_80171CF0[*p38 - 1]->unk0[0];
        resFindFile(id, p3C, p3B, p3D);
        *p40 = (resFileAddr(id) + w0 + 0x80000000) & 0xFFFFFF;
    }
}
#undef B_8008DA88
#undef D_80171CF0
#undef resFileAddr
#undef objSetDobjOwnKindModel_StructE
#undef dobjTexAnimSet_Elem
#undef dobjTexAnimSet_StructA
#undef dobjTexAnimSet_StructB
#undef dobjTexAnimSet_StructO
#undef dobjTexAnimSet_StructV

#define B_8008DA88 B_8008DA88__dobjTexAnimStep
#define gProcDobjs gProcDobjs__dobjTexAnimStep
#define D_80171CF0 D_80171CF0__dobjTexAnimStep
#define resFileAddr resFileAddr__dobjTexAnimStep
#define objSetDobjOwnKindModel_StructA objSetDobjOwnKindModel_StructA__dobjTexAnimStep
#define objSetDobjOwnKindModel_StructB objSetDobjOwnKindModel_StructB__dobjTexAnimStep
#define objSetDobjOwnKindModel_StructE objSetDobjOwnKindModel_StructE__dobjTexAnimStep
#define dobjTexAnimSet_Elem dobjTexAnimSet_Elem__dobjTexAnimStep
#define dobjTexAnimSet_StructO dobjTexAnimSet_StructO__dobjTexAnimStep
#define dobjTexAnimSet_StructV dobjTexAnimSet_StructV__dobjTexAnimStep
#define objTexAnimStep_Node objTexAnimStep_Node__dobjTexAnimStep
typedef struct objSetDobjOwnKindModel_StructA {
    u16 unk0;
    u8 pad2[0x26];
    s32 unk28;
    u16 unk2C;
} objSetDobjOwnKindModel_StructA;
typedef struct objSetDobjOwnKindModel_StructB {
    u8 pad[0x2C];
    objSetDobjOwnKindModel_StructA *unk2C;
    objSetDobjOwnKindModel_StructA *unk30;
} objSetDobjOwnKindModel_StructB;
extern objSetDobjOwnKindModel_StructB *gProcDobjs[];
typedef struct objSetDobjOwnKindModel_StructE {
    u16 *unk0;
    s32 *unk4;
} objSetDobjOwnKindModel_StructE;
extern objSetDobjOwnKindModel_StructE *D_80171CF0[];
extern int resFileAddr(unsigned short);
typedef struct dobjTexAnimSet_Elem {
    s32 unk0;
    u8 unk4;
    u8 pad5[3];
} dobjTexAnimSet_Elem;
typedef struct dobjTexAnimSet_StructV {
    u8 pad0[0x38];
    u16 unk38;
    u8 unk3A;
    u8 unk3B;
    u8 unk3C;
    u8 unk3D;
    u16 unk3E;
    s32 unk40;
} dobjTexAnimSet_StructV;
typedef struct dobjTexAnimSet_StructO {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0x9];
    dobjTexAnimSet_StructV *unk2C;
    dobjTexAnimSet_StructV *unk30;
} dobjTexAnimSet_StructO;
typedef struct objTexAnimStep_Node {
    u8 pad[0x10];
    struct objTexAnimStep_Node *unk10;
} objTexAnimStep_Node;


typedef struct dobjTexAnimStep_StructArg {
    u8 pad0[0x24];
    objTexAnimStep_Node *unk24;
    u8 pad28[8];
    s32 unk30;
} dobjTexAnimStep_StructArg;
#define ARG0 ((dobjTexAnimStep_StructArg *)arg0)
extern dobjTexAnimSet_StructO *B_8008DA88[];

void dobjTexAnimStep(void *arg0, s32 arg1)
{
    s32 sp2C;
    u16 sp2A;
    struct dobjTexAnimStep_StructOutput { s32 *out; u8 pad[12]; } state;
    dobjTexAnimSet_StructO **slot;
    dobjTexAnimSet_StructV *v, *w;
    u8 *v1;
    u16 *a0;
    u8 *a3, *a1, *t2;
    u16 *t0;
    u32 idx, val;
    objSetDobjOwnKindModel_StructE *t;
    dobjTexAnimSet_StructO **dst;
    objTexAnimStep_Node *n;
    u32 index;

    index = *(u32 *)&arg1 & 255;
    slot = (dobjTexAnimSet_StructO **)&gProcDobjs[index];
    v1 = (u8 *)*slot;
    v = ((dobjTexAnimSet_StructO *)v1)->unk2C;
    if (v != NULL) {
        a3 = &v->unk3A;
        a1 = &v->unk3B;
        if (v->unk3A != 0) {
            v1 = &v->unk3C;
            state.out = &v->unk40;
            t0 = &v->unk38;
            a0 = &v->unk3E;
            t2 = &v->unk3D;
            goto block;
        }
    } else {
        w = ((dobjTexAnimSet_StructO *)v1)->unk30;
        a3 = &w->unk3A;
        a1 = &w->unk3B;
        v1 = &w->unk3C;
        if (w->unk3A != 0) {
            state.out = &w->unk40;
            t0 = &w->unk38;
            a0 = &w->unk3E;
            t2 = &w->unk3D;
block:
            if (*a3 != 0 && (u8)--*v1 == 0) {
                *a1 += 1;
                idx = *t0;
                if (idx > 0x1000U) {
                    n = ARG0->unk24;
                    dst = B_8008DA88;
                    if (n != NULL) {
                        do {
                            *dst = (dobjTexAnimSet_StructO *)n;
                            n = n->unk10;
                            dst++;
                        } while (n != NULL);
                    }
                    (*slot)->unk22 = 0;
                    ARG0->unk30 |= 0x20;
                    return;
                }
                val = ((dobjTexAnimSet_Elem **)D_80171CF0[idx - 1]->unk4)[*a3 - 1][*a1].unk4;
                if (val == 0 && !(*a0 & 1)) {
                    *a3 = 0;
                    ARG0->unk30 |= 0x20;
                    if ((*a0 |= 2) & 4) (*slot)->unk22 = 0;
                } else {
                    if (val == 0 || val == 0xFF) {
                        *a1 = 0;
                        val = ((dobjTexAnimSet_Elem **)D_80171CF0[*t0 - 1]->unk4)[*a3 - 1][*a1].unk4;
                    }
                    *v1 = (f32)(u32)*t2 * (f32)val / 10.0;
                    if (*v1 == 0) *v1 = 1;
                    t = D_80171CF0[*t0 - 1];
                    sp2C = ((dobjTexAnimSet_Elem **)t->unk4)[*a3 - 1][*a1].unk0;
                    if ((sp2C & 0x0F000000) == 0x0D000000) {
                        sp2A = t->unk0[1];
                        resFindFile(sp2A, a1, (u8 *)idx, a3);
                        *state.out = (resFileAddr(sp2A) + sp2C + 0x80000000) & 0xFFFFFF;
                    } else {
                        sp2A = t->unk0[0];
                        resFindFile(sp2A, a1, (u8 *)idx, a3);
                        *state.out = (resFileAddr(sp2A) + sp2C + 0x80000000) & 0xFFFFFF;
                    }
                }
            }
        }
    }
}
#undef ARG0
#undef B_8008DA88
#undef gProcDobjs
#undef D_80171CF0
#undef resFileAddr
#undef objSetDobjOwnKindModel_StructA
#undef objSetDobjOwnKindModel_StructB
#undef objSetDobjOwnKindModel_StructE
#undef dobjTexAnimSet_Elem
#undef dobjTexAnimSet_StructO
#undef dobjTexAnimSet_StructV
#undef objTexAnimStep_Node


typedef struct objTexAnimStep_Node {
    u8 pad[0x10];
    struct objTexAnimStep_Node *unk10;
} objTexAnimStep_Node;

typedef struct objTexAnimStep_Struct {
    u8 pad0[0x24];
    objTexAnimStep_Node *unk24;
    u8 pad1[0x4];
    s32 unk2C;
} objTexAnimStep_Struct;

extern void dobjTexAnimStep(void *, s32);

void objTexAnimStep(arg0)
    void *arg0;
{
    s32 var_s1;
    objTexAnimStep_Node *var_s0;
    objTexAnimStep_Struct *obj;

    obj = arg0;
    var_s1 = 0;
    if (obj->unk2C & 2) {
        var_s0 = obj->unk24;
        if (var_s0 != NULL) {
            do {
                dobjTexAnimStep(obj, var_s1 & 0xFF);
                var_s0 = var_s0->unk10;
                var_s1 = (var_s1 + 1) & 0xFF;
            } while (var_s0 != NULL);
        }
    }
}

#define objTexAnimStart objTexAnimStart__objTexAnimStartRoot

extern void objTexAnimStart(s32, s32, s32, f32, s32, s32);

void objTexAnimStartRoot(s32 arg0, s32 arg1, s32 arg2, f32 arg3, s32 arg4) {
    objTexAnimStart(arg0, arg1, arg2, arg3, arg4, 0);
}
#undef objTexAnimStart


extern s32 kindGetSegAddr();

typedef struct objSetSeg9FromKind_Arg0 {
    u8 pad0[0x24];
    u8 *unk24;
} objSetSeg9FromKind_Arg0;
void objSetSeg9FromKind(objSetSeg9FromKind_Arg0 *arg0, u16 arg1, s32 arg2) {
    u8 *temp_v0;

    temp_v0 = arg0->unk24;
    if (*(void **)(temp_v0 + 0x2C) != NULL) {
        kindGetSegAddr(arg0, *(u8 **)(temp_v0 + 0x2C) + 0x40, arg1, arg2);
        return;
    }
    kindGetSegAddr(arg0, *(u8 **)(temp_v0 + 0x30) + 0x40, arg1, arg2);
}


typedef struct objSetSeg10FromKind_StructB {
    u8 pad0[0x2C];
    NData *unk2C;
} objSetSeg10FromKind_StructB;

typedef struct objSetSeg10FromKind_StructA {
    u8 pad0[0x24];
    objSetSeg10FromKind_StructB *unk24;
} objSetSeg10FromKind_StructA;

void objSetSeg10FromKind(void *arg0, u16 arg1, s32 arg2) {
    objSetSeg10FromKind_StructA *a = arg0;

    kindGetSegAddr(arg0, &a->unk24->unk2C->seg10, arg1, arg2);
}

#define dobjTexAnimSet dobjTexAnimSet__objTexAnimStart

typedef struct objTexAnimStart_Struct {
    u8 pad[0x2C];
    s32 unk2C;
} objTexAnimStart_Struct;

extern void dobjTexAnimSet(void *arg0, s32 arg1, f32 arg2, s32 arg3, s32 arg4, s32 arg5);

void objTexAnimStart(s32 arg0, s32 arg1, s32 arg2, f32 arg3, s32 arg4, s32 arg5) {
    objTexAnimStart_Struct *p = (objTexAnimStart_Struct *) arg0;

    p->unk2C |= 2;
    dobjTexAnimSet(p, arg2, arg3, arg4, arg1, (u8) arg5);
}
#undef dobjTexAnimSet

#define kindGetAddr_Struct kindGetAddr_Struct__dobjSetSegFromKind
typedef struct kindGetAddr_Struct {
    u16 *unk0;
    s32 *unk4;
} kindGetAddr_Struct;

typedef struct dobjSetSegFromKind_StructB { u8 pad[0x2C]; s32 unk2C; } dobjSetSegFromKind_StructB;
typedef struct dobjSetSegFromKind_StructA { u8 pad[0x24]; dobjSetSegFromKind_StructB *unk24; } dobjSetSegFromKind_StructA;

#undef kindGetAddr_Struct
#define gProcDobjs gProcDobjs__dobjSetSegFromKind_8ee69820
#define gKindTable gKindTable__dobjSetSegFromKind_8ee69820
#define resFileAddr resFileAddr__dobjSetSegFromKind_8ee69820
#define objSetDobjOwnKindModel_StructA objSetDobjOwnKindModel_StructA__dobjSetSegFromKind_8ee69820
#define objSetDobjOwnKindModel_StructB objSetDobjOwnKindModel_StructB__dobjSetSegFromKind_8ee69820
#define kindGetAddr_Struct kindGetAddr_Struct__dobjSetSegFromKind_8ee69820
#define dobjSetSegFromKind_StructA dobjSetSegFromKind_StructA__dobjSetSegFromKind_8ee69820
#define dobjSetSegFromKind_StructB dobjSetSegFromKind_StructB__dobjSetSegFromKind_8ee69820
typedef struct objSetDobjOwnKindModel_StructA {
    u16 unk0;
    u8 pad2[0x26];
    s32 unk28;
    u16 unk2C;
} objSetDobjOwnKindModel_StructA;
typedef struct objSetDobjOwnKindModel_StructB {
    u8 pad[0x2C];
    objSetDobjOwnKindModel_StructA *unk2C;
    objSetDobjOwnKindModel_StructA *unk30;
} objSetDobjOwnKindModel_StructB;
extern objSetDobjOwnKindModel_StructB *gProcDobjs[];
typedef struct kindGetAddr_Struct {
    u16 *unk0;
    s32 *unk4;
} kindGetAddr_Struct;
extern kindGetAddr_Struct *gKindTable[];
extern int resFileAddr(unsigned short);


typedef struct dobjSetSegFromKind_StructB { u8 pad[0x2C]; s32 unk2C; } dobjSetSegFromKind_StructB;
typedef struct dobjSetSegFromKind_StructA { u8 pad[0x24]; dobjSetSegFromKind_StructB *unk24; } dobjSetSegFromKind_StructA;
#undef gProcDobjs
#undef gKindTable
#undef resFileAddr
#undef objSetDobjOwnKindModel_StructA
#undef objSetDobjOwnKindModel_StructB
#undef kindGetAddr_Struct
#undef dobjSetSegFromKind_StructA
#undef dobjSetSegFromKind_StructB
#define gProcDobjs gProcDobjs__dobjSetSegFromKind_cf990b2e
#define gKindTable gKindTable__dobjSetSegFromKind_cf990b2e
#define resFileAddr resFileAddr__dobjSetSegFromKind_cf990b2e
#define objSetDobjOwnKindModel_StructA objSetDobjOwnKindModel_StructA__dobjSetSegFromKind_cf990b2e
#define objSetDobjOwnKindModel_StructB objSetDobjOwnKindModel_StructB__dobjSetSegFromKind_cf990b2e
#define kindGetAddr_Struct kindGetAddr_Struct__dobjSetSegFromKind_cf990b2e
#define dobjSetSegFromKind_StructA dobjSetSegFromKind_StructA__dobjSetSegFromKind_cf990b2e
#define dobjSetSegFromKind_StructB dobjSetSegFromKind_StructB__dobjSetSegFromKind_cf990b2e
typedef struct objSetDobjOwnKindModel_StructA {
    u16 unk0;
    u8 pad2[0x26];
    s32 unk28;
    u16 unk2C;
} objSetDobjOwnKindModel_StructA;
typedef struct objSetDobjOwnKindModel_StructB {
    u8 pad[0x2C];
    objSetDobjOwnKindModel_StructA *unk2C;
    objSetDobjOwnKindModel_StructA *unk30;
} objSetDobjOwnKindModel_StructB;
extern objSetDobjOwnKindModel_StructB *gProcDobjs[];
typedef struct kindGetAddr_Struct {
    u16 *unk0;
    s32 *unk4;
} kindGetAddr_Struct;
extern kindGetAddr_Struct *gKindTable[];
extern int resFileAddr(unsigned short);


typedef struct dobjSetSegFromKind_StructB { u8 pad[0x2C]; s32 unk2C; } dobjSetSegFromKind_StructB;
typedef struct dobjSetSegFromKind_StructA { u8 pad[0x24]; dobjSetSegFromKind_StructB *unk24; } dobjSetSegFromKind_StructA;
typedef struct dobjSetSegFromKind_StructSlots {
    u8 pad[0x40];
    s32 first;
    s32 second;
} dobjSetSegFromKind_StructSlots;

#define STORE_RESOURCE_ADDRESS(field, bank, address) do { \
    *(field) = (resFileAddr(bank) + (address) + 0x80000000) & 0xFFFFFF; \
} while (0)

void dobjSetSegFromKind(dobjSetSegFromKind_StructA *arg0, u16 arg1, s32 arg2, u8 arg3, u8 arg4) {
    u32 resource_index;
    s32 offset;
    u16 id;
    s32 *destination;
    kindGetAddr_Struct *resource;
    u32 object_index;

    object_index = arg3;
    if (arg0->unk24->unk2C != 0) {
        if (arg4 == 0) {
            destination = &((dobjSetSegFromKind_StructSlots *)gProcDobjs[object_index]->unk2C)->first;
        } else {
            destination = &((dobjSetSegFromKind_StructSlots *)gProcDobjs[object_index]->unk2C)->second;
        }
    } else if (arg4 == 0) {
        destination = &((dobjSetSegFromKind_StructSlots *)gProcDobjs[object_index]->unk30)->first;
    } else {
        destination = &((dobjSetSegFromKind_StructSlots *)gProcDobjs[object_index]->unk30)->second;
    }
    resource_index = arg1;
    resource = gKindTable[resource_index];
    offset = resource->unk4[arg2];
    if ((offset & 0x0F000000) == 0x0D000000) {
        id = resource->unk0[1];
        resFindFile(id, (u8 *)resource_index, (u8 *)arg2, (u8 *)object_index);
        STORE_RESOURCE_ADDRESS(destination, id, offset);
    } else {
        id = resource->unk0[0];
        resFindFile(id, (u8 *)resource_index, (u8 *)arg2, (u8 *)object_index);
        STORE_RESOURCE_ADDRESS(destination, id, offset);
    }
}
#undef STORE_RESOURCE_ADDRESS
#undef gProcDobjs
#undef gKindTable
#undef resFileAddr
#undef objSetDobjOwnKindModel_StructA
#undef objSetDobjOwnKindModel_StructB
#undef kindGetAddr_Struct
#undef dobjSetSegFromKind_StructA
#undef dobjSetSegFromKind_StructB
#define gProcDobjs gProcDobjs__dobjSetSegFromKind_8ee69820
#define gKindTable gKindTable__dobjSetSegFromKind_8ee69820
#define resFileAddr resFileAddr__dobjSetSegFromKind_8ee69820
#define objSetDobjOwnKindModel_StructA objSetDobjOwnKindModel_StructA__dobjSetSegFromKind_8ee69820
#define objSetDobjOwnKindModel_StructB objSetDobjOwnKindModel_StructB__dobjSetSegFromKind_8ee69820
#define kindGetAddr_Struct kindGetAddr_Struct__dobjSetSegFromKind_8ee69820
#define dobjSetSegFromKind_StructA dobjSetSegFromKind_StructA__dobjSetSegFromKind_8ee69820
#define dobjSetSegFromKind_StructB dobjSetSegFromKind_StructB__dobjSetSegFromKind_8ee69820
#undef gProcDobjs
#undef gKindTable
#undef resFileAddr
#undef objSetDobjOwnKindModel_StructA
#undef objSetDobjOwnKindModel_StructB
#undef kindGetAddr_Struct
#undef dobjSetSegFromKind_StructA
#undef dobjSetSegFromKind_StructB
#define kindGetAddr_Struct kindGetAddr_Struct__dobjSetSegFromKind
#undef kindGetAddr_Struct



#define resFileAddr resFileAddr__plApplyLaunch
#define mathSinTbl13 mathSinTbl13__plApplyLaunch
#define mathCosTbl13 mathCosTbl13__plApplyLaunch
#define camShakeUpdate_Struct camShakeUpdate_Struct__plApplyLaunch
#define G ((camShakeUpdate_Struct *)gGameWork)
#ifndef G
extern int resFileAddr(unsigned short);
#endif
typedef struct camShakeUpdate_Struct {
    u8 pad0[0x30];
    u16 unk30;
    u8 pad32[0x324 - 0x32];
    f32 unk324;
    u8 pad328[0x112C - 0x328];
    s32 unk112C;
    f32 unk1130;
    u8 pad1134[4];
    s32 unk1138;
    u8 pad113C[8];
    f32 unk1144;
    f32 unk1148;
    f32 unk114C;
} camShakeUpdate_Struct;
#define G ((camShakeUpdate_Struct *)gGameWork)


typedef struct plApplyLaunch_StructObj {
    u8 pad[0x3F];
    u8 state;
    f32 x, y, z;
} plApplyLaunch_StructObj;
typedef struct plApplyLaunch_StructAngle {
    u8 pad[0x12];
    s16 angle;
} plApplyLaunch_StructAngle;
typedef struct plApplyLaunch_StructNode {
    u8 pad[0x2C];
    plApplyLaunch_StructAngle *p;
} plApplyLaunch_StructNode;
typedef struct plApplyLaunch_StructGlobal {
    u8 pad[0xE0];
    plApplyLaunch_StructNode *p;
    u8 pad2[0xAC];
    u16 angle;
} plApplyLaunch_StructGlobal;
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
#define GLOBAL ((plApplyLaunch_StructGlobal *)gGameWork)
#define ANGLE (GLOBAL->p->p->angle)

void plApplyLaunch(void *arg0)
{
    s16 offset;
    plApplyLaunch_StructObj *obj = arg0;
    switch (obj->state) {
    case 1:
        obj->y = 1.8f;
        obj->x = (f64)mathSinTbl13(ANGLE);
        obj->z = (f64)mathCosTbl13(ANGLE);
        break;
    case 2:
        obj->y = 1.6f;
        obj->x = 0.0f;
        obj->z = 0.0f;
        break;
    case 3:
        obj->x = 0.0f;
        obj->z = 0.0f;
        obj->y = 3.0f;
        break;
    case 4:
        obj->y = 2.5f;
        obj->x = mathSinTbl13(ANGLE) * 2.5;
        obj->z = mathCosTbl13(ANGLE) * 2.5;
        break;
    case 5:
        obj->x = mathSinTbl13(ANGLE) * 0.3;
        obj->z = mathCosTbl13(ANGLE) * 0.3;
        break;
    case 6:
        obj->x = (f64)mathSinTbl13(ANGLE);
        obj->z = (f64)mathCosTbl13(ANGLE);
        break;
    case 7:
        obj->y += 2.0;
        break;
    case 8:
        obj->x = mathSinTbl13(ANGLE) * 0.1;
        obj->z = mathCosTbl13(ANGLE) * 0.1;
        break;
    case 9:
        obj->y = 2.0f;
        offset = GLOBAL->angle << 11;
        obj->x = 2.0 * mathSinTbl13((s16)(ANGLE + offset));
        obj->z = 2.0 * mathCosTbl13((s16)(ANGLE + offset));
        break;
    case 10:
        obj->y = 2.2f;
        obj->x = mathSinTbl13(ANGLE) * 1.8;
        obj->z = mathCosTbl13(ANGLE) * 1.8;
        break;
    case 11:
        obj->y = 2.5f;
        obj->x = mathSinTbl13(ANGLE) * 0.5;
        obj->z = mathCosTbl13(ANGLE) * 0.5;
        break;
    }
    obj->state = 0;
}
#undef G
#undef GLOBAL
#undef ANGLE
#undef resFileAddr
#undef mathSinTbl13
#undef mathCosTbl13
#undef camShakeUpdate_Struct

typedef struct plApplyStateDelta_C { s32 pad; f32 unk4; f32 unk8; f32 unkC; } plApplyStateDelta_C;
typedef struct plApplyStateDelta_B { u8 pad[0x2C]; plApplyStateDelta_C *unk2C; plApplyStateDelta_C *unk30; } plApplyStateDelta_B;
typedef struct plApplyStateDelta_A { u8 pad[0x24]; plApplyStateDelta_B *unk24; } plApplyStateDelta_A;

#define plApplyStateDelta_A plApplyStateDelta_A__plApplyStateDelta
#define plApplyStateDelta_B plApplyStateDelta_B__plApplyStateDelta
#define plApplyStateDelta_C plApplyStateDelta_C__plApplyStateDelta
typedef struct plApplyStateDelta_C { s32 pad; f32 unk4; f32 unk8; f32 unkC; } plApplyStateDelta_C;
typedef struct plApplyStateDelta_B { u8 pad[0x2C]; plApplyStateDelta_C *unk2C; plApplyStateDelta_C *unk30; } plApplyStateDelta_B;
typedef struct plApplyStateDelta_A { u8 pad[0x24]; plApplyStateDelta_B *unk24; } plApplyStateDelta_A;

void plApplyStateDelta(plApplyStateDelta_A *arg0)
{
  if (arg0 == (*((plApplyStateDelta_A **) (gGameWork + 0xDC))))
  {
    if (playerGetFloorType() == 0x28)
    {
      if (arg0->unk24->unk2C != 0)
      {
        arg0->unk24->unk2C->unk4 += *((f32 *) (gGameWork + 0x390));
        arg0->unk24->unk2C->unk8 += *((f32 *) (gGameWork + 0x394));
        arg0->unk24->unk2C->unkC += *((f32 *) (gGameWork + 0x398));
      }
      else
      {
        arg0->unk24->unk30->unk4 += *((f32 *) (gGameWork + 0x390));
        arg0->unk24->unk30->unk8 += *((f32 *) (gGameWork + 0x394));
        arg0->unk24->unk30->unkC += *((f32 *) (gGameWork + 0x398));
      }
    }
  }
}
#undef plApplyStateDelta_A
#undef plApplyStateDelta_B
#undef plApplyStateDelta_C


typedef struct humanoidStoreJointPositions_Vec { s32 pad; f32 x, y, z; } humanoidStoreJointPositions_Vec;
typedef struct humanoidStoreJointPositions_C { u8 pad[0x63]; u8 unk63; } humanoidStoreJointPositions_C;
typedef struct humanoidStoreJointPositions_B {
    u8 pad0[0x18]; humanoidStoreJointPositions_C *unk18; s32 unk1C; u8 pad20[2]; u8 unk22;
    u8 pad23[9]; humanoidStoreJointPositions_Vec *unk2C;
} humanoidStoreJointPositions_B;
typedef struct humanoidStoreJointPositions_Struct {
    humanoidStoreJointPositions_B *unk0; humanoidStoreJointPositions_B *unk4; u8 pad8[0x10]; humanoidStoreJointPositions_B *unk18;
    u8 pad1C[8]; humanoidStoreJointPositions_B *unk24; u8 pad28[8]; humanoidStoreJointPositions_B *unk30;
    u8 pad34[8]; humanoidStoreJointPositions_B *unk3C; u8 pad40[8]; humanoidStoreJointPositions_B *unk48;
    u8 pad4C[0x10]; humanoidStoreJointPositions_B *unk5C; humanoidStoreJointPositions_B *unk60;
} humanoidStoreJointPositions_Struct;
typedef struct humanoidStoreJointPositions_P {
    u8 pad[0xC]; u16 unkC; u8 pad2[0x96]; f32 unkA4, unkA8, unkAC;
} humanoidStoreJointPositions_P;
extern void *humanoidGetNodePos(void *, void *, void *, u16);
extern void func_801DB868(s32, s32);
extern u16 D_801BBC1C;

#define A ((humanoidStoreJointPositions_Struct *)arg0)
#define P ((humanoidStoreJointPositions_P *)arg1)

#undef A
#undef P
#define humanoidStoreJointPositions_B humanoidStoreJointPositions_B__humanoidStoreJointPositions
#define humanoidStoreJointPositions_C humanoidStoreJointPositions_C__humanoidStoreJointPositions
#define humanoidStoreJointPositions_P humanoidStoreJointPositions_P__humanoidStoreJointPositions
#define humanoidStoreJointPositions_Struct humanoidStoreJointPositions_Struct__humanoidStoreJointPositions
#define humanoidStoreJointPositions_Vec humanoidStoreJointPositions_Vec__humanoidStoreJointPositions
#define A ((humanoidStoreJointPositions_Struct *)arg0)
#define P ((humanoidStoreJointPositions_P *)arg1)


typedef struct humanoidStoreJointPositions_Vec { s32 pad; f32 x, y, z; } humanoidStoreJointPositions_Vec;
typedef struct humanoidStoreJointPositions_C { u8 pad[0x63]; u8 unk63; } humanoidStoreJointPositions_C;
typedef struct humanoidStoreJointPositions_B {
    u8 pad0[0x18]; humanoidStoreJointPositions_C *unk18; s32 unk1C; u8 pad20[2]; u8 unk22;
    u8 pad23[9]; humanoidStoreJointPositions_Vec *unk2C;
} humanoidStoreJointPositions_B;
typedef struct humanoidStoreJointPositions_Struct {
    humanoidStoreJointPositions_B *unk0; humanoidStoreJointPositions_B *unk4; u8 pad8[0x10]; humanoidStoreJointPositions_B *unk18;
    u8 pad1C[8]; humanoidStoreJointPositions_B *unk24; u8 pad28[8]; humanoidStoreJointPositions_B *unk30;
    u8 pad34[8]; humanoidStoreJointPositions_B *unk3C; u8 pad40[8]; humanoidStoreJointPositions_B *unk48;
    u8 pad4C[0x10]; humanoidStoreJointPositions_B *unk5C; humanoidStoreJointPositions_B *unk60;
} humanoidStoreJointPositions_Struct;
typedef struct humanoidStoreJointPositions_P {
    u8 pad[0xC]; u16 unkC; u8 pad2[0x96]; f32 unkA4, unkA8, unkAC;
} humanoidStoreJointPositions_P;

#define A ((humanoidStoreJointPositions_Struct *)arg0)
#define P ((humanoidStoreJointPositions_P *)arg1)

void humanoidStoreJointPositions(s32 arg0, s32 arg1) {
    s32 i;
    humanoidStoreJointPositions_B *b;

    if (arg0 != 0 && arg1 != 0 && (b = A->unk0) != NULL && b->unk1C != 0 && b->unk18->unk63 != 0 &&
        (D_801BBC1C == 4 || D_801BBC1C == 5 || D_801BBC1C == 0xA || D_801BBC1C == 0xB || D_801BBC1C == 0xF)) {
        humanoidStoreJointPositions_Vec *v = b->unk2C;
        P->unkA4 = v->x;
        P->unkA8 = v->y;
        P->unkAC = v->z;
        if (A->unk0->unk22 == 0) {
            for (i = 0; i < P->unkC; i++) {
                ((humanoidStoreJointPositions_B **)arg0)[i]->unk1C = 0;
            }
        } else {
            humanoidGetNodePos((s32)A->unk24->unk2C + 0xA4, arg0, arg1, 0x1C);
            humanoidGetNodePos((s32)A->unk30->unk2C + 0xA4, arg0, arg1, 0x1D);
            humanoidGetNodePos((s32)A->unk3C->unk2C + 0xA4, arg0, arg1, 0x1E);
            humanoidGetNodePos((s32)A->unk48->unk2C + 0xA4, arg0, arg1, 0x1F);
            humanoidGetNodePos((s32)A->unk18->unk2C + 0xA4, arg0, arg1, 0x20);
            humanoidGetNodePos((s32)A->unk4->unk2C + 0xA4, arg0, arg1, 0x19);
            if (P->unkC >= 0x17) {
                humanoidGetNodePos((s32)A->unk60->unk2C + 0xA4, arg0, arg1, 0x21);
            }
            func_801DB868(arg0, arg1);
        }
    }
}
#undef A
#undef P
#undef humanoidStoreJointPositions_B
#undef humanoidStoreJointPositions_C
#undef humanoidStoreJointPositions_P
#undef humanoidStoreJointPositions_Struct
#undef humanoidStoreJointPositions_Vec
#define A ((humanoidStoreJointPositions_Struct *)arg0)
#define P ((humanoidStoreJointPositions_P *)arg1)

#define humanoidStoreJointPositions humanoidStoreJointPositions__plPre
#define objPreCheckSignal objPreCheckSignal__plPre

typedef struct plPre_StructG {
    u8 pad0[0xF5];
    u8 unkF5;
    u8 pad1[0x238 - 0xF6];
    f32 unk238;
    f32 unk23C;
    f32 unk240;
    u8 pad2[0xEF0 - 0x244];
    u16 unkEF0;
} plPre_StructG;
typedef struct plPre_StructD { u8 pad[0x98]; f32 unk98; f32 unk9C; f32 unkA0; f32 unkA4; f32 unkA8; f32 unkAC; } plPre_StructD;
typedef struct plPre_StructC { u8 pad[0x2C]; plPre_StructD *unk2C; } plPre_StructC;
typedef struct plPre_StructB { u8 pad[0x22]; u8 unk22; } plPre_StructB;
typedef struct plPre_StructA { plPre_StructB *unk0; u8 pad[0x14]; plPre_StructC *unk18; } plPre_StructA;
typedef struct plPre_StructP { u8 pad[0x74]; u8 unk74; } plPre_StructP;
typedef struct plPre_StructO { u8 pad[0x5C]; plPre_StructP *unk5C; } plPre_StructO;

extern void modelFaceUpdate(s32);
extern void objPreCheckSignal();
extern void humanoidStoreJointPositions(s32, s32);
extern void func_801DE7EC(void *, s32);
extern void func_801C4A5C(void *, s32);

void plPre(plPre_StructO *arg0, plPre_StructA *arg1) {
    plPre_StructP *sp24;
    u8 t;

    sp24 = arg0->unk5C;
    objPreCheckSignal(arg0);
    if (!(((plPre_StructG *)gGameWork)->unkEF0 & 0x10)) {
        func_801C4A5C(arg0, 0);
    }
    ((plPre_StructG *)gGameWork)->unk238 = 0.0f;
    ((plPre_StructG *)gGameWork)->unk23C = 0.0f;
    ((plPre_StructG *)gGameWork)->unk240 = 0.0f;
    if (((plPre_StructG *)gGameWork)->unkF5 != 0) {
        humanoidStoreJointPositions((s32)arg1, (s32)sp24);
        if ((arg1->unk0->unk22 != 0) && ((t = sp24->unk74, (t == 0)) || (t == 2))) {
            ((plPre_StructG *)gGameWork)->unk238 = (f32)((f64)(arg1->unk18->unk2C->unkA4 + arg1->unk18->unk2C->unk98) * 0.5);
            ((plPre_StructG *)gGameWork)->unk23C = (f32)((f64)(arg1->unk18->unk2C->unkA8 + arg1->unk18->unk2C->unk9C) * 0.5);
            ((plPre_StructG *)gGameWork)->unk240 = (f32)((f64)(arg1->unk18->unk2C->unkAC + arg1->unk18->unk2C->unkA0) * 0.5);
        }
        modelFaceUpdate((s32)arg0);
        func_801DE7EC(arg0, (s32)arg0->unk5C);
    }
}
#undef humanoidStoreJointPositions
#undef objPreCheckSignal


struct humanoidBattleUpdate_StructB {
    u8 pad[0x74];
    u8 unk74;
};

struct humanoidBattleUpdate_StructA {
    u8 pad[0x5C];
    struct humanoidBattleUpdate_StructB *unk5C;
};

s32 battleIsActive(void);
void func_801DBEE4(void *arg0, s32 arg1);
void battleFighterPushApart(void *arg0, s32 arg1);

void humanoidBattleUpdate(struct humanoidBattleUpdate_StructA *arg0, s32 arg1) {
    struct humanoidBattleUpdate_StructB *temp;

    temp = arg0->unk5C;
    if ((temp->unk74 != 4) && (battleIsActive() == 1) && (gGameWork[0x1031] > 0) && (gGameWork[0x1031] < 0xE) && (*(void **) (gGameWork + 0xDC) != NULL) && (*(void **) (gGameWork + 0xE0) != 0) && (((u8 *) *(void **) (gGameWork + 0xDC))[0x63] != 0) && (*(void **) (gGameWork + 0xEC) != NULL) && (*(void **) (gGameWork + 0xF0) != 0) && (((u8 *) *(void **) (gGameWork + 0xEC))[0x63] != 0)) {
        battleFighterPushApart(arg0, arg1);
        func_801DBEE4(arg0, arg1);
    }
}


extern s32 gHumanoidFadeDl;
extern u8 D_801BCC21;

typedef struct humanoidFadeUpdate_StructData {
    u8 pad0[0x24];
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x17];
    u8 unk4B;
} humanoidFadeUpdate_StructData;
typedef struct humanoidFadeUpdate_StructNode {
    u8 pad0[0x2C];
    humanoidFadeUpdate_StructData *unk2C;
} humanoidFadeUpdate_StructNode;
typedef struct humanoidFadeUpdate_StructState {
    u8 pad0[4];
    s32 *unk4;
    u8 pad8[4];
    u16 unkC;
    u8 padE[0x8E];
    u8 unk9C;
} humanoidFadeUpdate_StructState;
typedef struct humanoidFadeUpdate_StructObj {
    u8 pad0[0x5C];
    humanoidFadeUpdate_StructState *unk5C;
} humanoidFadeUpdate_StructObj;

#define humanoidFadeUpdate_StructData humanoidFadeUpdate_StructData__humanoidFadeUpdate
#define humanoidFadeUpdate_StructNode humanoidFadeUpdate_StructNode__humanoidFadeUpdate
#define humanoidFadeUpdate_StructObj humanoidFadeUpdate_StructObj__humanoidFadeUpdate
#define humanoidFadeUpdate_StructState humanoidFadeUpdate_StructState__humanoidFadeUpdate



typedef struct humanoidFadeUpdate_StructData {
    u8 pad0[0x24];
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x17];
    u8 unk4B;
} humanoidFadeUpdate_StructData;
typedef struct humanoidFadeUpdate_StructNode {
    u8 pad0[0x2C];
    humanoidFadeUpdate_StructData *unk2C;
} humanoidFadeUpdate_StructNode;
typedef struct humanoidFadeUpdate_StructState {
    u8 pad0[4];
    s32 *unk4;
    u8 pad8[4];
    u16 unkC;
    u8 padE[0x8E];
    u8 unk9C;
} humanoidFadeUpdate_StructState;
typedef struct humanoidFadeUpdate_StructObj {
    u8 pad0[0x5C];
    humanoidFadeUpdate_StructState *unk5C;
} humanoidFadeUpdate_StructObj;

void humanoidFadeUpdate(void *arg0, s32 arg1) {
    humanoidFadeUpdate_StructState *temp_t2;
    s32 var_v1;
    s32 *sp24;
    s16 var_t1;
    humanoidFadeUpdate_StructData *temp_v0_2;

    temp_t2 = ((humanoidFadeUpdate_StructObj *)arg0)->unk5C;
    sp24 = temp_t2->unk4;
    if (((battleIsActive() != 1) || (((s32) D_801BCC21 > 0) && ((s32) D_801BCC21 < 0xA))) && ((temp_t2->unk9C == 1) || (temp_t2->unk9C == 3))) {
        var_t1 = ((humanoidFadeUpdate_StructNode **)arg1)[1]->unk2C->unk4B;
        if (temp_t2->unk9C == 1) {
            var_t1 -= 0x19;
            if (var_t1 <= 0) {
                var_t1 = 0;
                temp_t2->unk9C = 2;
            }
        } else {
            var_t1 += 0x19;
            if (var_t1 >= 0xFF) {
                var_t1 = 0xFF;
                temp_t2->unk9C = 0;
            }
        }
        for (var_v1 = 1; var_v1 < temp_t2->unkC; var_v1++) {
            if (sp24[var_v1] < 0) {
                continue;
            }
            temp_v0_2 = ((humanoidFadeUpdate_StructNode **)arg1)[var_v1]->unk2C;
            temp_v0_2->unk24 |= 0x100;
            temp_v0_2->unk30 = (s32) &gHumanoidFadeDl | 0x40000000;
            temp_v0_2->unk4B = var_t1;
        }
    }
}
#undef humanoidFadeUpdate_StructData
#undef humanoidFadeUpdate_StructNode
#undef humanoidFadeUpdate_StructObj
#undef humanoidFadeUpdate_StructState

#define objApplyVelocity objApplyVelocity__plAft
#define plApplyGravity plApplyGravity__plAft
#define objApplySharedDelta objApplySharedDelta__plAft
#define plApplyStateDelta plApplyStateDelta__plAft
#define humanoidBattleUpdate humanoidBattleUpdate__plAft
#define humanoidFadeUpdate humanoidFadeUpdate__plAft
void objApplyVelocity(void *arg);
void plApplyGravity(plApplyGravity_Struct *arg0);
void objApplySharedDelta(void *arg0);
void plApplyStateDelta(plApplyStateDelta_A *arg0);
void humanoidBattleUpdate(struct humanoidBattleUpdate_StructA *arg0, s32 arg1);
extern void humanoidFadeUpdate(void *, s32);
typedef struct plAft_StructC { s32 pad; f32 unk4; f32 unk8; f32 unkC; } plAft_StructC;
typedef struct plAft_StructB { u8 pad[0x2C]; plAft_StructC *unk2C; } plAft_StructB;
typedef struct plAft_StructG {
    u8 pad0[0xE0];
    plAft_StructB *unkE0;
    u8 pad1[0x374 - 0xE4];
    f32 unk374; f32 unk378; f32 unk37C;
    u8 pad2[0xEF0 - 0x380];
    u16 unkEF0;
    u8 pad3[0x1031 - 0xEF2];
    u8 unk1031;
} plAft_StructG;
typedef struct plAft_StructA { u8 pad[0x24]; s32 unk24; } plAft_StructA;
extern s32 colPointTestMoving(f32, f32, s32);
extern void plApplyLaunch(void *);
extern void func_801C787C(void *);

#define G ((plAft_StructG *)gGameWork)

void plAft(plAft_StructA *arg0, s32 arg1) {
    plAft_StructC *c;
    if (arg0->unk24 != 0) {
        objTexAnimStep(arg0);
        if (!(G->unkEF0 & 0x10)) {
            humanoidBattleUpdate((void *)arg0, arg1);
            plApplyLaunch(arg0);
            plApplyGravity((void *)arg0);
            objApplyVelocity(arg0);
            objApplySharedDelta(arg0);
            plApplyStateDelta((void *)arg0);
            c = G->unkE0->unk2C;
            if (colPointTestMoving(c->unk4, c->unk8, *(s32 *)&c->unkC) != 0) {
                G->unkE0->unk2C->unk4 = G->unk374;
                G->unkE0->unk2C->unk8 = G->unk378;
                G->unkE0->unk2C->unkC = G->unk37C;
            }
            func_801C4A5C(arg0, 1);
            func_801C787C(arg0);
            if (battleIsActive() == 1) {
                if (G->unk1031 != 5 && G->unk1031 != 7 && G->unk1031 != 0xA && G->unk1031 != 0xB) {
                    return;
                }
            }
            humanoidFadeUpdate(arg0, arg1);
        }
    }
}
#undef objApplyVelocity
#undef plApplyGravity
#undef objApplySharedDelta
#undef plApplyStateDelta
#undef humanoidBattleUpdate
#undef humanoidFadeUpdate

#define objPreCheckSignal objPreCheckSignal__objCommonPre

extern void objPreCheckSignal();
extern void colObjSavePos(s32);

void objCommonPre(s32 arg0, s32 arg1) {
    objPreCheckSignal();
    colObjSavePos(arg0);
}
#undef objPreCheckSignal

#define humanoidStoreJointPositions humanoidStoreJointPositions__humanoidPre
#define objPreCheckSignal objPreCheckSignal__humanoidPre
extern void objPreCheckSignal();

struct humanoidPre_Struct {
    u8 pad[0x24];
    s32 unk24;
    u8 pad2[0x34];
    s32 unk5C;
};

extern void humanoidStoreJointPositions(s32, s32);

void humanoidPre(struct humanoidPre_Struct *arg0, s32 arg1) {
    if (arg0->unk24 != 0) {
        humanoidStoreJointPositions(arg1, arg0->unk5C);
        if (battleIsActive() != 1 || D_801BCC21 == 5 || D_801BCC21 == 7 || D_801BCC21 == 8 || D_801BCC21 == 0xA || D_801BCC21 == 0xB) {
            colObjSavePos((s32)arg0);
            objPreCheckSignal((s32)arg0);
            modelFaceUpdate((s32)arg0);
            func_801DE7EC(arg0, arg0->unk5C);
        }
    }
}
#undef humanoidStoreJointPositions
#undef objPreCheckSignal

#define objApplyVelocity objApplyVelocity__objCommonAft
#define objApplyGravity objApplyGravity__objCommonAft
#define objApplySharedDelta objApplySharedDelta__objCommonAft
#define objTexAnimStep objTexAnimStep__objCommonAft

typedef struct objCommonAft_Struct {
    u8 pad[0x24];
    void *unk24;
} objCommonAft_Struct;

extern void colObjCalcProbes(void *, s32);
extern void colObjUpdate(void *);
extern void objApplyVelocity(void *);
extern void objApplyGravity(void *);
extern void objApplySharedDelta(void *);
extern void objTexAnimStep();

void objCommonAft(objCommonAft_Struct *arg0, s32 arg1) {
    if (arg0->unk24 != NULL) {
        objTexAnimStep();
        objApplyGravity(arg0);
        objApplyVelocity(arg0);
        objApplySharedDelta(arg0);
        colObjCalcProbes(arg0, 1);
        colObjUpdate(arg0);
    }
}
#undef objApplyVelocity
#undef objApplyGravity
#undef objApplySharedDelta
#undef objTexAnimStep

#define humanoidFadeUpdate humanoidFadeUpdate__humanoidAft

typedef struct humanoidAft_Struct {
    u8 pad[0x24];
    void *unk24;
} humanoidAft_Struct;

extern void humanoidFadeUpdate(void *, s32);

void humanoidAft(humanoidAft_Struct *arg0, s32 arg1) {
    if (arg0->unk24 != NULL) {
        humanoidBattleUpdate((struct humanoidBattleUpdate_StructA *) arg0, arg1);
        if ((battleIsActive() != 1) || (D_801BCC21 == 5) || (D_801BCC21 == 7) || (D_801BCC21 == 0xA) || (D_801BCC21 == 0xB)) {
            objApplyGravity(arg0);
            objApplyVelocity(arg0);
            objApplySharedDelta(arg0);
            colObjCalcProbes(arg0, 1);
            colObjUpdate(arg0);
            objTexAnimStep(arg0);
            humanoidFadeUpdate(arg0, arg1);
        }
    }
}
#undef humanoidFadeUpdate


struct objPreCheckSignal_Glob {
    u8 pad0[0xFE];
    u16 unkFE;
    u8 pad1[0x84];
    u16 unk184;
    u8 pad2[0x2B2];
    f32 unk438;
    f32 unk43C;
    f32 unk440;
};

struct objPreCheckSignal_Obj {
    u8 pad0[0x1C];
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    u8 pad1[0x4];
    s32 unk2C;
    u8 pad2[0x42];
    u16 unk72;
    u8 pad3[0x18];
    s32 unk8C;
};

#define objPreCheckSignal_Glob objPreCheckSignal_Glob__objPreCheckSignal
#define objPreCheckSignal_Obj objPreCheckSignal_Obj__objPreCheckSignal

struct objPreCheckSignal_Glob {
    u8 pad0[0xFE];
    u16 unkFE;
    u8 pad1[0x84];
    u16 unk184;
    u8 pad2[0x2B2];
    f32 unk438;
    f32 unk43C;
    f32 unk440;
};

struct objPreCheckSignal_Obj {
    u8 pad0[0x1C];
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    u8 pad1[0x4];
    s32 unk2C;
    u8 pad2[0x42];
    u16 unk72;
    u8 pad3[0x18];
    s32 unk8C;
};

#undef objPreCheckSignal_Glob
#undef objPreCheckSignal_Obj
#define objPreCheckSignal_Glob objPreCheckSignal_Glob__objPreCheckSignal_2d1f2786
#define objPreCheckSignal_Obj objPreCheckSignal_Obj__objPreCheckSignal_2d1f2786


struct objPreCheckSignal_Glob {
    u8 pad0[0xFE];
    u16 unkFE;
    u8 pad1[0x84];
    u16 unk184;
    u8 pad2[0x2B2];
    f32 unk438;
    f32 unk43C;
    f32 unk440;
};

struct objPreCheckSignal_Obj {
    u8 pad0[0x1C];
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    u8 pad1[0x4];
    s32 unk2C;
    u8 pad2[0x42];
    u16 unk72;
    u8 pad3[0x18];
    s32 unk8C;
};

void objPreCheckSignal(struct objPreCheckSignal_Obj *arg0) {
    s32 p;

    ((struct objPreCheckSignal_Glob *) gGameWork)->unkFE = (u16) (((struct objPreCheckSignal_Glob *) gGameWork)->unkFE + 1);
    if ((arg0->unk2C & 0x8000) && (((struct objPreCheckSignal_Glob *) gGameWork)->unk184 != 0) && (arg0->unk72 & ((struct objPreCheckSignal_Glob *) gGameWork)->unk184)) {
        arg0->unk1C = arg0->unk8C;
        arg0->unk20 = arg0->unk20 | 0x800000;
        return;
    }
    p = arg0->unk24;
    if (p != 0) {
        arg0->unk1C = arg0->unk1C & 0xFF7FFFFF;
        arg0->unk20 = arg0->unk20 & 0xFF7FFFFF;
        ((struct objPreCheckSignal_Glob *) gGameWork)->unk440 = 0.0f;
        ((struct objPreCheckSignal_Glob *) gGameWork)->unk43C = ((struct objPreCheckSignal_Glob *) gGameWork)->unk440;
        ((struct objPreCheckSignal_Glob *) gGameWork)->unk438 = ((struct objPreCheckSignal_Glob *) gGameWork)->unk43C;
    }
}
#undef objPreCheckSignal_Glob
#undef objPreCheckSignal_Obj
#define objPreCheckSignal_Glob objPreCheckSignal_Glob__objPreCheckSignal
#define objPreCheckSignal_Obj objPreCheckSignal_Obj__objPreCheckSignal
#undef objPreCheckSignal_Glob
#undef objPreCheckSignal_Obj

#undef G
#define B_801BBBF0 B_801BBBF0__roomFrameDebugHud
#define D_8001DFFC D_8001DFFC__roomFrameDebugHud
#define D_80089474 D_80089474__roomFrameDebugHud
#define D_80089494 D_80089494__roomFrameDebugHud
#define D_800894D4 D_800894D4__roomFrameDebugHud
#define gJoyNullState gJoyNullState__roomFrameDebugHud
#define D_801760B0 D_801760B0__roomFrameDebugHud
#define D_8018D38C D_8018D38C__roomFrameDebugHud
#define D_8018D390 D_8018D390__roomFrameDebugHud
#define D_8018D394 D_8018D394__roomFrameDebugHud
#define D_8018D398 D_8018D398__roomFrameDebugHud
#define D_8018D3B0 D_8018D3B0__roomFrameDebugHud
#define D_8018D3C8 D_8018D3C8__roomFrameDebugHud
#define D_8018D3E0 D_8018D3E0__roomFrameDebugHud
#define D_8018D3FC D_8018D3FC__roomFrameDebugHud
#define D_8018D410 D_8018D410__roomFrameDebugHud
#define D_8018D424 D_8018D424__roomFrameDebugHud
#define D_8018D43C D_8018D43C__roomFrameDebugHud
#define D_801BBC4C D_801BBC4C__roomFrameDebugHud
#define D_801BBC6C D_801BBC6C__roomFrameDebugHud
#define D_801BBC8C D_801BBC8C__roomFrameDebugHud
#define D_801BBCAC D_801BBCAC__roomFrameDebugHud
#define D_801BBCD0 D_801BBCD0__roomFrameDebugHud
#define D_801BBCD8 D_801BBCD8__roomFrameDebugHud
#define resFileAddr resFileAddr__roomFrameDebugHud
#define dbgPrintf dbgPrintf__roomFrameDebugHud
#define func_8002FC20 func_8002FC20__roomFrameDebugHud
#define roomGetAreaRoomCode roomGetAreaRoomCode__roomFrameDebugHud
#define camGetViewAngles camGetViewAngles__roomFrameDebugHud
#define camGetRoll camGetRoll__roomFrameDebugHud
#define camShakeUpdate_Struct camShakeUpdate_Struct__roomFrameDebugHud
#define demoGetMode demoGetMode__roomFrameDebugHud
#define demoGetRecordFlag demoGetRecordFlag__roomFrameDebugHud
#define demoJoyReadPad demoJoyReadPad__roomFrameDebugHud
#define demoJoyRecordFrame demoJoyRecordFrame__roomFrameDebugHud
#define func_801BBBF0 func_801BBBF0__roomFrameDebugHud
#define G ((camShakeUpdate_Struct *)gGameWork)
#ifndef G
extern int resFileAddr(unsigned short);
#endif
typedef struct camShakeUpdate_Struct {
    u8 pad0[0x30];
    u16 unk30;
    u8 pad32[0x324 - 0x32];
    f32 unk324;
    u8 pad328[0x112C - 0x328];
    s32 unk112C;
    f32 unk1130;
    u8 pad1134[4];
    s32 unk1138;
    u8 pad113C[8];
    f32 unk1144;
    f32 unk1148;
    f32 unk114C;
} camShakeUpdate_Struct;
#define G ((camShakeUpdate_Struct *)gGameWork)
s32 demoGetMode();                                /* extern */
extern f32 func_8002FC20(f32);

typedef struct roomFrameDebugHud_Vec { s32 w[8]; } roomFrameDebugHud_Vec;
typedef struct roomFrameDebugHud_Pos {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u8 pad16[0x1A];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
    f32 unk48;
    f32 unk4C;
    f32 unk50;
} roomFrameDebugHud_Pos;
typedef struct roomFrameDebugHud_Obj {
    u8 pad0[0x24];
    s32 unk24;
    u8 pad28[4];
    roomFrameDebugHud_Pos *unk2C;
} roomFrameDebugHud_Obj;
typedef struct roomFrameDebugHud_Glob {
    u8 pad0[0x2C];
    u16 unk2C;
    u8 pad2E[2];
    u16 unk30;
    u8 pad32[0xE];
    roomFrameDebugHud_Obj *unk40;
    u8 pad44[0x9C];
    roomFrameDebugHud_Obj *unkE0;
    u8 padE4[4];
    roomFrameDebugHud_Obj *unkE8;
} roomFrameDebugHud_Glob;

extern roomFrameDebugHud_Vec D_80089474;
extern roomFrameDebugHud_Vec D_80089494;
extern roomFrameDebugHud_Vec D_800894D4;
extern roomFrameDebugHud_Vec gJoyNullState;
extern s32 D_801760B0;
extern const u8 D_8018D38C[];
extern const u8 D_8018D390[];
extern const u8 D_8018D394[];
extern const u8 D_8018D398[];
extern const u8 D_8018D3B0[];
extern const u8 D_8018D3C8[];
extern const u8 D_8018D3E0[];
extern const u8 D_8018D3FC[];
extern const u8 D_8018D410[];
extern const u8 D_8018D424[];
extern const u8 D_8018D43C[];
extern roomFrameDebugHud_Vec D_801BBC4C;
extern roomFrameDebugHud_Vec D_801BBC6C;
extern roomFrameDebugHud_Vec D_801BBC8C;
extern roomFrameDebugHud_Vec D_801BBCAC;
extern roomFrameDebugHud_Obj *D_801BBCD0;
extern roomFrameDebugHud_Obj *D_801BBCD8;
extern void dbgPrintf(s32, s32, s32, void *, ...);
extern s32 D_8001DFFC(s32, s32, s32, void *, ...);
#define SQRTF(x) func_8002FC20(x)
extern u16 roomGetAreaRoomCode();
extern void camGetViewAngles(s16 *, s16 *);
extern void camGetRoll(s16 *);
extern s32 demoGetRecordFlag();
extern void demoJoyReadPad(void *);
extern void demoJoyRecordFrame();

extern roomFrameDebugHud_Glob B_801BBBF0[];
extern roomFrameDebugHud_Glob func_801BBBF0[];
#undef G
#define G ((roomFrameDebugHud_Glob *)gGameWork)
#define D_801760B0 (*(s32 *)((u8 *)&gJoyNullState + 0x20))
#define ABS(x) ((x) < 0.0f ? -(x) : (x))

void roomFrameDebugHud(void) {
    roomFrameDebugHud_Pos *p;
    s32 v;
    s16 sp66, sp64, sp62;
    s16 ang, t;
    f32 sp58, sp54;
    f32 c, b, a;
    f32 sp44;
    s16 diff;
    u16 sp40;
    f32 d, e;

    v = G->unk2C;
    G->unk30 = G->unk30 + 1;
    if (v != 0xF) {
        if (v != 5) {
            v = demoGetMode();
            if (v != 0) {
                if (v != 1) {
                    if (v != 2) goto cdef;
                    goto c2;
                }
                goto c1;
            }
            D_801BBC8C = gJoyNullState;
            goto e1;
        c1:
            D_801BBC8C = D_80089474;
        e1:
            goto e2;
        c2:
            if (demoGetRecordFlag() == 0) {
                demoJoyReadPad(&D_801BBC8C);
            } else {
                D_801BBC8C = D_80089474;
                demoJoyRecordFrame();
            }
        e2:
            goto done;
        cdef:
            D_801BBC8C = D_80089474;
        done:
            v = D_801BBC1C;
        } else {
            *(roomFrameDebugHud_Vec *)(gGameWork + 0x9C) = D_80089474;
            v = G->unk2C;
        }
    }
    if (v == 0xA || v == 0xB) {
        D_801BBCAC = D_80089494;
    }
    D_801BBC6C = D_800894D4;
    D_801BBC4C = gJoyNullState;
    if (G->unk40->unk24 == 0) {
        D_801760B0 += 1;
        return;
    }
    dbgPrintf(8, 20, 50, D_8018D38C);
    dbgPrintf(9, 20, 50, D_8018D390);
    dbgPrintf(10, 20, 50, D_8018D394);

    a = D_801BBCD8->unk2C->unk30; sp44 = ABS(a);
    b = D_801BBCD8->unk2C->unk34; d = ABS(b);
    c = D_801BBCD8->unk2C->unk38; e = ABS(c);
    dbgPrintf(2, 20, 50, D_8018D398, (s32)a, (s32)((f64)sp44 * 10.0) % 10, (s32)b, (s32)((f64)d * 10.0) % 10, (s32)c, (s32)((f64)e * 10.0) % 10);

    a = D_801BBCD8->unk2C->unk3C; sp44 = ABS(a);
    b = D_801BBCD8->unk2C->unk40; d = ABS(b);
    c = D_801BBCD8->unk2C->unk44; e = ABS(c);
    dbgPrintf(3, 20, 60, D_8018D3B0, (s32)a, (s32)((f64)sp44 * 10.0) % 10, (s32)b, (s32)((f64)d * 10.0) % 10, (s32)c, (s32)((f64)e * 10.0) % 10);

    camGetViewAngles(&sp66, &sp64);
    camGetRoll(&sp62);
    ang = (s16)(0x800 - B_801BBBF0->unkE0->unk2C->unk12) & 0x1FFF;
    diff = ang - sp66;
    if (diff & 0x1000) {
        t = (s16)((diff & 0x1FFF) - 0x2000);
    } else {
        t = (s16)(diff & 0x1FFF);
    }
    e = B_801BBBF0->unkE8->unk2C->unk30 - B_801BBBF0->unkE8->unk2C->unk3C;
    c = B_801BBBF0->unkE8->unk2C->unk38 - B_801BBBF0->unkE8->unk2C->unk44;
    sp58 = SQRTF(e * e + c * c);
    c = func_801BBBF0->unkE8->unk2C->unk30 - func_801BBBF0->unkE0->unk2C->unk4;
    d = func_801BBBF0->unkE8->unk2C->unk38 - func_801BBBF0->unkE0->unk2C->unkC;
    sp54 = SQRTF(c * c + d * d);
    dbgPrintf(4, 20, 70, D_8018D3C8, sp66, sp64, ang, t);
    dbgPrintf(5, 20, 80, D_8018D3E0, (s32)sp58, (s32)((f64)sp58 * 10.0) % 10, (s32)sp54, (s32)((f64)sp54 * 10.0) % 10);
    dbgPrintf(6, 20, 90, D_8018D3FC, (s32)(D_801BBCD8->unk2C->unk48 * 1000.0f), (s32)(D_801BBCD8->unk2C->unk4C * 1000.0f), (s32)(D_801BBCD8->unk2C->unk50 * 1000.0f), sp62);
    sp40 = roomGetAreaRoomCode();
    D_8001DFFC(7, 20, 100, D_8018D410, sp40 >> 8, roomGetAreaRoomCode() & 0xFF);

    p = D_801BBCD0->unk2C;
    a = p->unk4; sp44 = ABS(a);
    b = p->unk8; d = ABS(b);
    c = p->unkC; e = ABS(c);
    D_8001DFFC(0, 20, 30, D_8018D424, (s32)a, (s32)((f64)sp44 * 10.0) % 10, (s32)b, (s32)((f64)d * 10.0) % 10, (s32)c, (s32)((f64)e * 10.0) % 10);
    dbgPrintf(1, 20, 40, D_8018D43C, D_801BBCD0->unk2C->unk10, (s16)(D_801BBCD0->unk2C->unk12 & 0x1FFF), D_801BBCD0->unk2C->unk14);
}
#undef SQRTF
#undef ABS
#undef B_801BBBF0
#undef D_8001DFFC
#undef D_80089474
#undef D_80089494
#undef D_800894D4
#undef gJoyNullState
#undef D_801760B0
#undef D_8018D38C
#undef D_8018D390
#undef D_8018D394
#undef D_8018D398
#undef D_8018D3B0
#undef D_8018D3C8
#undef D_8018D3E0
#undef D_8018D3FC
#undef D_8018D410
#undef D_8018D424
#undef D_8018D43C
#undef D_801BBC4C
#undef D_801BBC6C
#undef D_801BBC8C
#undef D_801BBCAC
#undef D_801BBCD0
#undef D_801BBCD8
#undef resFileAddr
#undef dbgPrintf
#undef func_8002FC20
#undef roomGetAreaRoomCode
#undef camGetViewAngles
#undef camGetRoll
#undef camShakeUpdate_Struct
#undef demoGetMode
#undef demoGetRecordFlag
#undef demoJoyReadPad
#undef demoJoyRecordFrame
#undef func_801BBBF0
#define G ((plAft_StructG *)gGameWork)


typedef struct objTreeHasDebugId_StructNode {
    struct objTreeHasDebugId_StructNode *next;
    u8 pad4[4];
    struct objTreeHasDebugId_StructNode *child;
    u8 padC[0x29];
    u8 id;
} objTreeHasDebugId_StructNode;

typedef struct objTreeHasDebugId_StructGlobal {
    u8 pad[0x108];
    u8 id;
} objTreeHasDebugId_StructGlobal;


#define objTreeHasDebugId_StructGlobal objTreeHasDebugId_StructGlobal__objTreeHasDebugId
#define objTreeHasDebugId_StructNode objTreeHasDebugId_StructNode__objTreeHasDebugId


typedef struct objTreeHasDebugId_StructNode {
    struct objTreeHasDebugId_StructNode *next;
    u8 pad4[4];
    struct objTreeHasDebugId_StructNode *child;
    u8 padC[0x29];
    u8 id;
} objTreeHasDebugId_StructNode;

typedef struct objTreeHasDebugId_StructGlobal {
    u8 pad[0x108];
    u8 id;
} objTreeHasDebugId_StructGlobal;


s32 objTreeHasDebugId(objTreeHasDebugId_StructNode *arg0) {
    if (arg0->id != 0 && arg0->id == ((objTreeHasDebugId_StructGlobal *)gGameWork)->id) {
        return 1;
    }
    arg0 = arg0->child;
    if (arg0 != NULL) {
        while (arg0 != NULL) {
            if (arg0->id != 0 && arg0->id == ((objTreeHasDebugId_StructGlobal *)gGameWork)->id) {
                return 1;
            }
            arg0 = arg0->next;
        }
    }
    return 0;
}
#undef objTreeHasDebugId_StructGlobal
#undef objTreeHasDebugId_StructNode


typedef struct objDebugSelectNext_Struct {
    u8 pad0[0x40];
    s32 unk40;
    s32 unk44;
    u8 pad1[0x4];
    s32 unk4C;
    s32 unk50;
    u8 pad2[0xB4];
    u8 unk108;
} objDebugSelectNext_Struct;

void objDebugSelectNext(s32 arg0) {
    s32 temp_s1;
    s32 temp_v0;

    temp_v0 = ((objDebugSelectNext_Struct *) gGameWork)->unk108;
    temp_s1 = temp_v0;
    do {
        ((objDebugSelectNext_Struct *) gGameWork)->unk108 = temp_v0 + arg0;
        if (objTreeHasDebugId(((objDebugSelectNext_Struct *) gGameWork)->unk40) != 0) {
            break;
        }
        if (objTreeHasDebugId(((objDebugSelectNext_Struct *) gGameWork)->unk44) != 0) {
            break;
        }
        if (objTreeHasDebugId(((objDebugSelectNext_Struct *) gGameWork)->unk4C) != 0) {
            break;
        }
        if (objTreeHasDebugId(((objDebugSelectNext_Struct *) gGameWork)->unk50) != 0) {
            break;
        }
        temp_v0 = ((objDebugSelectNext_Struct *) gGameWork)->unk108;
    } while (temp_v0 != temp_s1);
}


typedef struct objBuildPrimColorDl_Struct2 { u8 pad[0x24]; s32 unk24; } objBuildPrimColorDl_Struct2;
typedef struct objBuildPrimColorDl_Gfx { u32 w0; u32 w1; } objBuildPrimColorDl_Gfx;
typedef struct objBuildPrimColorDl_Struct {
    u8 pad[0x24];
    objBuildPrimColorDl_Struct2 *unk24;
    u8 pad2[0x74];
    objBuildPrimColorDl_Gfx dl[3];
} objBuildPrimColorDl_Struct;
extern u8 gRenderPrimTexXluDl[];

void *objBuildPrimColorDl(objBuildPrimColorDl_Struct *arg0, u8 arg1, u8 arg2, u8 arg3, u8 arg4) {
    objBuildPrimColorDl_Gfx *gfx = arg0->dl;
    objBuildPrimColorDl_Struct2 *sub = arg0->unk24;

    sub->unk24 = 0x80000600;
    { objBuildPrimColorDl_Gfx *_g = gfx++; _g->w0 = 0xDE000000; _g->w1 = (u32)gRenderPrimTexXluDl; }
    { objBuildPrimColorDl_Gfx *_g = gfx++; _g->w0 = 0xFA000000; _g->w1 = (((u32)arg1 & 0xFF) << 24) | (((u32)arg2 & 0xFF) << 16) | (((u32)arg3 & 0xFF) << 8) | ((u32)arg4 & 0xFF); }
    { objBuildPrimColorDl_Gfx *_g = gfx++; _g->w0 = 0xDF000000; _g->w1 = 0; }
    return arg0->dl;
}


typedef struct roomSpawnWipeType3_StructArgs {
    s32 words[5];
} roomSpawnWipeType3_StructArgs;

typedef struct roomSpawnWipeType3_StructObj {
    u8 pad[0x92];
    s16 unk92;
    u8 pad94[4];
    s16 unk98;
} roomSpawnWipeType3_StructObj;

extern roomSpawnWipeType3_StructArgs D_80178C10;

extern roomSpawnWipeType3_StructObj *D_8012C4D0(s32, roomSpawnWipeType3_StructArgs, u8);

#define SPAWN(a) D_8012C4D0(a, D_80178C10, 3)

void *roomSpawnWipeType3(s32 arg0, s32 arg1) {
    roomSpawnWipeType3_StructObj *obj;

    if (arg1 == 0) goto mode0;
    if (arg1 != 1) goto def;
    goto mode1;
mode0:
    {
        obj = SPAWN(arg0);
        if (obj != NULL) {
            obj->unk92 = 1;
            obj->unk98 = 0;
        }
        obj = SPAWN(arg0);
        if (obj != NULL) {
            obj->unk92 = 1;
            obj->unk98 = 1;
        }
        obj = SPAWN(arg0);
        if (obj != NULL) {
            obj->unk92 = 1;
            obj->unk98 = 2;
        }
        obj = SPAWN(arg0);
        if (obj != NULL) {
            obj->unk92 = 1;
            obj->unk98 = 3;
        }
        obj = SPAWN(arg0);
        if (obj != NULL) {
            obj->unk92 = 1;
            obj->unk98 = 4;
        }
        return obj;
    }
mode1:
    {
        obj = SPAWN(arg0);
        if (obj != NULL) {
            obj->unk92 = 0;
            obj->unk98 = 0;
        }
        obj = SPAWN(arg0);
        if (obj != NULL) {
            obj->unk92 = 0;
            obj->unk98 = 1;
        }
        obj = SPAWN(arg0);
        if (obj != NULL) {
            obj->unk92 = 0;
            obj->unk98 = 2;
        }
        obj = SPAWN(arg0);
        if (obj != NULL) {
            obj->unk92 = 0;
            obj->unk98 = 3;
        }
        obj = SPAWN(arg0);
        if (obj != NULL) {
            obj->unk92 = 0;
            obj->unk98 = 4;
        }
        return obj;
    }
def:
    return NULL;
}

#define gWipeFadeDesc gWipeFadeDesc__roomSpawnWipeType4

typedef struct roomSpawnWipeType4_StructObj {
    u8 pad[0x90];
    u8 mode;
} roomSpawnWipeType4_StructObj;
extern roomSpawnWipeType3_StructArgs gWipeFadeDesc;

#define CREATE(a) ((roomSpawnWipeType4_StructObj *)D_8012C4D0(a, gWipeFadeDesc, 3))

void *roomSpawnWipeType4(s32 arg0, s32 arg1) {
    roomSpawnWipeType4_StructObj *obj;

    if (arg1 == 0) goto mode0;
    if (arg1 != 1) goto dflt;
    goto mode1;
mode0:
    obj = CREATE(arg0);
    if (obj != NULL) {
        obj->mode = 0;
    }
    obj = CREATE(arg0);
    if (obj != NULL) {
        obj->mode = 2;
    }
    return obj;
mode1:
    obj = CREATE(arg0);
    if (obj != NULL) {
        obj->mode = 1;
    }
    obj = CREATE(arg0);
    if (obj != NULL) {
        obj->mode = 2;
    }
    return obj;
dflt:
    return NULL;
}
#undef CREATE
#undef gWipeFadeDesc

#define gWipeStripsDesc gWipeStripsDesc__roomSpawnWipeType5

extern roomSpawnWipeType3_StructArgs gWipeStripsDesc;

void *roomSpawnWipeType5(s32 arg0, s32 arg1) {
    roomSpawnWipeType3_StructObj *temp;

    if (arg1 == 0) goto case0;
    if (arg1 != 1) goto def;
    goto case1;
case0:
    temp = D_8012C4D0(arg0, gWipeStripsDesc, 3);
    if (temp != NULL) {
        ((u8 *)temp)[0x90] = 0;
    }
    temp = D_8012C4D0(arg0, gWipeStripsDesc, 3);
    if (temp != NULL) {
        ((u8 *)temp)[0x90] = 2;
    }
    return temp;
case1:
    temp = D_8012C4D0(arg0, gWipeStripsDesc, 3);
    if (temp != NULL) {
        ((u8 *)temp)[0x90] = 1;
    }
    temp = D_8012C4D0(arg0, gWipeStripsDesc, 3);
    if (temp != NULL) {
        ((u8 *)temp)[0x90] = 2;
    }
    return temp;
def:
    return NULL;
}
#undef gWipeStripsDesc



#define D_80089354 D_80089354__roomStartEntryFade
#define D_8012C4D0 D_8012C4D0__roomStartEntryFade
#define gWipeFadeDesc gWipeFadeDesc__roomStartEntryFade
#define D_801BBD54 D_801BBD54__roomStartEntryFade
#define D_801BBD55 D_801BBD55__roomStartEntryFade
#define resFileAddr resFileAddr__roomStartEntryFade
#define fadeStart fadeStart__roomStartEntryFade
#define fadeReset fadeReset__roomStartEntryFade
#define roomSpawnWipeType3 roomSpawnWipeType3__roomStartEntryFade
#define roomSpawnWipeType3_StructArgs roomSpawnWipeType3_StructArgs__roomStartEntryFade
#define roomSpawnWipeType3_StructObj roomSpawnWipeType3_StructObj__roomStartEntryFade
#define roomSpawnWipeType4 roomSpawnWipeType4__roomStartEntryFade
#define roomSpawnWipeType4_StructObj roomSpawnWipeType4_StructObj__roomStartEntryFade
#define roomSpawnWipeType5 roomSpawnWipeType5__roomStartEntryFade
#define CREATE(a) ((roomSpawnWipeType4_StructObj *)D_8012C4D0(a, gWipeFadeDesc, 3))
#ifndef CREATE
extern int resFileAddr(unsigned short);
#endif
typedef struct roomSpawnWipeType3_StructArgs {
    s32 words[5];
} roomSpawnWipeType3_StructArgs;
typedef struct roomSpawnWipeType3_StructObj {
    u8 pad[0x92];
    s16 unk92;
    u8 pad94[4];
    s16 unk98;
} roomSpawnWipeType3_StructObj;
extern roomSpawnWipeType3_StructObj *D_8012C4D0(s32, roomSpawnWipeType3_StructArgs, u8);
extern roomSpawnWipeType3_StructArgs gWipeFadeDesc;
typedef struct roomSpawnWipeType4_StructObj {
    u8 pad[0x90];
    u8 mode;
} roomSpawnWipeType4_StructObj;
#define CREATE(a) ((roomSpawnWipeType4_StructObj *)D_8012C4D0(a, gWipeFadeDesc, 3))
extern s16 D_80089354;
void *roomSpawnWipeType3(s32 arg0, s32 arg1);
void *roomSpawnWipeType4(s32 arg0, s32 arg1);
void *roomSpawnWipeType5(s32 arg0, s32 arg1);


extern u8 D_801BBD55;
extern s8 D_801BBD54;
extern void fadeReset(void);
extern void fadeStart(s32, s32, s32, s32, s32, s32, s32, s32);

s32 roomStartEntryFade(s32 arg0)
{
    switch (D_801BBD55) {
    case 0:
        D_80089354 = 0;
        return 0;
    case 1:
        D_80089354 = 2;
        fadeReset();
        D_801BBD54 = 0;
        fadeStart(arg0, 0, 0, 0, 15, 0, 2, 0);
        return 1;
    case 2:
        D_80089354 = 2;
        fadeReset();
        D_801BBD54 = 0;
        fadeStart(arg0, 255, 255, 255, 15, 0, 2, 0);
        return 1;
    case 3:
        D_80089354 = 0;
        roomSpawnWipeType3(arg0, 0);
        return 1;
    case 4:
        D_80089354 = 0;
        roomSpawnWipeType4(arg0, 0);
        return 1;
    case 5:
        D_80089354 = 0;
        roomSpawnWipeType5(arg0, 0);
        return 1;
    case 6:
        D_80089354 = 2;
        return 0;
    }
    D_80089354 = 0;
    return 0;
}
#undef CREATE
#undef D_80089354
#undef D_8012C4D0
#undef gWipeFadeDesc
#undef D_801BBD54
#undef D_801BBD55
#undef resFileAddr
#undef fadeStart
#undef fadeReset
#undef roomSpawnWipeType3
#undef roomSpawnWipeType3_StructArgs
#undef roomSpawnWipeType3_StructObj
#undef roomSpawnWipeType4
#undef roomSpawnWipeType4_StructObj
#undef roomSpawnWipeType5


#undef G
#define D_80089354 D_80089354__roomStartExitFade
#define resFileAddr resFileAddr__roomStartExitFade
#define fadeStart fadeStart__roomStartExitFade
#define roomSpawnWipeType3 roomSpawnWipeType3__roomStartExitFade
#define roomSpawnWipeType4 roomSpawnWipeType4__roomStartExitFade
#define roomSpawnWipeType5 roomSpawnWipeType5__roomStartExitFade
#define camShakeUpdate_Struct camShakeUpdate_Struct__roomStartExitFade
#define G ((camShakeUpdate_Struct *)gGameWork)
#ifndef G
extern int resFileAddr(unsigned short);
#endif
extern s16 D_80089354;
typedef struct camShakeUpdate_Struct {
    u8 pad0[0x30];
    u16 unk30;
    u8 pad32[0x324 - 0x32];
    f32 unk324;
    u8 pad328[0x112C - 0x328];
    s32 unk112C;
    f32 unk1130;
    u8 pad1134[4];
    s32 unk1138;
    u8 pad113C[8];
    f32 unk1144;
    f32 unk1148;
    f32 unk114C;
} camShakeUpdate_Struct;
#define G ((camShakeUpdate_Struct *)gGameWork)
void *roomSpawnWipeType3(s32 arg0, s32 arg1);
void *roomSpawnWipeType4(s32 arg0, s32 arg1);
void *roomSpawnWipeType5(s32 arg0, s32 arg1);
extern void fadeStart(s32, s32, s32, s32, s32, s32, s32, s32);

s32 roomStartExitFade(s32 arg0)
{
    switch (gGameWork[0x166]) {
    case 0:
        D_80089354 = 0;
        return 0;
    case 1:
        D_80089354 = 0;
        gGameWork[0x164] = 0;
        gGameWork[0x15D] = 0;
        fadeStart(arg0, 0, 0, 0, 15, 0, 1, 0);
        return 1;
    case 2:
        D_80089354 = 0;
        gGameWork[0x164] = 0;
        gGameWork[0x15D] = 0;
        fadeStart(arg0, 255, 255, 255, 15, 0, 1, 0);
        return 1;
    case 3:
        D_80089354 = 0;
        roomSpawnWipeType3(arg0, 1);
        return 1;
    case 4:
        D_80089354 = 0;
        roomSpawnWipeType4(arg0, 1);
        return 1;
    case 5:
        D_80089354 = 0;
        roomSpawnWipeType5(arg0, 1);
        return 1;
    case 6:
        D_80089354 = 2;
        return 0;
    }
    return 0;
}
#undef G
#undef D_80089354
#undef resFileAddr
#undef fadeStart
#undef roomSpawnWipeType3
#undef roomSpawnWipeType4
#undef roomSpawnWipeType5
#undef camShakeUpdate_Struct
#define G ((plAft_StructG *)gGameWork)


#undef G
#define D_8008D54C D_8008D54C__roomRequestChange
#define resFileAddr resFileAddr__roomRequestChange
#define camShakeUpdate_Struct camShakeUpdate_Struct__roomRequestChange
#define G ((camShakeUpdate_Struct *)gGameWork)
#ifndef G
extern int resFileAddr(unsigned short);
#endif
typedef struct camShakeUpdate_Struct {
    u8 pad0[0x30];
    u16 unk30;
    u8 pad32[0x324 - 0x32];
    f32 unk324;
    u8 pad328[0x112C - 0x328];
    s32 unk112C;
    f32 unk1130;
    u8 pad1134[4];
    s32 unk1138;
    u8 pad113C[8];
    f32 unk1144;
    f32 unk1148;
    f32 unk114C;
} camShakeUpdate_Struct;
#define G ((camShakeUpdate_Struct *)gGameWork)


extern u8 D_8008D54C[];

s32 roomRequestChange(u8 arg0, u16 arg1, u8 arg2, u8 arg3, u8 arg4)
{
    if (gGameWork[0x17D] || D_8008D54C[4]) {
        return 0;
    }
    *(u16 *)(gGameWork + 4) = arg1;
    gGameWork[0x165] = arg2;
    gGameWork[0x166] = arg3;
    gGameWork[0x17C] = arg0;
    gGameWork[0x17D] = 1;
    gGameWork[0x180] = arg4;
    switch (arg0 & 0xFF) {
    case 7:
        gGameWork[0x17F] = 2;
        return 1;
    case 9:
        gGameWork[0x17F] = 1;
        return 1;
    case 10:
    case 30:
        gGameWork[0x17F] = 4;
        return 1;
    case 17:
        gGameWork[0x17F] = 3;
        return 1;
    case 22:
        gGameWork[0x17F] = 5;
        return 1;
    case 1: case 2: case 3: case 4: case 5: case 6: case 8:
    case 11: case 12: case 14: case 15: case 16: case 18: case 19:
    case 20: case 21: case 23: case 24: case 25: case 26: case 27:
    case 28: case 29: case 31: case 32: case 33: case 34: case 35: case 36:
        gGameWork[0x17F] = 0;
        return 1;
    }
    return 0;
}
#undef G
#undef D_8008D54C
#undef resFileAddr
#undef camShakeUpdate_Struct
#define G ((plAft_StructG *)gGameWork)


extern u8 D_801BBD6E;

u8 roomGetLoadStep(void) {
    return D_801BBD6E;
}


extern u8 D_801BBD6C;

u8 roomGetEntryKind(void) {
    return D_801BBD6C;
}


s32 demoGetMode();                                /* extern */
s32 demoGetIndex();                                /* extern */
extern u16 D_801BBC1E;

u16 roomGetStartRoom(void) {
    s32 temp_v0;

    if (demoGetMode() != 2) {
        goto block_load;
    }
    temp_v0 = demoGetIndex();
    if (temp_v0 == 1) {
        goto block_r3;
    }
    if (temp_v0 == 2) {
        goto block_r32;
    }
    if (temp_v0 != 0x67) {
        goto block_load;
    }
block_r3:
    return 3U;
block_r32:
    return 0x32U;
block_load:
    return D_801BBC1E;
}

extern s8 D_801BBC06;


u8 doorGetCodeKeyLevel(void) {
    return D_801BBC06;
}



void doorSetCodeKeyLevel(s32 arg0) {
    s32 *p = &arg0;
    D_801BBC06 = arg0;
}

#define func_8002FC20 func_8002FC20__mathDist3
extern f32 func_8002FC20(f32);

f32 mathDist3(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5) {
    f32 x = arg0 - arg3;
    f32 y = arg1 - arg4;
    return func_8002FC20(x * x + y * y + (arg2 - arg5) * (arg2 - arg5));
}
#undef func_8002FC20

#define func_8002FC20 func_8002FC20__mathVec3Length
extern f32 func_8002FC20(f32);
f32 mathVec3Length(f32 arg0, f32 arg1, f32 arg2) {
    f32 a = arg0 * arg0;
    f32 b = arg1 * arg1;
    return func_8002FC20(a + b + arg2 * arg2);
}
#undef func_8002FC20


extern s16 D_80089354;
extern u8 D_801BBD4D;

s32 roomIsTransitionActive(void) {
    return ((D_801BBD4D & 0x80) || (D_80089354 != 0)) ? 1 : 0;
}


struct camShakeStart_Struct {
    u8 pad0[0x112C];
    s32 unk112C;
    f32 unk1130;
    u8 pad1[0x4];
    s32 unk1138;
    u8 pad2[0x8];
    f32 unk1144;
    f32 unk1148;
    f32 unk114C;
};

void camShakeStart(f32 arg0, s32 arg1, s32 arg2, f32 arg3, f32 arg4) {
    struct camShakeStart_Struct *obj = (struct camShakeStart_Struct *) gGameWork;

    obj->unk112C = 1;
    obj->unk1130 = arg0;
    obj->unk1138 = arg2;
    obj->unk1144 = arg3;
    obj->unk1148 = arg4;
    obj->unk114C = 0.0f;
}


typedef struct camShakeUpdate_Struct {
    u8 pad0[0x30];
    u16 unk30;
    u8 pad32[0x324 - 0x32];
    f32 unk324;
    u8 pad328[0x112C - 0x328];
    s32 unk112C;
    f32 unk1130;
    u8 pad1134[4];
    s32 unk1138;
    u8 pad113C[8];
    f32 unk1144;
    f32 unk1148;
    f32 unk114C;
} camShakeUpdate_Struct;

extern s32 rumblePlay(u8, u8, s32);
extern f64 D_8018D670;

#define G ((camShakeUpdate_Struct *)gGameWork)

#undef G
#define camShakeUpdate_Struct camShakeUpdate_Struct__camShakeUpdate
#define G ((camShakeUpdate_Struct *)gGameWork)
typedef struct camShakeUpdate_Struct {
    u8 pad0[0x30];
    u16 unk30;
    u8 pad32[0x324 - 0x32];
    f32 unk324;
    u8 pad328[0x112C - 0x328];
    s32 unk112C;
    f32 unk1130;
    u8 pad1134[4];
    s32 unk1138;
    u8 pad113C[8];
    f32 unk1144;
    f32 unk1148;
    f32 unk114C;
} camShakeUpdate_Struct;
#define G ((camShakeUpdate_Struct *)gGameWork)

void camShakeUpdate(void) {
    s32 v;
    f32 a;

    if (G->unk112C != 0) {
        if ((G->unk30 % 7) == 0) {
            v = (s32)(((f64)G->unk1130 * 5.0) / 7.0);
            if (v >= 8) {
                v = 7;
            }
            rumblePlay(0, v, 8);
        }
        if (G->unk1138 != 0) {
            if (--G->unk1138 == 0) {
                G->unk112C = 0;
                G->unk114C = 0.0f;
                return;
            }
        }
        if (!(G->unk1138 & 1)) {
            if (G->unk1130 > 0.0f) {
                G->unk324 = G->unk1130;
                if (G->unk1130 <= G->unk1148) {
                    G->unk1130 = G->unk1130 * G->unk1144;
                }
                G->unk1130 = -G->unk1130;
            } else {
                G->unk324 = G->unk1130;
                G->unk1130 = -G->unk1130;
            }
            if (G->unk1130 < 0.0f) {
                a = -G->unk1130;
            } else {
                a = G->unk1130;
            }
            if (a < (0.001)) {
                G->unk112C = 0;
                G->unk324 = 0.0f;
            }
        }
    }
}
#undef G
#undef camShakeUpdate_Struct
#define G ((camShakeUpdate_Struct *)gGameWork)

extern u8 gHiResVariant;


void gfxSetHiResVariant(s32 arg0) {
    s32 *p = &arg0;
    gHiResVariant = arg0;
}


s32 mainIsHiRes();                                /* extern */

s32 gfxIsHiRes(void) {
    if (mainIsHiRes() != 0) {
        return 1;
    }
    return 0;
}

#define gfxIsHiRes gfxIsHiRes__gfxIsHiResVariant0

s32 gfxIsHiRes();                                /* extern */

s32 gfxIsHiResVariant0(void) {
    if ((gfxIsHiRes() != 0) && (gHiResVariant == 0)) {
        return 1;
    }
    return 0;
}
#undef gfxIsHiRes


s32 gfxIsHiResVariant1(void) {
    if ((gfxIsHiRes() != 0) && (gHiResVariant == 1)) {
        return 1;
    }
    return 0;
}







/* Readonly constants retained after the last ASM donor became C. */











/* Readonly constants retained after the last ASM donor became C. */








/* Readonly diagnostics, formerly D_8018CFC0.s. */
const u8 D_8018CFC0[0x3CC] =
    "set attribute error!!\000\000\000"
    "set_count over %d attri %d \n\000\000\000\000"
    "apper_set error!!\000\000\000"
    "apper_ndobj_set error!!\n\000\000\000\000"
    "apper_ndobj_set error!!(not sdobj)\n\000"
    "apper_sdobj_set error!!\n\000\000\000\000"
    "kyousei stop %d\n\000\000\000\000"
    "base_mdl_set %x %x %x %x\n\000\000\000"
    "romNo[%d]\244\254\305\270\263\253\244\265\244\354\244\306\244\244\244\336\244\273\244\363\241\243tex_ani1  Bkinbd %d\n\000"
    "romNo[%d]\244\254\305\270\263\253\244\265\244\354\244\306\244\244\244\336\244\273\244\363\241\243tex_ani3\n\000\000\000\000"
    "romNo[%d]\244\254\305\270\263\253\244\265\244\354\244\306\244\244\244\336\244\273\244\363\241\243tex_ani1\n\000\000\000\000"
    "romNo[%d]\244\254\305\270\263\253\244\265\244\354\244\306\244\244\244\336\244\273\244\363\241\243tex_ani3\n\000\000\000\000"
    "\245\271\245\310\245\303\245\327 err g %x d_no %x Bstatus_ani %x BBkind %x frame_kind %x texseg %x \n\000\000\000\000"
    "dlist  %x  cnt  %d \n\000\000\000\000"
    "romNo[%d]\244\254\305\270\263\253\244\265\244\354\244\306\244\244\244\336\244\273\244\363\241\243tex_ani4\n\000\000\000\000"
    "romNo[%d]\244\254\305\270\263\253\244\265\244\354\244\306\244\244\244\336\244\273\244\363\241\243tex_ani6\n\000\000\000\000"
    "romNo[%d]\244\254\305\270\263\253\244\265\244\354\244\306\244\244\244\336\244\273\244\363\241\243tex_ani1  Bkinbd %d\n\000"
    "romNo[%d]\244\254\305\270\263\253\244\265\244\354\244\306\244\244\244\336\244\273\244\363\241\243tex_ani3\n\000\000\000\000"
    "OBJ  no%d x%d.%d y%d.%d z%d.%d\000\000"
    "OBJR  rx%x ry%x rz%x\000\000\000\000"
    "new obj no %d\n\000\000"
    "F(%5.2f),F(%5.2f),F(%5.2f),%x,\n\n\n\000\000\000"
    "F(%5.2f),F(%5.2f),F(%5.2f),\n\000\000\000\000"
    "F(%5.2f),F(%5.2f),F(%5.2f),\n\000\000\000\000"
    "F(%5.2f),\n\n\000"
    "SPEED  %d.%d\000\000\000\000"
    "speed up %f\n\000\000\000\000"
    "speed down %f\n\000\000"
    "\245\327\245\354\245\244\245\344\241\274\244\254\244\336\244\300\244\307\244\255\244\306\244\312\244\244\241\252\241\252\241\252 in base_sub1(%d)\n\000";

/* Readonly diagnostics, formerly frozen rodata_8012C3A0. */
const u8 D_8018D38C[0x4] =
    " \000\000";

/* Readonly diagnostics, formerly frozen rodata_8012C3A0. */
const u8 D_8018D390[0x4] =
    " \000\000";

/* Readonly diagnostics, formerly frozen rodata_8012C3A0. */
const u8 D_8018D394[0x4] =
    " \000\000";

/* Readonly diagnostics, formerly frozen rodata_8012C3A0. */
const u8 D_8018D398[0x18] =
    "C   %d.%d %d.%d %d.%d\000\000";

/* Readonly diagnostics, formerly frozen rodata_8012C3A0. */
const u8 D_8018D3B0[0x18] =
    "CA  %d.%d %d.%d %d.%d\000\000";

/* Readonly diagnostics, formerly frozen rodata_8012C3A0. */
const u8 D_8018D3C8[0x18] =
    "DO  H:%x V:%x P:%x D:%x";

/* Readonly diagnostics, formerly frozen rodata_8012C3A0. */
const u8 D_8018D3E0[0x1C] =
    "DIS C-CA:%d.%d C-P:%d.%d\000\000\000";

/* Readonly diagnostics, formerly frozen rodata_8012C3A0. */
const u8 D_8018D3FC[0x14] =
    "UP  %d %d %d : %x\000\000";

/* Readonly diagnostics, formerly frozen rodata_8012C3A0. */
const u8 D_8018D410[0x14] =
    "AREA %d STAGE %d\000\000\000";

/* Readonly diagnostics, formerly frozen rodata_8012C3A0. */
const u8 D_8018D424[0x18] =
    "P   %d.%d %d.%d %d.%d\000\000";

/* Readonly diagnostics, formerly frozen rodata_8012C3A0. */
const u8 D_8018D43C[0xD0] =
    "PR  %x %x %x\000\000\000\000"
    "\244\255\244\277\244\350\245\325\245\247\241\274\245\311\263\253\273\317 %x\n\000\000"
    "fade %x \n\000\000\000"
    " stage_change_status_w %x %x\n\000\000\000"
    " stage_change2\n\000"
    " stage_change3\n\000"
    "\245\253\245\341\245\351\245\267\245\247\241\274\245\257 \n\000\000\000\000"
    "\245\253\245\341\245\351\245\267\245\247\241\274\245\257\244\255\244\277 sin %f time %d gen %f sai %f\n\000\000\000\000"
    "\245\253\245\341\245\351\275\350\315\3752 y %f\n\000\000";
/* hh-owned-pool objGetLayerParent 8018D50C 8018D530 */
/* hh-owned-pool randInt 8018D530 8018D538 */
/* hh-owned-pool plApplyLaunch 8018D538 8018D5A8 */
/* hh-owned-pool roomStartEntryFade 8018D5A8 8018D5C4 */
/* hh-owned-pool roomStartExitFade 8018D5C4 8018D5E0 */
/* hh-owned-pool roomRequestChange 8018D5E0 8018D670 */
/* hh-owned-pool camShakeUpdate 8018D670 8018D678 */
