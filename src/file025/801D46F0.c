#include "common.h"


extern void *modelCreate(void *, u16, u8, u8, s32);
extern s32 D_801DB590;
extern s32 gDemo02Actor30MotionSetReq;
extern s32 D_801DB5AC;
extern s32 D_801DB5B4;
extern s32 D_801DB5B8;
extern s32 D_801E1600;
extern void demo02Actor30WaitBuilt();

void demo02Actor30Init(s32 arg0, s32 arg1) {
    D_801E1600 = arg0;
    gDemo02Actor30MotionSetReq = 0;
    D_801DB5AC = 0;
    D_801DB5B4 = 1;
    D_801DB590 = 0;
    D_801DB5B8 = 0;
    modelCreate(arg0, 0x30, 0, 4, (s32)demo02Actor30WaitBuilt);
}


struct demo02Actor30WaitBuilt_Struct {
    u8 pad[0x24];
    s32 unk24;
};

extern void objSetSeg9FromKind(void *, s32, s32);
extern void gobjSetMidProc(void *, void (*)(void));
extern void demo02Actor30Main();

void demo02Actor30WaitBuilt(struct demo02Actor30WaitBuilt_Struct *arg0, s32 arg1) {
    if (arg0->unk24 != 0) {
        objSetSeg9FromKind(arg0, 0x30, 0);
        gobjSetMidProc(arg0, demo02Actor30Main);
        return;
    }
    gobjSetMidProc(arg0, demo02Actor30WaitBuilt);
}

extern u8 D_801E1608;

typedef struct { s32 a, b, c; } demo02Actor30Main_Struct3;
typedef struct { u8 pad[0x76]; u8 unk76; } demo02Actor30Main_StructB;
typedef struct { u8 pad[0x5C]; demo02Actor30Main_StructB *p; } demo02Actor30Main_StructA;
extern s32 demoActorsWaiting();
extern s32 motionPlay(s32, void *);
extern s32 motionBlendToAll(s32, void *, Vec3f, u32);
extern void humanoidSetBodyMotion(void *, demo02Actor30Main_Struct3);
extern void demo02Actor30FaceAnimStep(void *);
extern u8 gProcDobjs[];
extern u8 D_801BC025[];
extern u8 D_801D47B8[];
extern s32 gobjCollectDobjs(void *);
void demo02Actor30FadeStep(s32 arg0);

void demo02Actor30Main(demo02Actor30Main_StructA *arg0, s32 arg1) {
    void *f;

    if (demoActorsWaiting() != 0) {
        gobjSetMidProc(arg0, (void (*)(void))D_801D47B8);
        return;
    }
    if (gDemo02Actor30MotionSetReq != 0) {
        gobjCollectDobjs(arg0);
        humanoidSetBodyMotion(gProcDobjs, *(demo02Actor30Main_Struct3 *)gDemo02Actor30MotionSetReq);
        f = arg0->p;
        ((demo02Actor30Main_StructB *)f)->unk76 = 1;
        gDemo02Actor30MotionSetReq = 0;
    }
    f = (void *)D_801DB5AC;
    if (f != 0) {
        if (motionBlendToAll(arg1, arg0->p, *(Vec3f *)f, (u32)((Vec3f *)f)->z) != 0) {
            D_801DB5AC = 0;
        }
    } else {
        if (motionPlay(arg1, arg0->p) != 0) {
            D_801DB5B4 = 1;
        } else {
            D_801DB5B4 = 0;
        }
        *(demo02Actor30Main_Struct3 *)&D_801E1608 = *(demo02Actor30Main_Struct3 *)(D_801BC025 + 3);
    }
    if (D_801DB590 != 0) {
        demo02Actor30FaceAnimStep(arg0);
    }
    if (D_801DB5B8 != 0) {
        demo02Actor30FadeStep((s32)arg0);
    }
}



s32 demo02Actor30IsBlending(void) {
    return D_801DB5AC != 0;
}



s32 demo02Actor30IsMotionEnded(void) {
    if (D_801DB5AC != 0) {
        return 0;
    }
    if (gDemo02Actor30MotionSetReq != 0) {
        return 0;
    }
    return D_801DB5B4;
}


u8 *demo02Actor30GetMotionDelta(void) {
    return &D_801E1608;
}

#define D_801DB5B0 D_801DB5B0__demo02Actor30SetFaceAnim
#define D_801E1620 D_801E1620__demo02Actor30SetFaceAnim
#define demoTimeGetMicros demoTimeGetMicros__demo02Actor30SetFaceAnim
extern u64 demoTimeGetMicros();
extern s32 D_801DB5B0;
u8 demo02Actor30FaceAnimStep_bss_prefix[8];
u64 D_801E1618;
extern s32 D_801E1620;

void demo02Actor30SetFaceAnim(s32 arg0) {
    if ((D_801DB590 = arg0) != 0) {
        D_801DB5B0 = 0;
        D_801E1618 = demoTimeGetMicros();
        D_801E1620 = 0;
        return;
    }
    objSetSeg9FromKind((void *)D_801E1600, 0x30, 0);
}
#undef D_801DB5B0
#undef D_801E1620
#undef demoTimeGetMicros


extern void demoModelFadeStart(s32, s32, f32, u8, s32, s32, s32, s32);

void demo02Actor30FadeStart(s32 arg0, s32 arg1, f32 arg2, u8 arg3, u8 arg4, s32 arg5) {
    if (arg0 != 0) {
        gobjCollectDobjs(D_801E1600);
        demoModelFadeStart(D_801E1600, arg1, arg2, arg3, (s32) arg4, 0, arg5, 0);
        D_801DB5B8 = 1;
        return;
    }
    D_801DB5B8 = 0;
}



s32 demo02Actor30IsFadeDone(void) {
    return D_801DB5B8 == 0;
}


#define D_801DB5BC D_801DB5BC__demo02Actor30FaceAnimStep
#define D_801DD580 D_801DD580__demo02Actor30FaceAnimStep
#define D_801E1620 D_801E1620__demo02Actor30FaceAnimStep
#define func_80034C24 func_80034C24__demo02Actor30FaceAnimStep
#define demoTimeGetMicros demoTimeGetMicros__demo02Actor30FaceAnimStep
extern f64 func_80034C24(u64);
extern u64 demoTimeGetMicros(void);
extern f64 D_801DD580;
u8 demo02Actor30FaceAnimStep_bss_prefix[8];
u64 D_801E1618;
extern u32 D_801E1620;

struct demo02Actor30FaceAnimStep_Struct {
    f32 unk0;
    s32 unk4;
};
extern struct demo02Actor30FaceAnimStep_Struct D_801DB5BC[];

#undef D_801DB5BC
#undef D_801E1620
#undef func_80034C24
#undef demoTimeGetMicros
#define D_801DB5BC D_801DB5BC__demo02Actor30FaceAnimStep_a53be471
#define D_801E1620 D_801E1620__demo02Actor30FaceAnimStep_a53be471
#define func_80034C24 func_80034C24__demo02Actor30FaceAnimStep_a53be471
#define demoTimeGetMicros demoTimeGetMicros__demo02Actor30FaceAnimStep_a53be471
#define demo02Actor30FaceAnimStep_Struct demo02Actor30FaceAnimStep_Struct__demo02Actor30FaceAnimStep_a53be471
extern f64 func_80034C24();
extern u64 demoTimeGetMicros();
u8 demo02Actor30FaceAnimStep_bss_prefix[8];
u64 D_801E1618;
extern u32 D_801E1620;

struct demo02Actor30FaceAnimStep_Struct {
    f32 unk0;
    s32 unk4;
};
extern struct demo02Actor30FaceAnimStep_Struct D_801DB5BC[];

void demo02Actor30FaceAnimStep(void *arg0) {
    u64 d;
    u32 n;
    s32 t;

    d = demoTimeGetMicros() - D_801E1618;
    if (D_801DB5BC[D_801E1620].unk0 <= func_80034C24(d) / (1e+06)) {
        t = D_801DB5BC[D_801E1620].unk4;
        if (t == 0) goto c0;
        if (t == 1) goto c1;
        if (t != 2) goto end;
        if (1) goto c2;
    c0:
        objSetSeg9FromKind(arg0, 0x30, 0);
        goto end;
    c1:
        objSetSeg9FromKind(arg0, 0x30, 1);
        goto end;
    c2:
        objSetSeg9FromKind(arg0, 0x30, 2);
    end:
        n = ++D_801E1620;
        if (n >= 0xF) {
            D_801E1618 = demoTimeGetMicros();
        }
        D_801E1620 %= 15;
    }
}
#undef D_801DB5BC
#undef D_801E1620
#undef func_80034C24
#undef demoTimeGetMicros
#undef demo02Actor30FaceAnimStep_Struct
#define D_801DB5BC D_801DB5BC__demo02Actor30FaceAnimStep
#define D_801E1620 D_801E1620__demo02Actor30FaceAnimStep
#define func_80034C24 func_80034C24__demo02Actor30FaceAnimStep
#define demoTimeGetMicros demoTimeGetMicros__demo02Actor30FaceAnimStep
#undef D_801DB5BC
#undef D_801DD580
#undef D_801E1620
#undef func_80034C24
#undef demoTimeGetMicros


extern s32 demoModelFadeUpdate(s32);

void demo02Actor30FadeStep(s32 arg0) {
    gobjCollectDobjs(arg0);
    D_801DB5B8 = demoModelFadeUpdate(arg0) == 0;
}

/* Readonly constants retained after the last ASM donor became C. */
/* hh-owned-pool demo02Actor30FaceAnimStep 801DD580 801DD588 */
