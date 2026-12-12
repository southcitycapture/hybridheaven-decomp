#include "common.h"


extern void demo10Actor2CWaitBuilt();
extern s32 modelCreate(s32 a0, s32 a1, s32 a2, s32 a3, void *cb);
extern u8 D_801BC3D8[];
extern s32 D_801DB950;
extern s32 D_801DB968;
extern s32 D_801DB96C;
extern s32 D_801DB970;
extern s32 D_801DB974;
extern s32 D_801DB978;
extern s32 D_801DB980;
extern s32 D_801E1730;

void demo10Actor2CInit(s32 arg0, s32 arg1) {
    D_801E1730 = arg0;
    D_801DB968 = 0;
    D_801DB96C = 0;
    D_801DB970 = 1;
    D_801DB974 = 0;
    D_801DB978 = 0;
    D_801DB950 = 0;
    D_801DB980 = 0;
    modelCreate(arg0, 0x2C, 0, 4, demo10Actor2CWaitBuilt);
    *(s16 *)(D_801BC3D8 + 0x3B2) = 0;
}


typedef struct demo10Actor2CWaitBuilt_Struct {
    u8 pad[0x24];
    s32 unk24;
} demo10Actor2CWaitBuilt_Struct;

extern void objSetSeg9FromKind(void *, s32, s32);
extern void gobjSetMidProc(void *, void *);
extern void demo10Actor2CMain();

void demo10Actor2CWaitBuilt(demo10Actor2CWaitBuilt_Struct *arg0, s32 arg1) {
    if (arg0->unk24 != 0) {
        objSetSeg9FromKind(arg0, 0x28, 4);
        gobjSetMidProc(arg0, demo10Actor2CMain);
        return;
    }
    gobjSetMidProc(arg0, demo10Actor2CWaitBuilt);
}

extern u8 D_801E1738;
typedef struct demo10Actor2CMain_V { s32 a; s32 b; f32 c; } demo10Actor2CMain_V;
typedef struct demo10Actor2CMain_O { u8 pad[0x5C]; struct demo10Actor2CMain_P *unk5C; } demo10Actor2CMain_O;
typedef struct demo10Actor2CMain_P { u8 pad[0x76]; u8 unk76; } demo10Actor2CMain_P;
typedef struct demo10Actor2CMain_A { u8 pad[4]; struct demo10Actor2CMain_B *unk4; } demo10Actor2CMain_A;
typedef struct demo10Actor2CMain_B { u8 pad[0x2C]; u8 *unk2C; } demo10Actor2CMain_B;
typedef struct demo10Actor2CMain_W { s32 a; s32 b; s32 c; } demo10Actor2CMain_W;
extern s32 demoActorsWaiting();
extern void humanoidSetBodyMotion(void *, demo10Actor2CMain_W);
extern s32 motionPlay(void *, void *);
extern s32 motionBlendToAll(void *, void *, demo10Actor2CMain_V, u32);
extern s32 fxCreatureDissolve(void *, s32, s32);
extern void demo10Actor2CFaceAnimStep(void *);
extern s32 gobjCollectDobjs(void *);
void demo10Actor2CFadeStep(s32 arg0);
struct demo10Actor2CIsAtMotionFrame_Struct;
extern struct demo10Actor2CIsAtMotionFrame_Struct D_801E1748;
extern u8 gProcDobjs[];
extern u8 D_801D672C[];
extern u8 D_801BC025[];
extern u8 D_801E1748_[];

void demo10Actor2CMain(demo10Actor2CMain_O *arg0, demo10Actor2CMain_A *arg1) {
    demo10Actor2CMain_V *v;
    demo10Actor2CMain_P *p;
    if (demoActorsWaiting() != 0) {
        gobjSetMidProc(arg0, D_801D672C);
        return;
    }
    if (D_801DB968 != 0) {
        gobjCollectDobjs((s32)arg0);
        humanoidSetBodyMotion(gProcDobjs, *(demo10Actor2CMain_W *)D_801DB968);
        p = arg0->unk5C;
        p->unk76 = 1;
        D_801DB968 = 0;
    }
    v = (demo10Actor2CMain_V *)D_801DB96C;
    if (v != 0) {
        if (motionBlendToAll(arg1, arg0->unk5C, *v, (u32)v->c) != 0) {
            D_801DB96C = 0;
        }
    } else {
        if (motionPlay(arg1, arg0->unk5C) != 0) {
            D_801DB970 = 1;
        } else {
            D_801DB970 = 0;
        }
        *(demo10Actor2CMain_W *)&D_801E1748 = *(demo10Actor2CMain_W *)(arg1->unk4->unk2C + 0x5C);
        *(demo10Actor2CMain_W *)&D_801E1738 = *(demo10Actor2CMain_W *)(D_801BC025 + 3);
    }
    if (D_801DB974 != 0) {
        if (fxCreatureDissolve(arg0, 0xFF, 0x6E) != 0) {
            D_801DB974 = 0;
        }
    }
    if (D_801DB978 != 0) {
        demo10Actor2CFadeStep((s32)arg0);
    }
    if (D_801DB950 != 0) {
        demo10Actor2CFaceAnimStep(arg0);
    }
}



s32 demo10Actor2CIsBlending(void) {
    return D_801DB96C != 0;
}



s32 demo10Actor2CIsMotionEnded(void) {
    if (D_801DB96C != 0) {
        return 0;
    }
    if (D_801DB968 != 0) {
        return 0;
    }
    return D_801DB970;
}


u8 *demo10Actor2CGetMotionDelta(void) {
    return &D_801E1738;
}


struct demo10Actor2CIsAtMotionFrame_Struct {
    s32 unk0;
    u16 unk4;
};


s32 demo10Actor2CIsAtMotionFrame(s32 arg0, u16 arg1) {
    if (arg0 != D_801E1748.unk0) {
        return 0;
    }
    return D_801E1748.unk4 == arg1;
}



void demo10Actor2CSetDissolve(s32 arg0) {
    D_801DB974 = arg0;
}



s32 demo10Actor2CIsDissolving(void) {
    return D_801DB974;
}


extern void demoModelFadeStart(s32, s32, f32, u8, s32, s32, s32, s32);

void demo10Actor2CFadeStart(s32 arg0, s32 arg1, f32 arg2, u8 arg3, u8 arg4, s32 arg5) {
    if (arg0 != 0) {
        gobjCollectDobjs(D_801E1730);
        demoModelFadeStart(D_801E1730, arg1, arg2, arg3, (s32) arg4, 1, arg5, 0);
        D_801DB978 = 1;
        return;
    }
    D_801DB978 = 0;
}



s32 demo10Actor2CIsFadeDone(void) {
    return D_801DB978 == 0;
}

extern u64 demoTimeGetMicros(void);
extern s32 D_801DB97C;

u64 D_801E1758;
u32 D_801E1760;

void demo10Actor2CSetFaceAnim(s32 arg0) {
    if ((D_801DB950 = arg0) != 0) {
        D_801DB97C = 0;
        D_801E1758 = demoTimeGetMicros();
        D_801E1760 = 0;
        return;
    }
    objSetSeg9FromKind((void *)D_801E1730, 0x28, 4);
}


extern s32 demoModelFadeUpdate(s32);

void demo10Actor2CFadeStep(s32 arg0) {
    gobjCollectDobjs(arg0);
    D_801DB978 = demoModelFadeUpdate(arg0) == 0;
}

extern f64 func_80034C24(u64);

typedef struct demo10Actor2CFaceAnimStep_Struct {
    f32 time;
    s32 action;
} demo10Actor2CFaceAnimStep_Struct;

extern demo10Actor2CFaceAnimStep_Struct D_801DB984[];

void demo10Actor2CFaceAnimStep(void *arg0) {
    u64 elapsed;
    u64 now;

    elapsed = demoTimeGetMicros() - D_801E1758;
    if (D_801DB984[D_801E1760].time <= func_80034C24(elapsed) / 1000000.0) {
        if (D_801DB984[D_801E1760].action == 0) goto action0;
        if (D_801DB984[D_801E1760].action != 1) goto advance;
        goto action1;
action0:
        objSetSeg9FromKind(arg0, 0x28, 4);
        goto advance;
action1:
        objSetSeg9FromKind(arg0, 0x28, 5);
        goto advance;
advance:
        D_801E1760++;
        if (D_801E1760 >= 16U) {
            now = demoTimeGetMicros();
            D_801E1758 = now;
        }
        D_801E1760 %= 16U;
    }
}
