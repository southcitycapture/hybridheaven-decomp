#include "common.h"

extern s32 modelCreate(s32 arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4);

extern s32 D_801E1BB0;
extern s32 gDemo26Actor11EMotionSetReq;
extern s32 gDemo26Actor11EMotionBlendReq;
extern s32 D_801DBB7C;
extern s32 D_801DBB80;
extern void demo26Actor11EWaitBuilt();

void demo26Actor11EInit(s32 arg0, s32 arg1) {
    D_801E1BB0 = arg0;
    gDemo26Actor11EMotionSetReq = 0;
    gDemo26Actor11EMotionBlendReq = 0;
    D_801DBB7C = 1;
    D_801DBB80 = 0;
    modelCreate(arg0, 0x11E, 0, 4, demo26Actor11EWaitBuilt);
}

struct demo26Actor11EWaitBuilt_Struct { u8 pad[0x24]; s32 unk24; };
extern void demo26Actor11EMain();
extern u8 D_801D8764[];

void demo26Actor11EWaitBuilt(struct demo26Actor11EWaitBuilt_Struct *arg0, s32 arg1) {
    if (arg0->unk24 != 0) {
        gobjSetMidProc(arg0, (void (*)(void))demo26Actor11EMain);
        return;
    }
    gobjSetMidProc(arg0, (void (*)(void))D_801D8764);
}

extern u8 D_801E1BB8;
struct demo26Actor11EMain_V { s32 a; s32 b; s32 c; };
struct demo26Actor11EMain_F { s32 a; s32 b; f32 c; };
struct demo26Actor11EMain_P { u8 pad[0x5C]; struct demo26Actor11EMain_V v; };
struct demo26Actor11EMain_R { u8 pad[0x2C]; struct demo26Actor11EMain_P *p; };
struct demo26Actor11EMain_B { u8 pad[0x76]; u8 f; };
struct demo26Actor11EMain_A { u8 pad[0x5C]; struct demo26Actor11EMain_B *p; };
struct demo26Actor11EMain_Q { u8 pad[4]; struct demo26Actor11EMain_R *p; };
extern s32 demoActorsWaiting();
extern s32 gobjSetMidProc();
void demo26Actor11EFadeStep(s32 arg0);
extern s32 gobjCollectDobjs(void *);
struct demo26Actor11EIsAtMotionFrame_Struct;
extern struct demo26Actor11EIsAtMotionFrame_Struct D_801E1BC8;
extern void humanoidSetBodyMotion(void *, struct demo26Actor11EMain_V);
extern s32 motionBlendToAll(void *, void *, struct demo26Actor11EMain_F, u32);
extern s32 motionPlay(void *, void *);
extern u8 gProcDobjs[];
extern u8 D_801BC025[];
extern u8 D_801D87AC[];

void demo26Actor11EMain(struct demo26Actor11EMain_A *arg0, void *arg1) {
    void *v;
    if (demoActorsWaiting() != 0) {
        gobjSetMidProc(arg0, (void (*)())D_801D87AC);
        return;
    }
    if (gDemo26Actor11EMotionSetReq != 0) {
        gobjCollectDobjs((s32)arg0);
        humanoidSetBodyMotion(gProcDobjs, *(struct demo26Actor11EMain_V *)gDemo26Actor11EMotionSetReq);
        v = arg0->p;
        ((struct demo26Actor11EMain_B *)v)->f = 1;
        gDemo26Actor11EMotionSetReq = 0;
    }
    v = (void *)gDemo26Actor11EMotionBlendReq;
    if (v != 0) {
        if (motionBlendToAll(arg1, arg0->p, *(struct demo26Actor11EMain_F *)v, (u32)((struct demo26Actor11EMain_F *)v)->c) != 0) {
            gDemo26Actor11EMotionBlendReq = 0;
        }
    } else {
        if (motionPlay(arg1, arg0->p) != 0) {
            D_801DBB7C = 1;
        } else {
            D_801DBB7C = 0;
        }
        *(struct demo26Actor11EMain_V *)&D_801E1BC8 = ((struct demo26Actor11EMain_Q *)arg1)->p->p->v;
        *(struct demo26Actor11EMain_V *)&D_801E1BB8 = *(struct demo26Actor11EMain_V *)(D_801BC025 + 3);
    }
    if (D_801DBB80 != 0) {
        demo26Actor11EFadeStep((s32)arg0);
    }
}



s32 demo26Actor11EIsBlending(void) {
    return gDemo26Actor11EMotionBlendReq != 0;
}



s32 demo26Actor11EIsMotionEnded(void) {
    if (gDemo26Actor11EMotionBlendReq != 0) {
        return 0;
    }
    if (gDemo26Actor11EMotionSetReq != 0) {
        return 0;
    }
    return D_801DBB7C;
}


u8 *demo26Actor11EGetMotionDelta(void) {
    return &D_801E1BB8;
}


void demoModelFadeStart(s32 arg0, s32 arg1, f32 arg2, u8 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);

void demo26Actor11EFadeStart(s32 arg0, s32 arg1, f32 arg2, u8 arg3, u8 arg4, s32 arg5, s32 arg6) {
    if (arg0 != 0) {
        gobjCollectDobjs(D_801E1BB0);
        demoModelFadeStart(D_801E1BB0, arg1, arg2, arg3, (s32) arg4, 0, arg5, arg6);
        D_801DBB80 = 1;
        return;
    }
    D_801DBB80 = 0;
}



s32 demo26Actor11EIsFadeDone(void) {
    return D_801DBB80 == 0;
}


struct demo26Actor11EIsAtMotionFrame_Struct {
    s32 unk0;
    u16 unk4;
};


s32 demo26Actor11EIsAtMotionFrame(s32 arg0, u16 arg1) {
    if (arg0 != D_801E1BC8.unk0) {
        return 0;
    }
    return D_801E1BC8.unk4 == arg1;
}


struct demo26Actor11ESetWhiteAlpha_StructData {
    u8 pad[0x24];
    s32 flags;
    u8 pad28[8];
    s32 callback;
    u8 pad34[0x14];
    u8 r, g, b, a;
};
struct demo26Actor11ESetWhiteAlpha_StructObject {
    u8 pad[0x2C];
    struct demo26Actor11ESetWhiteAlpha_StructData *data;
};
struct demo26Actor11ESetWhiteAlpha_StructList {
    u8 pad[4];
    s32 *entries;
    u8 pad8[4];
    u16 count;
};
struct demo26Actor11ESetWhiteAlpha_StructRoot {
    u8 pad[0x5C];
    struct demo26Actor11ESetWhiteAlpha_StructList *list;
};
extern u8 gDemoWhiteFadeDl[];

void demo26Actor11ESetWhiteAlpha(u8 arg0) {
    s32 offset;
    s32 *entry;
    struct demo26Actor11ESetWhiteAlpha_StructObject **object;
    struct demo26Actor11ESetWhiteAlpha_StructList *list;
    struct demo26Actor11ESetWhiteAlpha_StructData *data;

    gobjCollectDobjs(D_801E1BB0);
    list = ((struct demo26Actor11ESetWhiteAlpha_StructRoot *)D_801E1BB0)->list;
    entry = list->entries;
    offset = 1;
    if (list->count >= 2) {
        do {
            object = (struct demo26Actor11ESetWhiteAlpha_StructObject **)(gProcDobjs + offset * 4);
            if (entry[offset] < 0) {
            } else {
                data = (*object)->data;
                data->flags |= 0x100;
                (*object)->data->callback = (s32)gDemoWhiteFadeDl | 0x40000000;
                (*object)->data->r = 0xFF;
                (*object)->data->g = 0xFF;
                (*object)->data->b = 0xFF;
                (*object)->data->a = arg0;
            }
            offset++;
        } while (offset < list->count);
    }
}


extern s32 demoModelFadeUpdate(s32);

void demo26Actor11EFadeStep(s32 arg0) {
    gobjCollectDobjs(arg0);
    D_801DBB80 = demoModelFadeUpdate(arg0) == 0;
}

