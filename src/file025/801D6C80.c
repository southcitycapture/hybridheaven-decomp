#include "common.h"

#define demo10Actor142WaitBuilt demo10Actor142WaitBuilt__demo10Actor142Init

extern s32 demoBlinkAdd(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern void *modelCreate(void *, u16, u8, u8, s32);
extern void demo10Actor142WaitBuilt();
extern s32 gDemo10Actor142MotionSetReq;
extern s32 gDemo10Actor142MotionBlendReq;
extern s32 D_801DBA2C;
extern s32 D_801DBA34;
extern s32 D_801E1770;
extern s32 D_801E1774;

void demo10Actor142Init(s32 arg0, s32 arg1) {
    D_801E1770 = arg0;
    gDemo10Actor142MotionSetReq = 0;
    gDemo10Actor142MotionBlendReq = 0;
    D_801DBA2C = 1;
    D_801E1774 = 0;
    D_801DBA34 = demoBlinkAdd(arg0, 0x140, 0, 0x140, 1, 0x140, 2, 0x140, 1, 1, 1, 0);
    modelCreate(arg0, 0x142, 0, 4, (void *) demo10Actor142WaitBuilt);
}
#undef demo10Actor142WaitBuilt

#define demo10Actor142Main demo10Actor142Main__demo10Actor142WaitBuilt

struct demo10Actor142WaitBuilt_Struct {
    u8 pad[0x24];
    s32 unk24;
};

extern void gobjSetMidProc(void *, s32);
extern void objSetSeg9FromKind(void *, u16, s32);
extern void objSetSeg10FromKind(void *, u16, s32);
extern void demo10Actor142Main();

void demo10Actor142WaitBuilt(struct demo10Actor142WaitBuilt_Struct *arg0, s32 arg1) {
    if (arg0->unk24 != 0) {
        objSetSeg9FromKind(arg0, 0x140, 0);
        objSetSeg10FromKind(arg0, 0x140, 3);
        gobjSetMidProc(arg0, demo10Actor142Main);
    }
}
#undef demo10Actor142Main

extern u8 D_801E1778;

struct demo10Actor142Main_StructA { s32 a, b, c; };
struct demo10Actor142Main_StructB { s32 a, b; f32 c; };
struct demo10Actor142Main_StructP { u8 pad[0x5C]; s32 u5C, u60, u64; };
struct demo10Actor142Main_StructQ { u8 pad[0x76]; u8 u76; };
struct demo10Actor142Main_StructR { u8 pad[4]; struct demo10Actor142Main_StructS *u4; };
struct demo10Actor142Main_StructS { u8 pad[0x2C]; struct demo10Actor142Main_StructP *u2C; };
struct demo10Actor142Main_StructT { u8 pad[0x5C]; struct demo10Actor142Main_StructQ *u5C; };
extern s32 gobjCollectDobjs(void *);
extern s32 demoActorsWaiting();
extern s32 motionPlay(void *, void *);
extern s32 motionBlendToAll(void *, void *, struct demo10Actor142Main_StructB, u32);
extern void humanoidSetBodyMotion(void *, struct demo10Actor142Main_StructA);
extern void demoBlinkStep(s32);
extern void demo10Actor142FaceAnimStep(void *);
extern u8 gProcDobjs[];
extern u8 D_801D6D98[];
extern u8 D_801BC025[];

void demo10Actor142Main(struct demo10Actor142Main_StructT *arg0, struct demo10Actor142Main_StructR *arg1) {
    struct demo10Actor142Main_StructB *p;
    struct demo10Actor142Main_StructQ *q;
    if (demoActorsWaiting() != 0) {
        gobjSetMidProc(arg0, D_801D6D98);
        return;
    }
    if (gDemo10Actor142MotionSetReq != 0) {
        gobjCollectDobjs((s32)arg0);
        humanoidSetBodyMotion(gProcDobjs, *(struct demo10Actor142Main_StructA *)gDemo10Actor142MotionSetReq);
        q = arg0->u5C;
        q->u76 = 1;
        gDemo10Actor142MotionSetReq = 0;
    }
    p = (struct demo10Actor142Main_StructB *)gDemo10Actor142MotionBlendReq;
    if (p != 0) {
        if (motionBlendToAll(arg1, arg0->u5C, *p, (u32)p->c) != 0) {
            gDemo10Actor142MotionBlendReq = 0;
        }
    } else {
        if (motionPlay(arg1, arg0->u5C) != 0) {
            D_801DBA2C = 1;
        } else {
            D_801DBA2C = 0;
        }
        *(struct demo10Actor142Main_StructA *)((u8 *)&D_801E1778 + 0x10) = *(struct demo10Actor142Main_StructA *)&arg1->u4->u2C->u5C;
        *(struct demo10Actor142Main_StructA *)&D_801E1778 = *(struct demo10Actor142Main_StructA *)&D_801BC025[3];
    }
    if (D_801E1774 != 0) {
        demo10Actor142FaceAnimStep(arg0);
    }
    demoBlinkStep(D_801DBA34);
}



s32 demo10Actor142IsBlending(void) {
    return gDemo10Actor142MotionBlendReq != 0;
}



s32 demo10Actor142IsMotionEnded(void) {
    if (gDemo10Actor142MotionBlendReq != 0) {
        return 0;
    }
    if (gDemo10Actor142MotionSetReq != 0) {
        return 0;
    }
    return D_801DBA2C;
}


u8 *demo10Actor142GetMotionDelta(void) {
    return &D_801E1778;
}


struct demo10Actor142IsAtMotionFrame_Struct {
    s32 unk0;
    u16 unk4;
};

extern struct demo10Actor142IsAtMotionFrame_Struct D_801E1788;

s32 demo10Actor142IsAtMotionFrame(s32 arg0, u16 arg1) {
    if (arg0 != D_801E1788.unk0) {
        return 0;
    }
    return D_801E1788.unk4 == arg1;
}

#define D_801DBA30 D_801DBA30__demo10Actor142SetFaceAnim
#define D_801E17A0 D_801E17A0__demo10Actor142SetFaceAnim
#define demoTimeGetMicros demoTimeGetMicros__demo10Actor142SetFaceAnim
extern u64 demoTimeGetMicros();
extern s32 D_801DBA30;
u8 demo10Actor142FaceAnimStep_bss_prefix[8];
u64 D_801E1798;
extern s32 D_801E17A0;

void demo10Actor142SetFaceAnim(s32 arg0) {
    D_801E1774 = arg0;
    if (D_801E1774 != 0) {
        D_801DBA30 = 0;
        D_801E1798 = demoTimeGetMicros();
        D_801E17A0 = 0;
        return;
    }
    objSetSeg10FromKind((void *)D_801E1770, 0x140, 6);
}
#undef D_801DBA30
#undef D_801E17A0
#undef demoTimeGetMicros


extern void demoBlinkSetAlt(s32, s32);

void demo10Actor142SetAltFace(s32 arg0) {
    if (arg0 != 0) {
        objSetSeg9FromKind(D_801E1770, 0x140, 2);
        objSetSeg10FromKind(D_801E1770, 0x140, 6);
    }
    demoBlinkSetAlt(D_801DBA34, arg0);
}


#define D_801DBA38 D_801DBA38__demo10Actor142FaceAnimStep
#define D_801DD5E0 D_801DD5E0__demo10Actor142FaceAnimStep
#define D_801E17A0 D_801E17A0__demo10Actor142FaceAnimStep
#define func_80034C24 func_80034C24__demo10Actor142FaceAnimStep
#define demoTimeGetMicros demoTimeGetMicros__demo10Actor142FaceAnimStep
u8 demo10Actor142FaceAnimStep_bss_prefix[8];

struct demo10Actor142FaceAnimStep_Struct { f32 unk0; s32 unk4; };
extern u64 demoTimeGetMicros(void);
extern f64 func_80034C24(u64);
extern struct demo10Actor142FaceAnimStep_Struct D_801DBA38[];
extern f64 D_801DD5E0;
u64 D_801E1798;
extern u32 D_801E17A0;

#undef D_801DBA38
#undef D_801E17A0
#undef func_80034C24
#undef demoTimeGetMicros
#define D_801DBA38 D_801DBA38__demo10Actor142FaceAnimStep_b6b55712
#define D_801E17A0 D_801E17A0__demo10Actor142FaceAnimStep_b6b55712
#define func_80034C24 func_80034C24__demo10Actor142FaceAnimStep_b6b55712
#define demoTimeGetMicros demoTimeGetMicros__demo10Actor142FaceAnimStep_b6b55712
#define demo10Actor142FaceAnimStep_Struct demo10Actor142FaceAnimStep_Struct__demo10Actor142FaceAnimStep_b6b55712
u8 demo10Actor142FaceAnimStep_bss_prefix[8];

struct demo10Actor142FaceAnimStep_Struct { f32 unk0; s32 unk4; };
extern u64 demoTimeGetMicros();
extern f64 func_80034C24();
extern struct demo10Actor142FaceAnimStep_Struct D_801DBA38[];
u64 D_801E1798;
extern u32 D_801E17A0;

void demo10Actor142FaceAnimStep(void *arg0) {
    u64 d;

    d = demoTimeGetMicros() - D_801E1798;
    if ((f64)D_801DBA38[D_801E17A0].unk0 <= func_80034C24(d) / (1e+06)) {
        switch (D_801DBA38[D_801E17A0].unk4) {
        case 0:
            objSetSeg10FromKind(arg0, 0x140, 6);
            break;
        case 1:
            objSetSeg10FromKind(arg0, 0x140, 4);
            break;
        case 2:
            objSetSeg10FromKind(arg0, 0x140, 5);
            break;
        }
        if (++D_801E17A0 >= 0x10) {
            D_801E1798 = demoTimeGetMicros();
        }
        D_801E17A0 = D_801E17A0 & 0xF;
    }
}
#undef D_801DBA38
#undef D_801E17A0
#undef func_80034C24
#undef demoTimeGetMicros
#undef demo10Actor142FaceAnimStep_Struct
#define D_801DBA38 D_801DBA38__demo10Actor142FaceAnimStep
#define D_801E17A0 D_801E17A0__demo10Actor142FaceAnimStep
#define func_80034C24 func_80034C24__demo10Actor142FaceAnimStep
#define demoTimeGetMicros demoTimeGetMicros__demo10Actor142FaceAnimStep
#undef D_801DBA38
#undef D_801DD5E0
#undef D_801E17A0
#undef func_80034C24
#undef demoTimeGetMicros

/* Readonly constants retained after the last ASM donor became C. */
/* hh-owned-pool demo10Actor142FaceAnimStep 801DD5E0 801DD5E8 */
