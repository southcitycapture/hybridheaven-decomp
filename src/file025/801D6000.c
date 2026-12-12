#include "common.h"


extern void *modelCreate(void *, u16, u8, u8, s32);
extern s32 D_801DB880;
extern s32 D_801DB89C;
extern s32 D_801DB8A0;
extern s32 D_801DB8A8;
extern s32 D_801DB884;
extern s32 D_801E16F0;
extern void demo09Actor36WaitBuilt();

void demo09Actor36Init(s32 arg0, s32 arg1) {
    D_801E16F0 = arg0;
    D_801DB89C = 0;
    D_801DB8A0 = 0;
    D_801DB8A8 = 1;
    D_801DB880 = 0;
    D_801DB884 = 0;
    modelCreate(arg0, 0x36, 0, 4, (s32)demo09Actor36WaitBuilt);
}


struct demo09Actor36WaitBuilt_Struct {
    u8 pad[0x24];
    s32 unk24;
};

extern void objSetSeg9FromKind(void *, s32, s32);
extern void gobjSetMidProc(void *, void (*)(void));
extern void demo09Actor36Main();

void demo09Actor36WaitBuilt(struct demo09Actor36WaitBuilt_Struct *arg0, s32 arg1) {
    if (arg0->unk24 != 0) {
        objSetSeg9FromKind(arg0, 0x36, 0);
        gobjSetMidProc(arg0, demo09Actor36Main);
        return;
    }
    gobjSetMidProc(arg0, demo09Actor36WaitBuilt);
}

extern u8 D_801E16F8;
/* starting point: demo09Actor2DMain (file025), whose assembly is 97% the same as this function's */

struct demo09Actor36Main_Struct { s32 a; s32 b; s32 c; };
struct demo09Actor36Main_StructF { s32 a; s32 b; f32 c; };
struct demo09Actor36Main_Obj { u8 pad[0x5C]; u8 *unk5C; };

extern s32 demoActorsWaiting();
extern s32 gobjCollectDobjs(void *);
extern s32 motionPlay(s32, void *);
extern s32 motionBlendToAll(s32, void *, struct demo09Actor36Main_Struct, u32);
extern void demo09Actor36FaceAnimStep(void *);
extern void demo09Actor36FaceAnimBStep(void *);
extern u8 gProcDobjs[];
extern u8 D_801D60C8[];
extern u8 D_801BC025[];

#define motionBlendToAll motionBlendToAll__demo09Actor36Main
#define humanoidSetBodyMotion humanoidSetBodyMotion__demo09Actor36Main
#define demo09Actor36Main_Obj demo09Actor36Main_Obj__demo09Actor36Main
#define demo09Actor36Main_Struct demo09Actor36Main_Struct__demo09Actor36Main
#define demo09Actor36Main_StructF demo09Actor36Main_StructF__demo09Actor36Main
#define demo09Actor36FaceAnimStep demo09Actor36FaceAnimStep__demo09Actor36Main
#define demo09Actor36FaceAnimBStep demo09Actor36FaceAnimBStep__demo09Actor36Main


struct demo09Actor36Main_Struct { s32 a; s32 b; s32 c; };
struct demo09Actor36Main_StructF { s32 a; s32 b; f32 c; };
struct demo09Actor36Main_State { u8 pad[0x76]; u8 active; };
struct demo09Actor36Main_Obj { u8 pad[0x5C]; struct demo09Actor36Main_State *unk5C; };
extern s32 motionBlendToAll(s32, void *, struct demo09Actor36Main_Struct, u32);
extern void humanoidSetBodyMotion(void *, struct demo09Actor36Main_Struct);
extern void demo09Actor36FaceAnimStep(void *);
extern void demo09Actor36FaceAnimBStep(void *);

void demo09Actor36Main(struct demo09Actor36Main_Obj *arg0, s32 arg1) {
    struct demo09Actor36Main_StructF *p;
    struct demo09Actor36Main_State *state;

    if (demoActorsWaiting() != 0) {
        gobjSetMidProc(arg0, (void (*)(void))D_801D60C8);
        return;
    }
    if (D_801DB89C != 0) {
        gobjCollectDobjs(arg0);
        humanoidSetBodyMotion(gProcDobjs, *(struct demo09Actor36Main_Struct *)D_801DB89C);
        state = arg0->unk5C;
        state->active = 1;
        D_801DB89C = 0;
    }
    p = (struct demo09Actor36Main_StructF *)D_801DB8A0;
    if (p != 0) {
        if (motionBlendToAll(arg1, arg0->unk5C, *(struct demo09Actor36Main_Struct *)p, (u32)p->c) != 0) {
            D_801DB8A0 = 0;
        }
    } else {
        if (motionPlay(arg1, arg0->unk5C) != 0) {
            D_801DB8A8 = 1;
        } else {
            D_801DB8A8 = 0;
        }
        *(struct demo09Actor36Main_Struct *)&D_801E16F8 = *(struct demo09Actor36Main_Struct *)(D_801BC025 + 3);
    }
    if (D_801DB880 != 0) {
        demo09Actor36FaceAnimStep(arg0);
    }
    if (D_801DB884 != 0) {
        demo09Actor36FaceAnimBStep(arg0);
    }
}
#undef motionBlendToAll
#undef humanoidSetBodyMotion
#undef demo09Actor36Main_Obj
#undef demo09Actor36Main_Struct
#undef demo09Actor36Main_StructF
#undef demo09Actor36FaceAnimStep
#undef demo09Actor36FaceAnimBStep



s32 demo09Actor36IsBlending(void) {
    return D_801DB8A0 != 0;
}



s32 demo09Actor36IsMotionEnded(void) {
    if (D_801DB8A0 != 0) {
        return 0;
    }
    if (D_801DB89C != 0) {
        return 0;
    }
    return D_801DB8A8;
}


u8 *demo09Actor36GetMotionDelta(void) {
    return &D_801E16F8;
}

#define D_801DB8A4 D_801DB8A4__demo09Actor36SetFaceAnim
#define D_801E1710 D_801E1710__demo09Actor36SetFaceAnim
#define demoTimeGetMicros demoTimeGetMicros__demo09Actor36SetFaceAnim
extern u64 demoTimeGetMicros();
extern s32 D_801DB8A4;
u8 demo09Actor36FaceAnimStep_bss_prefix[8];
u64 D_801E1708;
extern s32 D_801E1710;

void demo09Actor36SetFaceAnim(s32 arg0) {
    if ((D_801DB880 = arg0) != 0) {
        D_801DB8A4 = 0;
        D_801E1708 = demoTimeGetMicros();
        D_801E1710 = 0;
        return;
    }
    objSetSeg9FromKind((void *)D_801E16F0, 0x36, 0);
}
#undef D_801DB8A4
#undef D_801E1710
#undef demoTimeGetMicros

#define D_801DB8A4 D_801DB8A4__demo09Actor36SetFaceAnimB
#define D_801E1720 D_801E1720__demo09Actor36SetFaceAnimB
#define demoTimeGetMicros demoTimeGetMicros__demo09Actor36SetFaceAnimB
extern u64 demoTimeGetMicros(void);
extern s32 D_801DB8A4;
u8 demo09Actor36FaceAnimBStep_bss_prefix[8];
u64 D_801E1718;
extern s32 D_801E1720;

#undef D_801DB8A4
#undef D_801E1720
#undef demoTimeGetMicros
#define D_801DB8A4 D_801DB8A4__demo09Actor36SetFaceAnimB_48b2b10b
#define D_801E1720 D_801E1720__demo09Actor36SetFaceAnimB_48b2b10b
#define demoTimeGetMicros demoTimeGetMicros__demo09Actor36SetFaceAnimB_48b2b10b
extern u64 demoTimeGetMicros(void);
extern s32 D_801DB8A4;
u8 demo09Actor36FaceAnimStep_bss_prefix[8];
u64 D_801E1708;
u8 demo09Actor36FaceAnimBStep_bss_prefix[8];
u64 D_801E1718;
extern s32 D_801E1720;

void demo09Actor36SetFaceAnimB(s32 arg0) {
    if ((D_801DB884 = arg0) != 0) {
        D_801DB8A4 = 1;
        D_801E1718 = demoTimeGetMicros();
        D_801E1720 = 0;
    } else {
        objSetSeg9FromKind((void *) D_801E16F0, 0x36, 0);
    }
}
#undef D_801DB8A4
#undef D_801E1720
#undef demoTimeGetMicros
#define D_801DB8A4 D_801DB8A4__demo09Actor36SetFaceAnimB
#define D_801E1720 D_801E1720__demo09Actor36SetFaceAnimB
#define demoTimeGetMicros demoTimeGetMicros__demo09Actor36SetFaceAnimB
#undef D_801DB8A4
#undef D_801E1720
#undef demoTimeGetMicros



#define D_801DB8AC D_801DB8AC__demo09Actor36FaceAnimStep
#define D_801DD5C0 D_801DD5C0__demo09Actor36FaceAnimStep
#define D_801E1710 D_801E1710__demo09Actor36FaceAnimStep
#define func_80034C24 func_80034C24__demo09Actor36FaceAnimStep
#define demoTimeGetMicros demoTimeGetMicros__demo09Actor36FaceAnimStep
extern u64 demoTimeGetMicros(void);
extern f64 func_80034C24(u64);
u8 demo09Actor36FaceAnimStep_bss_prefix[8];
u64 D_801E1708;
extern u32 D_801E1710;
extern f64 D_801DD5C0;
typedef struct demo09Actor36FaceAnimStep_Struct {
    f32 time;
    s32 action;
} demo09Actor36FaceAnimStep_Struct;
extern demo09Actor36FaceAnimStep_Struct D_801DB8AC[];

#undef D_801DB8AC
#undef D_801E1710
#undef func_80034C24
#undef demoTimeGetMicros
#define D_801DB8AC D_801DB8AC__demo09Actor36FaceAnimStep_cc155139
#define D_801E1710 D_801E1710__demo09Actor36FaceAnimStep_cc155139
#define func_80034C24 func_80034C24__demo09Actor36FaceAnimStep_cc155139
#define demoTimeGetMicros demoTimeGetMicros__demo09Actor36FaceAnimStep_cc155139
#define demo09Actor36FaceAnimStep_Struct demo09Actor36FaceAnimStep_Struct__demo09Actor36FaceAnimStep_cc155139
extern u64 demoTimeGetMicros(void);
extern f64 func_80034C24();
u8 demo09Actor36FaceAnimStep_bss_prefix[8];
u64 D_801E1708;
extern u32 D_801E1710;
typedef struct demo09Actor36FaceAnimStep_Struct {
    f32 time;
    s32 action;
} demo09Actor36FaceAnimStep_Struct;
extern demo09Actor36FaceAnimStep_Struct D_801DB8AC[];

void demo09Actor36FaceAnimStep(void *arg0) {
    u64 elapsed;
    u64 now;
    elapsed = demoTimeGetMicros() - D_801E1708;
    if (D_801DB8AC[D_801E1710].time <= func_80034C24(elapsed) / (1e+06)) {
        if (D_801DB8AC[D_801E1710].action == 0) goto action0;
        if (D_801DB8AC[D_801E1710].action != 1) goto advance;
        goto action1;
action0:
        if (1) {
            objSetSeg9FromKind(arg0, 0x36, 0);
            goto advance;
        }
action1:
        if (1) {
            objSetSeg9FromKind(arg0, 0x36, 1);
            goto advance;
        }
advance:
        D_801E1710++;
        if (D_801E1710 >= 15U) {
            now = demoTimeGetMicros();
            D_801E1708 = now;
        }
        D_801E1710 %= 15U;
    }
}
#undef D_801DB8AC
#undef D_801E1710
#undef func_80034C24
#undef demoTimeGetMicros
#undef demo09Actor36FaceAnimStep_Struct
#define D_801DB8AC D_801DB8AC__demo09Actor36FaceAnimStep
#define D_801E1710 D_801E1710__demo09Actor36FaceAnimStep
#define func_80034C24 func_80034C24__demo09Actor36FaceAnimStep
#define demoTimeGetMicros demoTimeGetMicros__demo09Actor36FaceAnimStep
#undef D_801DB8AC
#undef D_801DD5C0
#undef D_801E1710
#undef func_80034C24
#undef demoTimeGetMicros



#define D_801DB924 D_801DB924__demo09Actor36FaceAnimBStep
#define D_801DD5C8 D_801DD5C8__demo09Actor36FaceAnimBStep
#define D_801E1720 D_801E1720__demo09Actor36FaceAnimBStep
#define func_80034C24 func_80034C24__demo09Actor36FaceAnimBStep
#define demoTimeGetMicros demoTimeGetMicros__demo09Actor36FaceAnimBStep
u8 demo09Actor36FaceAnimBStep_bss_prefix[8];
extern u64 demoTimeGetMicros(void);
extern f64 func_80034C24(u64);
u64 D_801E1718;
extern u32 D_801E1720;
extern f64 D_801DD5C8;
typedef struct demo09Actor36FaceAnimBStep_Struct {
    f32 time;
    s32 action;
} demo09Actor36FaceAnimBStep_Struct;
extern demo09Actor36FaceAnimBStep_Struct D_801DB924[];

#undef D_801DB924
#undef D_801E1720
#undef func_80034C24
#undef demoTimeGetMicros
#define D_801DB924 D_801DB924__demo09Actor36FaceAnimBStep_ce8f00ae
#define D_801E1720 D_801E1720__demo09Actor36FaceAnimBStep_ce8f00ae
#define func_80034C24 func_80034C24__demo09Actor36FaceAnimBStep_ce8f00ae
#define demoTimeGetMicros demoTimeGetMicros__demo09Actor36FaceAnimBStep_ce8f00ae
#define demo09Actor36FaceAnimBStep_Struct demo09Actor36FaceAnimBStep_Struct__demo09Actor36FaceAnimBStep_ce8f00ae
u8 demo09Actor36FaceAnimBStep_bss_prefix[8];
extern u64 demoTimeGetMicros(void);
extern f64 func_80034C24();
u64 D_801E1718;
extern u32 D_801E1720;
typedef struct demo09Actor36FaceAnimBStep_Struct {
    f32 time;
    s32 action;
} demo09Actor36FaceAnimBStep_Struct;
extern demo09Actor36FaceAnimBStep_Struct D_801DB924[];

void demo09Actor36FaceAnimBStep(void *arg0) {
    u64 elapsed;
    u64 now;
    elapsed = demoTimeGetMicros() - D_801E1718;
    if (D_801DB924[D_801E1720].time <= func_80034C24(elapsed) / (1e+06)) {
        if (D_801DB924[D_801E1720].action == 0) goto action0;
        if (D_801DB924[D_801E1720].action != 1) goto advance;
        goto action1;
action0:
        if (1) {
            objSetSeg9FromKind(arg0, 0x36, 0);
            goto advance;
        }
action1:
        if (1) {
            objSetSeg9FromKind(arg0, 0x36, 1);
            goto advance;
        }
advance:
        D_801E1720++;
        if (D_801E1720 >= 5U) {
            now = demoTimeGetMicros();
            D_801E1718 = now;
        }
        D_801E1720 %= 5U;
    }
}
#undef D_801DB924
#undef D_801E1720
#undef func_80034C24
#undef demoTimeGetMicros
#undef demo09Actor36FaceAnimBStep_Struct
#define D_801DB924 D_801DB924__demo09Actor36FaceAnimBStep
#define D_801E1720 D_801E1720__demo09Actor36FaceAnimBStep
#define func_80034C24 func_80034C24__demo09Actor36FaceAnimBStep
#define demoTimeGetMicros demoTimeGetMicros__demo09Actor36FaceAnimBStep
#undef D_801DB924
#undef D_801DD5C8
#undef D_801E1720
#undef func_80034C24
#undef demoTimeGetMicros

/* Readonly constants retained after the last ASM donor became C. */
/* hh-owned-pool demo09Actor36FaceAnimStep 801DD5C0 801DD5C8 */
/* hh-owned-pool demo09Actor36FaceAnimBStep 801DD5C8 801DD5D0 */
