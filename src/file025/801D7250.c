#include "common.h"
/* hh-bss-storage begin (tools/hh/bss_splits.json) */
u8 D_801E17A0[0x10];
s32 D_801E17B0;
u8 D_801E17B8[0xC];
struct demo25Actor11DIsAtMotionFrame_Struct {
    s32 unk0;
    u16 unk4;
    u16 unk6;
    s32 unk8;
};
struct demo25Actor11DIsAtMotionFrame_Struct D_801E17C8;
f32 D_801E17D8[3];
/* hh-bss-storage end */

#define demo25Actor11DWaitBuilt demo25Actor11DWaitBuilt__demo25Actor11DInit

extern void *modelCreate(void *, u16, u8, u8, s32);
extern s32 gDemo25Actor11DMotionSetReq;
extern s32 gDemo25Actor11DMotionBlendReq;
extern s32 D_801DBADC;
extern s32 D_801DBAE0;
extern s32 D_801DBAE4;
extern s32 D_801DBAE8;
extern s32 D_801DBAEC;
extern void demo25Actor11DWaitBuilt();

void demo25Actor11DInit(s32 arg0, s32 arg1) {
    D_801E17B0 = arg0;
    gDemo25Actor11DMotionSetReq = 0;
    gDemo25Actor11DMotionBlendReq = 0;
    D_801DBADC = 1;
    D_801DBAE0 = 0;
    D_801DBAE4 = 0;
    D_801DBAE8 = 0;
    D_801DBAEC = 0;
    modelCreate(arg0, 0x11D, 0, 4, demo25Actor11DWaitBuilt);
}
#undef demo25Actor11DWaitBuilt

#define demo25Actor11DMain demo25Actor11DMain__demo25Actor11DWaitBuilt
/* starting point: demo26Actor11EWaitBuilt (file025), whose assembly is 100% the same as this function's */
struct demo25Actor11DWaitBuilt_Struct { u8 pad[0x24]; s32 unk24; };
extern void demo25Actor11DMain();
extern u8 D_801D72CC[];

void demo25Actor11DWaitBuilt(struct demo25Actor11DWaitBuilt_Struct *arg0, s32 arg1) {
    if (arg0->unk24 != 0) {
        gobjSetMidProc(arg0, (void (*)(void))demo25Actor11DMain);
        return;
    }
    gobjSetMidProc(arg0, (void (*)(void))D_801D72CC);
}
#undef demo25Actor11DMain

#define demo25Actor11DFadeStep demo25Actor11DFadeStep__demo25Actor11DMain
extern u8 gProcDobjs[];

struct demo25Actor11DMain_StructA { s32 a, b, c; };
struct demo25Actor11DMain_StructB { s32 a, b; f32 c; };
struct demo25Actor11DMain_StructQ { u8 pad[0x76]; u8 u76; };
struct demo25Actor11DMain_StructP { u8 pad[0x5C]; struct demo25Actor11DMain_StructQ *u5C; };
struct demo25Actor11DMain_StructC { u8 pad[0x5C]; struct demo25Actor11DMain_StructA v; };
struct demo25Actor11DMain_StructD { u8 pad[0x2C]; struct demo25Actor11DMain_StructC *u2C; };
struct demo25Actor11DMain_StructR { u8 pad[4]; struct demo25Actor11DMain_StructD *u4; };

extern s32 demoActorsWaiting();
extern s32 gobjSetMidProc();
extern s32 gobjCollectDobjs(void *);
void demo25Actor11DFadeStep(s32 arg0);
extern void humanoidSetAllMotion(void *, struct demo25Actor11DMain_StructA);
extern s32 motionBlendToAll();
extern s32 motionPlay();
extern u8 D_801BC025[];
extern u8 D_801D7314[];
extern struct demo25Actor11DMain_StructA *gDemo25Actor11DMotionSetReq_p;

void demo25Actor11DMain(struct demo25Actor11DMain_StructP *arg0, struct demo25Actor11DMain_StructR *arg1) {
    struct demo25Actor11DMain_StructB *p;
    if (D_801DBAEC == 0) {
        if (demoActorsWaiting() != 0) {
            gobjSetMidProc(arg0, D_801D7314);
            return;
        }
        if (gDemo25Actor11DMotionSetReq != 0) {
            gobjCollectDobjs((s32)arg0);
            humanoidSetAllMotion(gProcDobjs, *(struct demo25Actor11DMain_StructA *)gDemo25Actor11DMotionSetReq);
            p = (struct demo25Actor11DMain_StructB *)arg0->u5C;
            ((struct demo25Actor11DMain_StructQ *)p)->u76 = 1;
            gDemo25Actor11DMotionSetReq = 0;
        }
        p = (struct demo25Actor11DMain_StructB *)gDemo25Actor11DMotionBlendReq;
        if (p != 0) {
            if (motionBlendToAll(arg1, arg0->u5C, *(struct demo25Actor11DMain_StructA *)p, (u32)p->c) != 0) {
                gDemo25Actor11DMotionBlendReq = 0;
            }
        } else {
            if (motionPlay(arg1, arg0->u5C) != 0) {
                D_801DBADC = 1;
            } else {
                D_801DBADC = 0;
            }
            *(struct demo25Actor11DMain_StructA *)&D_801E17C8 = arg1->u4->u2C->v;
            *(struct demo25Actor11DMain_StructA *)&D_801E17B8 = *(struct demo25Actor11DMain_StructA *)(D_801BC025 + 3);
        }
        if (D_801DBAE0 != 0) {
            demo25Actor11DFadeStep((s32)arg0);
        }
    }
}
#undef demo25Actor11DFadeStep



s32 demo25Actor11DIsBlending(void) {
    return gDemo25Actor11DMotionBlendReq != 0;
}



s32 demo25Actor11DIsMotionEnded(void) {
    if (gDemo25Actor11DMotionBlendReq != 0) {
        return 0;
    }
    if (gDemo25Actor11DMotionSetReq != 0) {
        return 0;
    }
    return D_801DBADC;
}


u8 *demo25Actor11DGetMotionDelta(void) {
    return D_801E17B8;
}



void demo25Actor11DSetUnusedAE4(s32 arg0) {
    D_801DBAE4 = arg0;
}



void demo25Actor11DSetUnusedAE8(s32 arg0) {
    D_801DBAE8 = arg0;
}


void demoModelFadeStart(s32 arg0, s32 arg1, f32 arg2, u8 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);

void demo25Actor11DFadeStart(s32 arg0, s32 arg1, f32 arg2, u8 arg3, u8 arg4, s32 arg5, s32 arg6) {
    if (arg0 != 0) {
        gobjCollectDobjs(D_801E17B0);
        demoModelFadeStart(D_801E17B0, arg1, arg2, arg3, (s32) arg4, 0, arg5, arg6);
        D_801DBAE0 = 1;
        return;
    }
    D_801DBAE0 = 0;
}



s32 demo25Actor11DIsFadeDone(void) {
    return D_801DBAE0 == 0;
}




s32 demo25Actor11DIsAtMotionFrame(s32 arg0, u16 arg1) {
    if (arg0 != D_801E17C8.unk0) {
        return 0;
    }
    return D_801E17C8.unk4 == arg1;
}

#define gProcDobjs gProcDobjs__demo25Actor11DAssembleStart

typedef struct demo25Actor11DAssembleStart_StructState {
    u8 pad[0x24];
    s32 flags;
    u8 pad28[8];
    s32 address;
    u8 pad34[0x14];
    u8 r, g, b, a;
} demo25Actor11DAssembleStart_StructState;
typedef struct demo25Actor11DAssembleStart_StructObject {
    u8 pad[0x2C];
    demo25Actor11DAssembleStart_StructState *state;
} demo25Actor11DAssembleStart_StructObject;
typedef struct demo25Actor11DAssembleStart_StructList {
    u8 pad[4];
    s32 entries;
    u8 pad8[4];
    u16 count;
} demo25Actor11DAssembleStart_StructList;
typedef struct demo25Actor11DAssembleStart_StructRoot {
    u8 pad[0x5C];
    demo25Actor11DAssembleStart_StructList *list;
} demo25Actor11DAssembleStart_StructRoot;
extern demo25Actor11DAssembleStart_StructObject *gProcDobjs[];
extern u8 gDemoNoiseNode15Dl[];
extern u8 gDemoNoiseNodeDl[];
extern s32 D_801DBAF0;

void demo25Actor11DAssembleStart(f32 arg0, f32 arg1, f32 arg2)
{
  s32 *entry;
  s32 offset;
  demo25Actor11DAssembleStart_StructObject **object;
  demo25Actor11DAssembleStart_StructList *list;
  demo25Actor11DAssembleStart_StructState *state;
  D_801E17D8[0] = arg0;
  D_801E17D8[1] = arg1;
  D_801E17D8[2] = arg2;
 gobjCollectDobjs(D_801E17B0); list = ((demo25Actor11DAssembleStart_StructRoot *) D_801E17B0)->list; offset = 4; object = (demo25Actor11DAssembleStart_StructObject **) list->entries; entry = ((s32 *) object) + 1; if (((s32) list->count) >= 2) { do { object = (demo25Actor11DAssembleStart_StructObject **) (((u8 *) gProcDobjs) + offset); if ((*entry) < 0) { } else { state = (*object)->state; state->flags = state->flags | 0x100; state = (*object)->state; if ((state->flags & 0xFF) == 0x15) {
          state->address = ((s32) gDemoNoiseNode15Dl) | 0x40000000;
        }
        else
        {
          state->address = ((s32) gDemoNoiseNodeDl) | 0x40000000;
        }
        (*object)->state->r = 0;
        (*object)->state->g = 0;
        (*object)->state->b = 0;
        (*object)->state->a = 0xFF;
      }
      offset += 4;
      entry++;
    }
    while (offset < (list->count * 4));
  }
  D_801DBAF0 = 0;
}
#undef gProcDobjs

/* Readonly objects, formerly D_801DD5F0.s. */
/* the steps demo25Actor11DAssembleStep interpolates through: { duration, value } */
const struct { s32 duration; f32 value; } D_801DD5F0[10] = {
    { 15, 0.0f }, { 15, 0.2f }, { 15, 0.1f }, { 15, 0.4f }, { 15, 0.3f },
    { 15, 0.6f }, { 15, 0.5f }, { 15, 0.8f }, { 15, 0.7f }, { 99, 1.0f },
};
/* end readonly objects */

#define D_801DBAF4 D_801DBAF4__demo25Actor11DAssembleStep
#define D_801DBB54 D_801DBB54__demo25Actor11DAssembleStep
#define D_801DD5F0 D_801DD5F0__demo25Actor11DAssembleStep
#define guMtxL2F guMtxL2F__demo25Actor11DAssembleStep
#define demo25Actor11DAssembleStart_StructList demo25Actor11DAssembleStart_StructList__demo25Actor11DAssembleStep
#define demo25Actor11DMtxDecompose demo25Actor11DMtxDecompose__demo25Actor11DAssembleStep
#define demo25Actor11DMtxDecompose_Struct demo25Actor11DMtxDecompose_Struct__demo25Actor11DAssembleStep
typedef struct demo25Actor11DAssembleStart_StructList {
    u8 pad[4];
    s32 entries;
    u8 pad8[4];
    u16 count;
} demo25Actor11DAssembleStart_StructList;
struct demo25Actor11DMtxDecompose_Struct {
    f32 m[4][4];
};


typedef struct demo25Actor11DAssembleStep_StructState {
    s32 unk0;
    f32 x, y, z;
    u16 rx, ry, rz;
    u8 pad16[2];
    f32 sx, sy, sz;
    u32 flags;
    u8 pad28[8];
    u32 address;
    u8 pad34[0x14];
    u8 r, g, b, a;
} demo25Actor11DAssembleStep_StructState;
typedef struct demo25Actor11DAssembleStep_StructObject {
    u8 pad0[0x1C];
    void *matrix;
    u8 pad20[4];
    struct demo25Actor11DAssembleStep_StructObject *child;
    u8 pad28[4];
    demo25Actor11DAssembleStep_StructState *state;
    u8 pad30[0x2C];
    demo25Actor11DAssembleStart_StructList *list;
} demo25Actor11DAssembleStep_StructObject;
typedef struct demo25Actor11DAssembleStep_StructStep { s32 duration; f32 value; } demo25Actor11DAssembleStep_StructStep;
typedef struct demo25Actor11DAssembleStep_StructMatrix { f32 m[4][4]; } demo25Actor11DAssembleStep_StructMatrix;
extern s32 D_801DBAF4[24];
extern s32 D_801DBB54;
extern demo25Actor11DAssembleStep_StructStep D_801DD5F0[];
extern void guMtxL2F(void *, void *);
struct demo25Actor11DMtxDecompose_Struct;
void demo25Actor11DMtxDecompose(f32 *arg0, f32 *arg1, f32 *arg2, u16 *arg3, u16 *arg4, u16 *arg5, f32 *arg6, f32 *arg7, f32 *arg8, struct demo25Actor11DMtxDecompose_Struct *arg9);

#define ROOT ((demo25Actor11DAssembleStep_StructObject *)D_801E17B0)
#define OBJS ((demo25Actor11DAssembleStep_StructObject **)gProcDobjs)
#define OBJB0 (*(demo25Actor11DAssembleStep_StructObject **)(gProcDobjs + i0))
#define OBJB(n) (*(demo25Actor11DAssembleStep_StructObject **)(gProcDobjs + (n) * 4))



s32 demo25Actor11DAssembleStep(void)
{
    s32 i0, i1, i3, i4, i5;
    demo25Actor11DAssembleStep_StructMatrix matrix;
    f32 x, y, z;
    f32 sx, sy, sz;
    u16 rx, ry, rz;

    s32 *entries;
    demo25Actor11DAssembleStart_StructList *list;
    demo25Actor11DAssembleStep_StructObject *obj;
    s32 *base;
    f32 t;
    Vec3f *pos;
    Vec3f *end;
    demo25Actor11DAssembleStart_StructList *list0;
    s32 *entries0;
    static Vec3f D_801E17E8[24];
    static Vec3f D_801E1908[24];
    static u32 D_801E1A28[24];
    static s32 sT;
    static Vec3f D_801E1A90[24];

    switch (D_801DBAF0) {
    case 0:
        D_801DBAEC = 1;
        gobjCollectDobjs(D_801E17B0);
        list0 = ROOT->list;
        base = (s32 *)list0->entries;
        entries0 = base + 1;
        i0 = 4; if (list0->count > 1) { do {
                if (*entries0 < 0) {
                } else {
                    OBJB0->state->flags |= 0x100;
                    if ((OBJB0->state->flags & 0xFF) == 0x15) OBJB0->state->address = (u32)gDemoNoiseNode15Dl | 0x40000000;
                    else OBJB0->state->address = (u32)gDemoNoiseNodeDl | 0x40000000;
                    OBJB0->state->r = 255;
                    OBJB0->state->g = 255;
                    OBJB0->state->b = 255;
                    OBJB0->state->a = 0;
                }
                i0 += 4;
                entries0++;
            } while (i0 < list0->count * 4); }
        ROOT->child->state->x = 0.0f;
        ROOT->child->state->y = 0.0f;
        ROOT->child->state->z = 95.0f;
        ROOT->child->state->ry = 0x1000;
        D_801DBAF0++;
        sT = 0;
        break;
    case 1:
        gobjCollectDobjs(D_801E17B0);
        i1 = 0; do {
            obj = OBJS[D_801DBAF4[i1]];
            entries = (s32 *)&D_801E1A28[i1];
            if (obj != NULL && obj->matrix != NULL) {
            guMtxL2F(&matrix, obj->matrix);
            obj = OBJS[D_801DBAF4[i1]];
            (*entries) = obj->state->flags;
            obj->state->flags &= 0xFFFF;
            obj = OBJS[D_801DBAF4[i1]];
            D_801E17E8[i1].x = obj->state->x;
            D_801E17E8[i1].y = obj->state->y;
            D_801E17E8[i1].z = obj->state->z;
            D_801E1908[i1].x = matrix.m[3][0];
            D_801E1908[i1].y = matrix.m[3][1];
            D_801E1908[i1].z = matrix.m[3][2];
            demo25Actor11DMtxDecompose(&x, &y, &z, &rx, &ry, &rz, &sx, &sy, &sz, (struct demo25Actor11DMtxDecompose_Struct *)&matrix);
            OBJS[D_801DBAF4[i1]]->state->rx = rx;
            OBJS[D_801DBAF4[i1]]->state->ry = ry;
            OBJS[D_801DBAF4[i1]]->state->rz = rz;
            D_801E1A90[i1] = *(Vec3f *)D_801E17D8;
            OBJS[D_801DBAF4[i1]]->state->sx = 0.0f;
            OBJS[D_801DBAF4[i1]]->state->sy = 0.0f;
            OBJS[D_801DBAF4[i1]]->state->sz = 0.0f;
            OBJS[D_801DBAF4[i1]]->state->x = D_801E17D8[0];
            OBJS[D_801DBAF4[i1]]->state->y = D_801E17D8[1];
            OBJS[D_801DBAF4[i1]]->state->z = D_801E17D8[2];
            }
        } while (++i1 != 24);
        D_801DBB54 = 0;
        D_801DBAF0++;
        sT = 0;
        break;
    case 2:
        gobjCollectDobjs(D_801E17B0);
        {
        f32 q = (f32)sT / D_801DD5F0[D_801DBB54].duration;
        f32 r = D_801DD5F0[D_801DBB54].value + (D_801DD5F0[D_801DBB54 + 1].value - D_801DD5F0[D_801DBB54].value) * q;
        for (i5 = 0; i5 < 24; i5++) {
            if (OBJS[D_801DBAF4[i5]] != NULL && OBJS[D_801DBAF4[i5]]->matrix != NULL) {
            OBJS[D_801DBAF4[i5]]->state->sx = r * 0.01f;
            OBJS[D_801DBAF4[i5]]->state->sy = r * 0.01f;
            OBJS[D_801DBAF4[i5]]->state->sz = r * 0.01f;
            OBJS[D_801DBAF4[i5]]->state->a = 255;
            }
        }
        }
        sT++;
        if (D_801DD5F0[D_801DBB54].duration < sT) {
            D_801DBB54++;
            sT = 0;
        }
        if (D_801DBB54 < 9) {
            break;
        }
        D_801DBAF0++;
        sT = 0;
        break;
    case 3:
        t = (f32)sT / 255.0f;
        gobjCollectDobjs(D_801E17B0);
        i3 = 0; do {
            obj = OBJS[D_801DBAF4[i3]];
            if (obj != NULL && obj->matrix != NULL) {
            end = &D_801E1908[i3];
            OBJS[D_801DBAF4[i3]]->state->x = D_801E17D8[0] + (end->x - D_801E17D8[0]) * t;
            OBJS[D_801DBAF4[i3]]->state->y = D_801E17D8[1] + (end->y - D_801E17D8[1]) * t;
            OBJS[D_801DBAF4[i3]]->state->z = D_801E17D8[2] + (end->z - D_801E17D8[2]) * t;
            }
        } while (++i3 != 24);
        if (++sT >= 256) {
            D_801DBAF0++;
            sT = 0;
        }
        break;
    case 4:
        gobjCollectDobjs(D_801E17B0);
        i4 = 0; do {
            if (OBJS[D_801DBAF4[i4]] != NULL && OBJS[D_801DBAF4[i4]]->matrix != NULL) {
            pos = &D_801E17E8[i4];
            OBJS[D_801DBAF4[i4]]->state->x = pos->x;
            OBJS[D_801DBAF4[i4]]->state->y = pos->y;
            OBJS[D_801DBAF4[i4]]->state->z = pos->z;
            OBJS[D_801DBAF4[i4]]->state->flags = D_801E1A28[i4];
            OBJS[D_801DBAF4[i4]]->state->sx = 1.0f;
            OBJS[D_801DBAF4[i4]]->state->sy = 1.0f;
            OBJS[D_801DBAF4[i4]]->state->sz = 1.0f;
            }
        } while (++i4 != 24);
        D_801DBAEC = 0;
        D_801DBAF0++;
        sT = 0;
        break;
    case 5:
        gobjCollectDobjs(D_801E17B0);
        list = ROOT->list;
        i5 = 1;
        pos = (void*)list->entries;
        if (i5 < list->count) {
        do {
            if (((s32*)pos)[i5] < 0) continue;
            t = (f32)sT / 90.0f;
            OBJB(i5)->state->flags |= 0x100;
            i3 = (u32)(-255.0f * t + 255.0f);
            if ((OBJB(i5)->state->flags & 0xFF) == 0x15) OBJB(i5)->state->address = (u32)gDemoNoiseNode15Dl | 0x40000000;
            else OBJB(i5)->state->address = (u32)gDemoNoiseNodeDl | 0x40000000;
            OBJB(i5)->state->r = i3;
            OBJB(i5)->state->g = i3;
            OBJB(i5)->state->b = i3;
            OBJB(i5)->state->a = 255;
        } while (++i5 < list->count);
        }
        if ((sT = sT + 1) >= 91) D_801DBAF0++;
        break;
    case 6:
        return 1;
    }
    return 0;
}
#undef ROOT
#undef OBJS
#undef OBJB0
#undef OBJB
#undef D_801DBAF4
#undef D_801DBB54
#undef D_801DD5F0
#undef guMtxL2F
#undef demo25Actor11DAssembleStart_StructList
#undef demo25Actor11DMtxDecompose
#undef demo25Actor11DMtxDecompose_Struct


extern s32 gDemoWhiteFadeDl;

#define OBJ (*(demo25Actor11DAssembleStart_StructObject **)(gProcDobjs + i * 4))

void demo25Actor11DSetWhiteAlpha(u8 arg0) {
    s32 entries;
    s32 i;
    demo25Actor11DAssembleStart_StructList *list;

    gobjCollectDobjs(D_801E17B0);
    list = ((demo25Actor11DAssembleStart_StructRoot *)D_801E17B0)->list;
    entries = list->entries;
    if (list->count < 2) {
        return;
    }
    i = 1;
    do {
        if (*(s32 *)(entries + i * 4) < 0) {
        } else {
            OBJ->state->flags |= 0x100;
            OBJ->state->address = (s32)&gDemoWhiteFadeDl | 0x40000000;
            OBJ->state->r = 0xFF;
            OBJ->state->g = 0xFF;
            OBJ->state->b = 0xFF;
            OBJ->state->a = arg0;
        }
        i++;
    } while (i * 4 < list->count * 4);
}

#define gobjCollectDobjs gobjCollectDobjs__demo25Actor11DFadeStep

extern s32 gobjCollectDobjs(void *);
extern s32 demoModelFadeUpdate(s32);

void demo25Actor11DFadeStep(s32 arg0) {
    gobjCollectDobjs(arg0);
    D_801DBAE0 = demoModelFadeUpdate(arg0) == 0;
}
#undef gobjCollectDobjs

#define demo25Actor11DMtxToRot demo25Actor11DMtxToRot__demo25Actor11DMtxDecompose
struct demo25Actor11DMtxToRot_Struct {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    u8 pad0C[4];
    f32 unk10;
    f32 unk14;
    f32 unk18;
    u8 pad1C[0xC];
    f32 unk28;
};
void demo25Actor11DMtxToRot(u16 *arg0, u16 *arg1, u16 *arg2, f32 arg3, struct demo25Actor11DMtxToRot_Struct *arg4);

extern f32 func_8002FC20(f32);

struct demo25Actor11DMtxDecompose_Struct {
    f32 m[4][4];
};

struct demo25Actor11DMtxDecompose_StructScratch {
    u8 pad0[4];
    u16 saved[3];
    u8 pad1[0x24];
};

void demo25Actor11DMtxDecompose(f32 *arg0, f32 *arg1, f32 *arg2, u16 *arg3,
                   u16 *arg4, u16 *arg5, f32 *arg6, f32 *arg7,
                   f32 *arg8, struct demo25Actor11DMtxDecompose_Struct *arg9) {
    struct demo25Actor11DMtxDecompose_StructScratch scratch;
    f32 x, y, z, z0;

    scratch.saved[0] = *arg3;
    scratch.saved[1] = *arg4;
    scratch.saved[2] = *arg5;
    *arg3 = 0x200;
    *arg0 = arg9->m[3][0];
    *arg1 = arg9->m[3][1];
    *arg2 = arg9->m[3][2];
    x = arg9->m[0][0];
    y = arg9->m[0][1];
    z0 = arg9->m[0][2];
    *arg6 = func_8002FC20((z0 * z0) + ((x * x) + (y * y)));
    y = arg9->m[1][0];
    z = arg9->m[1][1];
    x = arg9->m[1][2];
    *arg7 = func_8002FC20((x * x) + ((y * y) + (z * z)));
    y = arg9->m[2][0];
    z = arg9->m[2][1];
    x = arg9->m[2][2];
    *arg8 = func_8002FC20((x * x) + ((y * y) + (z * z)));
    if (*arg6 != 0.0f) {
        arg9->m[0][0] = arg9->m[0][0] / *arg6;
        arg9->m[0][1] = arg9->m[0][1] / *arg6;
        arg9->m[0][2] = arg9->m[0][2] / *arg6;
    }
    if (*arg7 != 0.0f) {
        arg9->m[1][0] = arg9->m[1][0] / *arg7;
        arg9->m[1][1] = arg9->m[1][1] / *arg7;
        arg9->m[1][2] = arg9->m[1][2] / *arg7;
    }
    if (*arg8 != 0.0f) {
        arg9->m[2][0] = arg9->m[2][0] / *arg8;
        arg9->m[2][1] = arg9->m[2][1] / *arg8;
        arg9->m[2][2] = arg9->m[2][2] / *arg8;
    }
    y = arg9->m[0][1];
    x = arg9->m[0][0];
    demo25Actor11DMtxToRot(arg3, arg4, arg5, func_8002FC20((y * y) + (x * x)),
                  (struct demo25Actor11DMtxToRot_Struct *)arg9);
}
#undef demo25Actor11DMtxToRot

#define demo25Actor11DMtxToRot_Struct demo25Actor11DMtxToRot_Struct__demo25Actor11DMtxToRot

struct demo25Actor11DMtxToRot_Struct {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    u8 pad0C[4];
    f32 unk10;
    f32 unk14;
    f32 unk18;
    u8 pad1C[0xC];
    f32 unk28;
};

u16 mathAtan2Tbl13(f32, f32);

void demo25Actor11DMtxToRot(u16 *arg0, u16 *arg1, u16 *arg2, f32 arg3, struct demo25Actor11DMtxToRot_Struct *arg4) {
    *arg1 = mathAtan2Tbl13(-arg4->unk8, arg3);
    if (arg3 < 0.00100000005f) {
        if ((arg3 > 0.0f) || ((arg3 == 0.0f) && (*arg0 & 0x200))) {
            *arg0 = 0;
            *arg2 = mathAtan2Tbl13(-arg4->unk10, arg4->unk14);
            return;
        }
        *arg0 = 0x200;
        *arg2 = mathAtan2Tbl13(arg4->unk10, -arg4->unk14);
        return;
    }
    *arg0 = mathAtan2Tbl13(arg4->unk18 / arg3, arg4->unk28 / arg3);
    *arg2 = mathAtan2Tbl13(arg4->unk4 / arg3, arg4->unk0 / arg3);
}
#undef demo25Actor11DMtxToRot_Struct

