#define demo02Actor2F148MtxToRotDeg demo02Actor2F148MtxToRotDeg__merge_frozen
#include "common.h"
/* hh-bss-storage begin (tools/hh/bss_splits.json) */
u8 D_801E14A0[8];
u8 D_801E14A8[0x10];
u8 D_801E14B8[0x10];
f32 D_801E14C8[3];
/* hh-bss-storage end */
#define D_801E14A0 D_801E14A0__unit
#define D_801E14A8 D_801E14A8__unit
#define D_801E14B8 D_801E14B8__unit

#define demo02Actor2F148WaitBuilt demo02Actor2F148WaitBuilt__demo02Actor2F148Init

extern void *modelCreate(void *, u16, u8, u8, s32);
extern s32 gDemo02Actor2F148MotionSetReq;
extern s32 gDemo02Actor2F148MotionBlendReq;
extern s32 D_801DB37C;
extern s32 D_801DB380;
extern s32 D_801DB384;
extern s32 D_801DB388;
extern s32 D_801DB38C;
extern s32 D_801E14A0;
extern void demo02Actor2F148WaitBuilt();

void demo02Actor2F148Init(s32 arg0, s32 arg1) {
    D_801E14A0 = arg0;
    gDemo02Actor2F148MotionSetReq = 0;
    gDemo02Actor2F148MotionBlendReq = 0;
    D_801DB37C = 1;
    D_801DB384 = 0;
    D_801DB388 = 0;
    D_801DB38C = 0;
    if (D_801DB380 != 0) {
        modelCreate(arg0, 0x2F, 0, 4, &demo02Actor2F148WaitBuilt);
        return;
    }
    modelCreate(arg0, 0x148, 0, 4, &demo02Actor2F148WaitBuilt);
}
#undef demo02Actor2F148WaitBuilt

extern u8 D_801D33EC[];
struct demo02Actor2F148WaitBuilt_Struct { u8 pad[0x24]; s32 unk24; };
extern u8 D_801D33A4[];
extern void gobjSetMidProc(void *, void *);

void demo02Actor2F148WaitBuilt(struct demo02Actor2F148WaitBuilt_Struct *arg0, s32 arg1) {
    if (arg0->unk24 != 0) {
        gobjSetMidProc(arg0, D_801D33EC);
        return;
    }
    gobjSetMidProc(arg0, D_801D33A4);
}

#define demo02Actor2F148FadeStep demo02Actor2F148FadeStep__demo02Actor2F148Main
#define demo02Actor2F148BobStep demo02Actor2F148BobStep__demo02Actor2F148Main

extern s32 demoActorsWaiting();
extern s32 motionPlay(void *, void *);
extern u8 D_801BC025[];
struct demo02Actor2F148IsAtMotionFrame_Struct;
struct demo02Actor2F148CollapseStart_StructObject;
struct demo02Actor2F148BobStep_StructA;
extern struct demo02Actor2F148IsAtMotionFrame_Struct D_801E14B8;
extern u8 D_801E14A8;
extern struct demo02Actor2F148CollapseStart_StructObject *gProcDobjs[];
extern s32 gobjCollectDobjs(void *);
void demo02Actor2F148FadeStep(s32 arg0);
void demo02Actor2F148BobStep(struct demo02Actor2F148BobStep_StructA *arg0);

typedef struct { s32 unk0; s32 unk4; f32 unk8; } demo02Actor2F148Main_Struct0;
extern s32 motionBlendToAll(void *, void *, demo02Actor2F148Main_Struct0, u32);
extern void humanoidSetBodyMotion(void *, demo02Actor2F148Main_Struct0);
struct demo02Actor2F148Main_Struct1 { u8 pad[0x5C]; demo02Actor2F148Main_Struct0 unk5C; };
struct demo02Actor2F148Main_Struct3 { u8 pad[0x76]; u8 unk76; };
struct demo02Actor2F148Main_Struct2 { u8 pad[0x5C]; struct demo02Actor2F148Main_Struct3 *unk5C; };
struct demo02Actor2F148Main_Struct5 { u8 pad[0x2C]; struct demo02Actor2F148Main_Struct1 *unk2C; };
struct demo02Actor2F148Main_Struct4 { u8 pad[4]; struct demo02Actor2F148Main_Struct5 *unk4; };

void demo02Actor2F148Main(struct demo02Actor2F148Main_Struct2 *arg0, struct demo02Actor2F148Main_Struct4 *arg1) {
    demo02Actor2F148Main_Struct0 *p;
    struct demo02Actor2F148Main_Struct3 *q;
    if (D_801DB388 == 0) {
        if (demoActorsWaiting() != 0) {
            gobjSetMidProc(arg0, D_801D33EC);
            return;
        }
        if (gDemo02Actor2F148MotionSetReq != 0) {
            gobjCollectDobjs((s32)arg0);
            humanoidSetBodyMotion(gProcDobjs, *(demo02Actor2F148Main_Struct0 *)gDemo02Actor2F148MotionSetReq);
            q = arg0->unk5C;
            q->unk76 = 1;
            gDemo02Actor2F148MotionSetReq = 0;
        }
        p = (demo02Actor2F148Main_Struct0 *)gDemo02Actor2F148MotionBlendReq;
        if (p != 0) {
            if (motionBlendToAll(arg1, arg0->unk5C, *p, p->unk8) != 0) {
                gDemo02Actor2F148MotionBlendReq = 0;
            }
        } else {
            if (motionPlay(arg1, arg0->unk5C) != 0) {
                D_801DB37C = 1;
            } else {
                D_801DB37C = 0;
            }
            *(demo02Actor2F148Main_Struct0 *)&D_801E14B8 = arg1->unk4->unk2C->unk5C;
            *(demo02Actor2F148Main_Struct0 *)&D_801E14A8 = *(demo02Actor2F148Main_Struct0 *)(D_801BC025 + 3);
        }
        if (D_801DB384 != 0) {
            demo02Actor2F148FadeStep((s32)arg0);
        }
        if (D_801DB38C != 0) {
            demo02Actor2F148BobStep((struct demo02Actor2F148BobStep_StructA *)arg0);
        }
    }
}
#undef demo02Actor2F148FadeStep
#undef demo02Actor2F148BobStep



s32 demo02Actor2F148IsBlending(void) {
    return gDemo02Actor2F148MotionBlendReq != 0;
}



s32 demo02Actor2F148IsMotionEnded(void) {
    if (gDemo02Actor2F148MotionBlendReq != 0) {
        return 0;
    }
    if (gDemo02Actor2F148MotionSetReq != 0) {
        return 0;
    }
    return D_801DB37C;
}


u8 *demo02Actor2F148GetMotionDelta(void) {
    return &D_801E14A8;
}



void demo02Actor2F148SetUseKind2F(s32 arg0) {
    D_801DB380 = arg0;
}

#define gobjCollectDobjs gobjCollectDobjs__demo02Actor2F148FadeStart

extern s32 gobjCollectDobjs(void *);
void demoModelFadeStart(s32 arg0, s32 arg1, f32 arg2, u8 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);

void demo02Actor2F148FadeStart(s32 arg0, s32 arg1, f32 arg2, u8 arg3, u8 arg4, s32 arg5, s32 arg6) {
    if (arg0 != 0) {
        gobjCollectDobjs(D_801E14A0);
        demoModelFadeStart(D_801E14A0, arg1, arg2, arg3, (s32) arg4, 0, arg5, arg6);
        D_801DB384 = 1;
        return;
    }
    D_801DB384 = 0;
}
#undef gobjCollectDobjs



s32 demo02Actor2F148IsFadeDone(void) {
    return D_801DB384 == 0;
}


struct demo02Actor2F148IsAtMotionFrame_Struct {
    s32 unk0;
    u16 unk4;
};


s32 demo02Actor2F148IsAtMotionFrame(s32 arg0, u16 arg1) {
    if (arg0 != D_801E14B8.unk0) {
        return 0;
    }
    return D_801E14B8.unk4 == arg1;
}

#define demo02Actor2F148BobStart demo02Actor2F148BobStart__demo02Actor2F148SetBob

extern void demo02Actor2F148BobStart();

void demo02Actor2F148SetBob(s32 arg0) {
    if (arg0 != 0) {
        demo02Actor2F148BobStart(D_801E14A0, arg0);
    }
    D_801DB38C = arg0;
}
#undef demo02Actor2F148BobStart

#define gProcDobjs gProcDobjs__demo02Actor2F148CollapseStart

typedef struct demo02Actor2F148CollapseStart_StructState {
    u8 pad[0x24];
    s32 flags;
    u8 pad28[8];
    s32 address;
    u8 pad34[0x14];
    u8 r, g, b, a;
} demo02Actor2F148CollapseStart_StructState;
typedef struct demo02Actor2F148CollapseStart_StructObject {
    u8 pad[0x2C];
    demo02Actor2F148CollapseStart_StructState *state;
} demo02Actor2F148CollapseStart_StructObject;
typedef struct demo02Actor2F148CollapseStart_StructList {
    u8 pad[4];
    s32 entries;
    u8 pad8[4];
    u16 count;
} demo02Actor2F148CollapseStart_StructList;
typedef struct demo02Actor2F148CollapseStart_StructRoot {
    u8 pad[0x5C];
    demo02Actor2F148CollapseStart_StructList *list;
} demo02Actor2F148CollapseStart_StructRoot;
extern demo02Actor2F148CollapseStart_StructObject *gProcDobjs[];
extern u8 gDemoNoiseNode15Dl[];
extern u8 gDemoNoiseNodeDl[];
extern s32 D_801DB390;
extern f32 D_801E14C8[3];

void demo02Actor2F148CollapseStart(f32 arg0, f32 arg1, f32 arg2)
{
  s32 *entry;
  s32 offset;
  demo02Actor2F148CollapseStart_StructObject **object;
  demo02Actor2F148CollapseStart_StructList *list;
  demo02Actor2F148CollapseStart_StructState *state;
  D_801E14C8[0] = arg0;
  D_801E14C8[1] = arg1;
  D_801E14C8[2] = arg2;
 gobjCollectDobjs(D_801E14A0); list = ((demo02Actor2F148CollapseStart_StructRoot *) D_801E14A0)->list; offset = 4; object = (demo02Actor2F148CollapseStart_StructObject **) list->entries; entry = ((s32 *) object) + 1; if (((s32) list->count) >= 2) { do { object = (demo02Actor2F148CollapseStart_StructObject **) (((u8 *) gProcDobjs) + offset); if ((*entry) < 0) { } else { state = (*object)->state; state->flags = state->flags | 0x100; state = (*object)->state; if ((state->flags & 0xFF) == 0x15) {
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
  D_801DB390 = 0;
}
#undef gProcDobjs

/* Readonly diagnostics, formerly D_801DD4D0.s. */
const u8 D_801DD4D0[0x48] =
    "MASTER %f,\t%f,\t%f\n\000\000"
    "\tCA_TO_RXYZ PASSES ILLEGAL CONDISIONAL STATE!!!\n\000\000\000";

#undef D_801E14A0
#define gProcDobjs gProcDobjs__demo02Actor2F148CollapseStep
#define D_801DB394 D_801DB394__demo02Actor2F148CollapseStep
#define D_801E14A0 D_801E14A0__demo02Actor2F148CollapseStep
#define D_801E14D8 D_801E14D8__demo02Actor2F148CollapseStep
#define guMtxL2F guMtxL2F__demo02Actor2F148CollapseStep
#define demo02Actor2F148CollapseStart_StructList demo02Actor2F148CollapseStart_StructList__demo02Actor2F148CollapseStep
#define demo02Actor2F148CollapseStart_StructObject demo02Actor2F148CollapseStart_StructObject__demo02Actor2F148CollapseStep
#define demo02Actor2F148CollapseStart_StructRoot demo02Actor2F148CollapseStart_StructRoot__demo02Actor2F148CollapseStep
#define demo02Actor2F148CollapseStart_StructState demo02Actor2F148CollapseStart_StructState__demo02Actor2F148CollapseStep
#define demo02Actor2F148MtxDecompose demo02Actor2F148MtxDecompose__demo02Actor2F148CollapseStep
#define demo02Actor2F148MtxDecompose_Struct demo02Actor2F148MtxDecompose_Struct__demo02Actor2F148CollapseStep
struct demo02Actor2F148MtxDecompose_Struct {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    u8 padC[4];
    f32 unk10;
    f32 unk14;
    f32 unk18;
    u8 pad1C[4];
    f32 unk20;
    f32 unk24;
    f32 unk28;
    u8 pad2C[4];
    f32 unk30;
    f32 unk34;
    f32 unk38;
};
typedef struct demo02Actor2F148CollapseStart_StructState {
    u8 pad[0x24];
    s32 flags;
    u8 pad28[8];
    s32 address;
    u8 pad34[0x14];
    u8 r, g, b, a;
} demo02Actor2F148CollapseStart_StructState;
typedef struct demo02Actor2F148CollapseStart_StructObject {
    u8 pad[0x2C];
    demo02Actor2F148CollapseStart_StructState *state;
} demo02Actor2F148CollapseStart_StructObject;
extern struct demo02Actor2F148CollapseStart_StructObject *gProcDobjs[];
extern s32 D_801E14A0;
typedef struct demo02Actor2F148CollapseStart_StructList {
    u8 pad[4];
    s32 entries;
    u8 pad8[4];
    u16 count;
} demo02Actor2F148CollapseStart_StructList;
typedef struct demo02Actor2F148CollapseStart_StructRoot {
    u8 pad[0x5C];
    demo02Actor2F148CollapseStart_StructList *list;
} demo02Actor2F148CollapseStart_StructRoot;


typedef struct demo02Actor2F148CollapseStep_StructState {
    s32 pad0;
    f32 x, y, z;
    u16 rx, ry, rz;
    u8 pad16[2];
    f32 sx, sy, sz;
    s32 flags;
    u8 pad28[8];
    s32 address;
    u8 pad34[0x14];
    u8 r, g, b, a;
} demo02Actor2F148CollapseStep_StructState;

typedef struct demo02Actor2F148CollapseStep_StructObject {
    u8 pad[0x1C];
    void *matrix;
    u8 pad20[0xC];
    demo02Actor2F148CollapseStep_StructState *state;
} demo02Actor2F148CollapseStep_StructObject;

extern s32 D_801DB394[];
extern f32 D_801E14D8[][3];
extern void guMtxL2F(void *, void *);
struct demo02Actor2F148MtxDecompose_Struct;
extern void demo02Actor2F148MtxDecompose(f32 *, f32 *, f32 *, u16 *, u16 *, u16 *, f32 *, f32 *, f32 *, struct demo02Actor2F148MtxDecompose_Struct *);

#define OBJS ((demo02Actor2F148CollapseStep_StructObject **)gProcDobjs)
#define ROOT() ((demo02Actor2F148CollapseStart_StructRoot *)D_801E14A0)

s32 demo02Actor2F148CollapseStep(void) {
    static s32 frameCounter;
    s32 m;
    s32 k;
    s32 i;
    s32 *entries;
    demo02Actor2F148CollapseStart_StructList *list;
    f32 t;
    f32 matrix[4][4];
    f32 sp9C, sp98, sp94;
    f32 sp90, sp8C, sp88;
    u16 sp86, sp84, sp82;
    u32 color;
    s32 *p;
    f32 *pos;
    demo02Actor2F148CollapseStep_StructObject *obj;
    s32 *q;

    switch (D_801DB390) {
    case 0:
        D_801DB390++;
        frameCounter = 0;
        break;
    case 1:
        gobjCollectDobjs(D_801E14A0);
        list = ROOT()->list;
        entries = (s32 *)list->entries;
        for (i = 1; list->count > i; i++) {
            if (entries[i] < 0) {
            } else {
                OBJS[i]->state->flags |= 0x100;
                t = (f32)frameCounter / 120.0f;
                color = 255.0f * t;
                if ((OBJS[i]->state->flags & 0xFF) == 0x15) {
                    OBJS[i]->state->address = (s32)gDemoNoiseNode15Dl | 0x40000000;
                } else {
                    OBJS[i]->state->address = (s32)gDemoNoiseNodeDl | 0x40000000;
                }
                OBJS[i]->state->r = color;
                OBJS[i]->state->g = color;
                OBJS[i]->state->b = color;
                OBJS[i]->state->a = 255;
            }
        }
        frameCounter++;
        if (frameCounter >= 0x79) {
            D_801DB390++;
        }
        break;
    case 2:
#define p (D_801DB394 + i)
        D_801DB388 = 1;
        gobjCollectDobjs(D_801E14A0);
        for (i = 0; i != 24; i++) {
            if (OBJS[*p] != NULL) {
                if (OBJS[*p]->matrix != NULL) {
                    pos = D_801E14D8[i];
                    guMtxL2F(matrix, OBJS[*p]->matrix);
                    OBJS[*p]->state->flags &= 0xFFFF;
                    D_801E14D8[i][0] = OBJS[*p]->state->x = matrix[3][0];
                    D_801E14D8[i][1] = OBJS[*p]->state->y = matrix[3][1];
                    D_801E14D8[i][2] = OBJS[*p]->state->z = matrix[3][2];
                    OBJS[*p]->state->sx = 0.01f;
                    OBJS[*p]->state->sy = 0.01f;
                    OBJS[*p]->state->sz = 0.01f;
                    demo02Actor2F148MtxDecompose(&sp9C, &sp98, &sp94, &sp86, &sp84, &sp82, &sp90, &sp8C, &sp88, (struct demo02Actor2F148MtxDecompose_Struct *)matrix);
                    OBJS[*p]->state->rx = sp86;
                    OBJS[*p]->state->ry = sp84;
                    OBJS[*p]->state->rz = sp82;
                }
            }
        }
        D_801DB390++;
        frameCounter = 0;
        break;
    case 3:
#undef p
        t = (f32)frameCounter / 255.0f;
        gobjCollectDobjs(D_801E14A0);
        for (q = D_801DB394, k = 0; k != 24; q++, k++) {
            if (OBJS[*q] != NULL && OBJS[*q]->matrix != NULL) {
                pos = (f32 *)((u8 *)D_801E14D8 + (u32)k * 12);
                OBJS[*q]->state->x = pos[0] + (D_801E14C8[0] - pos[0]) * t;
                OBJS[*q]->state->y = pos[1] + (D_801E14C8[1] - pos[1]) * t;
                OBJS[*q]->state->z = pos[2] + (D_801E14C8[2] - pos[2]) * t;
            }
        }
        frameCounter++;
        if (frameCounter >= 0x100) {
            D_801DB390++;
            frameCounter = 0;
        }
        break;
    case 4:
        gobjCollectDobjs(D_801E14A0);
        for (m = 0; m != 24; m += 2) {
            if ((obj = OBJS[D_801DB394[m]]) != NULL && obj->matrix != NULL) {
                t = (f32)frameCounter / 30.0f;
                t = 0.01f + -0.01f * t;
                obj->state->sx = t;
                OBJS[D_801DB394[m]]->state->sy = t;
                OBJS[D_801DB394[m]]->state->sz = t;
            }
            if ((obj = OBJS[D_801DB394[m+1]]) != NULL && obj->matrix != NULL) {
                t = (f32)frameCounter / 30.0f;
                t = 0.01f + -0.01f * t;
                obj->state->sx = t;
                OBJS[D_801DB394[m+1]]->state->sy = t;
                OBJS[D_801DB394[m+1]]->state->sz = t;
            }
        }
        frameCounter++;
        if (frameCounter >= 0x1F) {
            D_801DB390++;
            frameCounter = 0;
        }
        break;
    case 5:
        return 1;
    }
    return 0;
}
#undef OBJS
#undef ROOT
#undef gProcDobjs
#undef D_801DB394
#undef D_801E14A0
#undef D_801E14D8
#undef guMtxL2F
#undef demo02Actor2F148CollapseStart_StructList
#undef demo02Actor2F148CollapseStart_StructObject
#undef demo02Actor2F148CollapseStart_StructRoot
#undef demo02Actor2F148CollapseStart_StructState
#undef demo02Actor2F148MtxDecompose
#undef demo02Actor2F148MtxDecompose_Struct
#define D_801E14A0 D_801E14A0__unit

/* hh-bss-storage after demo02Actor2F148CollapseStep begin (tools/hh/bss_splits.json) */
u8 D_801E14D8[0x128];
/* hh-bss-storage after demo02Actor2F148CollapseStep end */



extern s32 demoModelFadeUpdate(s32);

void demo02Actor2F148FadeStep(s32 arg0) {
    gobjCollectDobjs(arg0);
    D_801DB384 = demoModelFadeUpdate(arg0) == 0;
}



struct demo02Actor2F148BobStart_B { u8 pad[8]; f32 f; };
struct demo02Actor2F148BobStart_A { u8 pad[0x2C]; struct demo02Actor2F148BobStart_B *p; };
struct demo02Actor2F148BobStart_S { u8 pad[0x24]; struct demo02Actor2F148BobStart_A *p; };
extern f32 D_801DB3F4;
extern f32 D_801DB3F8;
extern f32 D_801DB3FC;
extern f32 D_801DB400;

void demo02Actor2F148BobStart(s32 arg0) {
    gobjCollectDobjs(arg0);
    D_801DB3F4 = ((struct demo02Actor2F148BobStart_S *)arg0)->p->p->f;
    D_801DB3F8 = 0.0f;
    D_801DB3FC = 0.150000006f;
    D_801DB400 = 0.0149999997f;
}

extern void D_801D4008(s32);

struct demo02Actor2F148BobStep_Struct2 { u8 pad[0x2C]; f32 unk2C_; };
struct demo02Actor2F148BobStep_Struct1 { u8 pad[0x24]; struct demo02Actor2F148BobStep_Struct2 *unk24; };
struct demo02Actor2F148BobStep_Struct3 { u8 pad[8]; f32 unk8; };
struct demo02Actor2F148BobStep_StructB { u8 pad[0x2C]; struct demo02Actor2F148BobStep_Struct3 *unk2C; };
struct demo02Actor2F148BobStep_StructA { u8 pad[0x24]; struct demo02Actor2F148BobStep_StructB *unk24; };

void demo02Actor2F148BobStep(struct demo02Actor2F148BobStep_StructA *arg0) {
    f32 t;

    t = D_801DB3F8;
    D_801DB3F8 += D_801DB3FC;
    D_801DB3FC -= D_801DB400;
    if ((t * D_801DB3F8) < 0.0f) {
        if (D_801DB3F8 < 0.0f) {
            D_801DB3FC = (-0.150000006f);
            D_801DB400 = (-0.0149999997f);
        } else {
            D_801DB3FC = 0.150000006f;
            D_801DB400 = 0.0149999997f;
        }
    }
    gobjCollectDobjs((s32)arg0);
    arg0->unk24->unk2C->unk8 = D_801DB3F8 + D_801DB3F4;
}


extern f32 func_8002FC20(f32);
extern void demo02Actor2F148MtxToRotDeg(void *, f32 *, f32 *, f32 *);

struct demo02Actor2F148MtxDecompose_Struct {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    u8 padC[4];
    f32 unk10;
    f32 unk14;
    f32 unk18;
    u8 pad1C[4];
    f32 unk20;
    f32 unk24;
    f32 unk28;
    u8 pad2C[4];
    f32 unk30;
    f32 unk34;
    f32 unk38;
};

struct demo02Actor2F148MtxDecompose_Struct1 {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    u16 unkC;
    u16 unkE;
    u16 unk10;
    u8 pad12[0x26];
};

void demo02Actor2F148MtxDecompose(f32 *arg0, f32 *arg1, f32 *arg2, u16 *arg3, u16 *arg4, u16 *arg5,
                   f32 *arg6, f32 *arg7, f32 *arg8, struct demo02Actor2F148MtxDecompose_Struct *arg9)
{
    struct demo02Actor2F148MtxDecompose_Struct1 loc;

    loc.unkC = *arg3;
    loc.unkE = *arg4;
    loc.unk10 = *arg5;
    *arg3 = 0x200;
    *arg0 = arg9->unk30;
    *arg1 = arg9->unk34;
    *arg2 = arg9->unk38;
    *arg6 = func_8002FC20((arg9->unk8 * arg9->unk8) + (arg9->unk0 * arg9->unk0 + arg9->unk4 * arg9->unk4));
    *arg7 = func_8002FC20((arg9->unk18 * arg9->unk18) + (arg9->unk10 * arg9->unk10 + arg9->unk14 * arg9->unk14));
    *arg8 = func_8002FC20((arg9->unk28 * arg9->unk28) + (arg9->unk20 * arg9->unk20 + arg9->unk24 * arg9->unk24));
    if (*arg6 != 0.0f) {
        arg9->unk0 = arg9->unk0 / *arg6;
        arg9->unk4 = arg9->unk4 / *arg6;
        arg9->unk8 = arg9->unk8 / *arg6;
    }
    if (*arg7 != 0.0f) {
        arg9->unk10 = arg9->unk10 / *arg7;
        arg9->unk14 = arg9->unk14 / *arg7;
        arg9->unk18 = arg9->unk18 / *arg7;
    }
    if (*arg8 != 0.0f) {
        arg9->unk20 = arg9->unk20 / *arg8;
        arg9->unk24 = arg9->unk24 / *arg8;
        arg9->unk28 = arg9->unk28 / *arg8;
    }
    demo02Actor2F148MtxToRotDeg(arg9, &loc.unk8, &loc.unk4, &loc.unk0);
    *arg3 = (u16) (s32) ((loc.unk8 * 2048.0f) / 90.0f);
    *arg4 = (u16) (s32) ((loc.unk4 * 2048.0f) / 90.0f);
    *arg5 = (u16) (s32) ((loc.unk0 * 2048.0f) / 90.0f);
}

void func_801D4388(void) {
}

#undef demo02Actor2F148MtxToRotDeg
#define demoAtan2Deg demoAtan2Deg__demo02Actor2F148MtxToRotDeg
f32 demoAtan2Deg(f32 arg0, f32 arg1);

struct demo02Actor2F148MtxToRotDeg_Struct {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    u8 padC[0xC];
    f32 unk18;
    u8 pad1C[0xC];
    f32 unk28;
};

void demo02Actor2F148MtxToRotDeg(struct demo02Actor2F148MtxToRotDeg_Struct *arg0, f32 *arg1, f32 *arg2, f32 *arg3) {
    f32 sp24;
    f32 sp20;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv1;

    temp_fv0 = arg0->unk4;
    temp_fv1 = arg0->unk0;
    sp24 = demoAtan2Deg(-arg0->unk8, func_8002FC20((temp_fv0 * temp_fv0) + (temp_fv1 * temp_fv1)));
    sp20 = demoAtan2Deg(arg0->unk18, arg0->unk28);
    temp_fv0_2 = demoAtan2Deg(arg0->unk4, arg0->unk0);
    *arg1 = (sp20 * 180.0f) / 3.1415927f;
    *arg2 = (sp24 * 180.0f) / 3.1415927f;
    *arg3 = (temp_fv0_2 * 180.0f) / 3.1415927f;
}
#undef demoAtan2Deg
#define demo02Actor2F148MtxToRotDeg demo02Actor2F148MtxToRotDeg__merge_frozen

void func_801D4454(void) {
}

void func_801D445C(void) {
}

void func_801D4464(void) {
}

void func_801D446C(void) {
}

void func_801D4474(void) {
}

void func_801D447C(void) {
}

void func_801D4484(void) {
}

void func_801D448C(void) {
}

void func_801D4494(void) {
}

void func_801D449C(void) {
}


extern f32 D_801DB428[];

f32 demoAtan2Deg(f32 arg0, f32 arg1)
{
  f32 *p;
  s32 i;
  f32 a;
  f32 b;
  if (arg1 == 0.0f)
  {
    if (arg0 < 0.0f)
    {
      return 4.71238899f;
    }
    if (arg0 > 0.0f)
    {
      return 1.57079637f;
    }
    i = 0;
  }
  if (arg0 == 0.0f)
  {
    if (arg1 < 0.0f)
    {
      return 3.14159274f;
    }
    if (arg1 > 0.0f)
    {
      return 0.0f;
    }
  }
  p = D_801DB428;
  i = 0;
  if (arg0 == 0.0f)
  {
    return 0.0f;
  }
  a = (arg1 < 0) ? (-arg1) : (arg1);
  b = (arg0 < 0) ? (-arg0) : (arg0);
  do
  {
    if ((b / a) <= (*p))
    {
      break;
    }
    i++;
    p++;
  }
  while (i < 0x5A);
  if (i == 0x5A)
  {
    i = 0x59;
  }
  if ((arg1 > 0.0f) && (arg0 > 0.0f))
  {
    return (((f32) i) * 3.14159274f) / 180.0f;
  }
  if ((arg1 < 0.0f) && (arg0 > 0.0f))
  {
    return (((f32) (0xB4 - i)) * 3.14159274f) / 180.0f;
  }
  if ((arg1 < 0.0f) && (arg0 < 0.0f))
  {
    return (((f32) (i + 0xB4)) * 3.14159274f) / 180.0f;
  }
  if ((arg1 > 0.0f) && (arg0 < 0.0f))
  {
    return (((f32) (0x168 - i)) * 3.14159274f) / 180.0f;
  }
  return 0.0f;
}


#undef demo02Actor2F148MtxToRotDeg
#undef D_801E14A0
#undef D_801E14A8
#undef D_801E14B8
