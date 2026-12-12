#include "common.h"

#define demo09Actor2DWaitBuilt demo09Actor2DWaitBuilt__demo09Actor2DInit

extern s32 modelCreate();
extern s32 D_801DB7E0;
extern s32 D_801DB7F8;
extern s32 D_801DB7FC;
extern s32 D_801DB804;
extern void demo09Actor2DWaitBuilt();

void demo09Actor2DInit(s32 arg0, s32 arg1) {
    D_801DB7F8 = 0;
    D_801DB7FC = 0;
    D_801DB804 = 1;
    D_801DB7E0 = 0;
    modelCreate(arg0, 0x2D, 0, 4, demo09Actor2DWaitBuilt);
}
#undef demo09Actor2DWaitBuilt

#define demo09Actor2DMain demo09Actor2DMain__demo09Actor2DWaitBuilt

struct demo09Actor2DWaitBuilt_Struct {
    u8 pad[0x24];
    s32 unk24;
};

extern void objSetSeg9FromKind(void *, s32, s32);
extern void gobjSetMidProc(void *, void (*)(void));
extern void demo09Actor2DMain();
extern u8 D_801D5BBC[];

void demo09Actor2DWaitBuilt(struct demo09Actor2DWaitBuilt_Struct *arg0, s32 arg1) {
    if (arg0->unk24 != 0) {
        objSetSeg9FromKind(arg0, 0x2D, 0);
        gobjSetMidProc(arg0, demo09Actor2DMain);
        return;
    }
    gobjSetMidProc(arg0, (void (*)(void))D_801D5BBC);
}
#undef demo09Actor2DMain

#define demo09Actor2DFaceAnimStep demo09Actor2DFaceAnimStep__demo09Actor2DMain
extern u8 D_801E16D0;


struct demo09Actor2DMain_Struct { s32 a; s32 b; s32 c; };
struct demo09Actor2DMain_StructF { s32 a; s32 b; f32 c; };
struct demo09Actor2DMain_Obj { u8 pad[0x5C]; u8 *unk5C; };
extern s32 demoActorsWaiting();
extern s32 gobjCollectDobjs(void *);
extern s32 motionPlay(s32, void *);
extern s32 motionBlendToAll(s32, void *, struct demo09Actor2DMain_Struct, u32);
extern void humanoidSetBodyMotion(void *, struct demo09Actor2DMain_Struct);
extern void demo09Actor2DFaceAnimStep(void *);
extern u8 gProcDobjs[];
extern u8 D_801D5C18[];
extern u8 D_801BC025[];

void demo09Actor2DMain(struct demo09Actor2DMain_Obj *arg0, s32 arg1) {
    struct demo09Actor2DMain_StructF *p;
    u8 *q;

    if (demoActorsWaiting() != 0) {
        gobjSetMidProc(arg0, (void (*)(void))D_801D5C18);
        return;
    }
    if (D_801DB7F8 != 0) {
        gobjCollectDobjs(arg0);
        humanoidSetBodyMotion(gProcDobjs, *(struct demo09Actor2DMain_Struct *)D_801DB7F8);
        q = arg0->unk5C;
        *(q + 0x76) = 1;
        D_801DB7F8 = 0;
    }
    p = (struct demo09Actor2DMain_StructF *)D_801DB7FC;
    if (p != 0) {
        if (motionBlendToAll(arg1, arg0->unk5C, *(struct demo09Actor2DMain_Struct *)p, (u32)p->c) != 0) {
            D_801DB7FC = 0;
        }
    } else {
        if (motionPlay(arg1, arg0->unk5C) != 0) {
            D_801DB804 = 1;
        } else {
            D_801DB804 = 0;
        }
        *(struct demo09Actor2DMain_Struct *)&D_801E16D0 = *(struct demo09Actor2DMain_Struct *)(D_801BC025 + 3);
    }
    if (D_801DB7E0 != 0) {
        demo09Actor2DFaceAnimStep(arg0);
    }
}
#undef demo09Actor2DFaceAnimStep


extern u64 demoTimeGetMicros(void);
extern s32 D_801DB800;
u8 demo09Actor2DSetFaceAnim_bss_prefix[0x10];
u64 D_801E16E0[1];
extern s32 D_801E16E8;

void demo09Actor2DSetFaceAnim(s32 arg0) {
    D_801DB7E0 = arg0;
    if (D_801DB7E0 != 0) {
        D_801DB800 = 0;
        D_801E16E0[0] = demoTimeGetMicros();
        D_801E16E8 = 0;
    }
}



s32 demo09Actor2DIsBlending(void) {
    return D_801DB7FC != 0;
}



s32 demo09Actor2DIsMotionEnded(void) {
    if (D_801DB7FC != 0) {
        return 0;
    }
    if (D_801DB7F8 != 0) {
        return 0;
    }
    return D_801DB804;
}


u8 *demo09Actor2DGetMotionDelta(void) {
    return &D_801E16D0;
}

#define D_801E16E8 D_801E16E8__demo09Actor2DFaceAnimStep
#define demoTimeGetMicros demoTimeGetMicros__demo09Actor2DFaceAnimStep

extern u64 demoTimeGetMicros();
extern f64 func_80034C24();
struct demo09Actor2DFaceAnimStep_Struct { f32 unk0; s32 unk4; };
extern struct demo09Actor2DFaceAnimStep_Struct D_801DB808[];
u8 demo09Actor2DSetFaceAnim_bss_prefix[0x10];
u64 D_801E16E0[1];
extern u32 D_801E16E8;

void demo09Actor2DFaceAnimStep(void *arg0) {
    u64 d;
    s32 t;

    d = demoTimeGetMicros() - D_801E16E0[0];
    if ((f64)D_801DB808[D_801E16E8].unk0 <= func_80034C24(d) / (1e+06)) {
        t = D_801DB808[D_801E16E8].unk4;
        if (t == 0) goto c0;
        if (t == 1) goto c1;
        if (t != 2) goto end;
        goto c2;
    c0:
        objSetSeg9FromKind(arg0, 0x2D, 0);
        goto end;
    c1:
        objSetSeg9FromKind(arg0, 0x2D, 1);
        goto end;
    c2:
        objSetSeg9FromKind(arg0, 0x2D, 2);
    end:
        D_801E16E8++;
        if (D_801E16E8 >= 0xF) {
            D_801E16E0[0] = demoTimeGetMicros();
        }
        D_801E16E8 %= 15;
    }
}
#undef D_801E16E8
#undef demoTimeGetMicros

