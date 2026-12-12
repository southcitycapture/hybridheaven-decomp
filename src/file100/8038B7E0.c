#include "common.h"


#define demoGroundObjWaitStart demoGroundObjWaitStart__demoGroundObjInit
#define demoGroundReset demoGroundReset__demoGroundObjInit

extern s32 gDemoGroundObj;
extern s32 gDemoGroundDobjs;
extern s32 D_8038DD60;

extern s32 demoTaskInit(s32);
void gobjSetMidProc(s32 arg0, void *arg1);
extern void demoGroundObjWaitStart(s32 arg0, s32 arg1);
void demoGroundReset(void);

void demoGroundObjInit(s32 arg0, s32 arg1) {
    D_8038DD60 = 0;
    gDemoGroundObj = 0;
    gDemoGroundDobjs = 0;
    demoTaskInit(2);
    demoGroundReset();
    gobjSetMidProc(arg0, demoGroundObjWaitStart);
}
#undef demoGroundObjWaitStart
#undef demoGroundReset

#define demoGroundObjRun demoGroundObjRun__demoGroundObjWaitStart

extern s32 demoIsRunning(void);
extern void demoGroundObjRun(s32 arg0, s32 arg1);

void demoGroundObjWaitStart(s32 arg0, s32 arg1) {
    D_8038DD60 = 1;
    if (demoIsRunning() != 0) {
        gobjSetMidProc(arg0, demoGroundObjRun);
    }
}
#undef demoGroundObjRun


extern s32 demoTaskDispatch(void (**)(), s32, void *);
extern u8 D_8038D810[];
extern u8 D_8038DD80[];

void demoGroundObjRun(s32 arg0, s32 arg1) {
    gDemoGroundObj = arg0;
    gDemoGroundDobjs = arg1;
    demoTaskDispatch(D_8038D810, 2, D_8038DD80);
}



s32 demoGroundReady(void) {
    return D_8038DD60;
}

#define demoGroundReset demoGroundReset__demoGroundFree
extern u8 D_8038DD68[];
extern s32 demoFreeKindFiles(void *);
void demoGroundReset(void);

s32 demoGroundFree(void) {
    demoFreeKindFiles(D_8038DD68);
    demoGroundReset();
    return 1;
}
#undef demoGroundReset


extern void demoKindFilesSlotsInit(s32 arg0, void *arg1);

void demoGroundReset(void) {
    demoKindFilesSlotsInit(1, D_8038DD68);
}


void demoGroundState5(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}

#define demoGroundObjWaitStart demoGroundObjWaitStart__demoGroundState6Restart
extern void demoGroundObjWaitStart(s32 arg0, s32 arg1);

void demoGroundState6Restart(s32 arg0, s32 arg1) {
    s32 temp = gDemoGroundObj;

    gobjSetMidProc(temp, (void *) demoGroundObjWaitStart);
}
#undef demoGroundObjWaitStart


void demoGroundState7(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}

#define demoMeshObjWaitStart demoMeshObjWaitStart__demoMeshObjInit
#define demoMeshReset demoMeshReset__demoMeshObjInit

extern void demoMeshReset(void);
extern void demoMeshObjWaitStart(s32 arg0, s32 arg1);
extern s32 D_8038D86C;
extern s32 D_8038D870;
extern s32 D_8038D874;
extern s32 gDemoMeshObj;
extern s32 gDemoMeshDobjs;

void demoMeshObjInit(s32 arg0, s32 arg1) {
    D_8038D86C = 0;
    gDemoMeshObj = 0;
    gDemoMeshDobjs = 0;
    D_8038D870 = D_8038D874 = 0;
    demoTaskInit(3);
    demoMeshReset();
    gobjSetMidProc(arg0, &demoMeshObjWaitStart);
}
#undef demoMeshObjWaitStart
#undef demoMeshReset

#define demoMeshObjRun demoMeshObjRun__demoMeshObjWaitStart

extern void demoMeshObjRun(s32 arg0, s32 arg1);

void demoMeshObjWaitStart(s32 arg0, s32 arg1) {
    D_8038D86C = 1;
    if (demoIsRunning() != 0) {
        gobjSetMidProc(arg0, demoMeshObjRun);
    }
}
#undef demoMeshObjRun


extern u8 D_8038D860[];
extern u8 D_8038E060[];

void demoMeshObjRun(s32 arg0, s32 arg1) {
    gDemoMeshObj = arg0;
    gDemoMeshDobjs = arg1;
    demoTaskDispatch(D_8038D860, 3, D_8038E060);
}



s32 demoMeshReady(void) {
    return D_8038D86C;
}



s32 demoMeshCountObj(void) {
    return ++D_8038D870 < 0x14;
}



s32 demoMeshCountTex(void) {
    return ++D_8038D874 < 0x14;
}

#define demoMeshReset demoMeshReset__demoMeshFree

extern s32 demoFreeKindFile(void *);
void demoMeshReset(void);
extern u8 gDemoMeshObjSlots[];
extern u8 gDemoMeshTexSlots[];

s32 demoMeshFree(void) {
    s32 i;
    u8 *p;

    if (D_8038D870 != 0) {
        i = 0;
        if (D_8038D870 > 0) {
            p = gDemoMeshObjSlots;
            do {
                demoFreeKindFiles(p);
                i += 1;
                p += 0x18;
            } while (i < D_8038D870);
        }
        D_8038D870 = 0;
    }
    if (D_8038D874 != 0) {
        i = 0;
        if (D_8038D874 > 0) {
            p = gDemoMeshTexSlots;
            do {
                demoFreeKindFile(p);
                i += 1;
                p += 0xC;
            } while (i < D_8038D874);
        }
        D_8038D874 = 0;
    }
    demoMeshReset();
    return 1;
}
#undef demoMeshReset


extern void demoKindFileSlotsInit(s32, void *);

void demoMeshReset(void) {
    D_8038D870 = 0;
    D_8038D874 = 0;
    demoKindFilesSlotsInit(0x14, gDemoMeshObjSlots);
    demoKindFileSlotsInit(0x14, gDemoMeshTexSlots);
}


void demoMeshState5(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}

#define demoMeshObjWaitStart demoMeshObjWaitStart__demoMeshState6Restart
extern void demoMeshObjWaitStart(s32 arg0, s32 arg1);
void demoMeshObjWaitStart(s32 arg0, s32 arg1);

void demoMeshState6Restart(s32 arg0, s32 arg1) {
    s32 temp = gDemoMeshObj;

    gobjSetMidProc(temp, (void *) demoMeshObjWaitStart);
}
#undef demoMeshObjWaitStart


void demoMeshState7(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}

#define demoCamSetFov demoCamSetFov__demoCamInit
#define demoCamChange demoCamChange__demoCamInit
extern struct demoCamAddEye_Glob gGameWork;
extern s32 gDemoCamChangeArg0;
extern s32 gDemoCamChangeArg1;
void demoCamSetFov(f32 arg0);
s32 demoCamChange(s32 arg0, s32 arg1);

extern s32 D_8038D8EC;
extern s32 D_8038D8F0;
extern s32 D_8038DB48;
extern s32 D_8038DB4C;

extern s32 D_8038E070;

#undef demoCamSetFov
#undef demoCamChange
#define gGameWork gGameWork__demoCamInit_3d84507e
#define demoCamSetFov demoCamSetFov__demoCamInit_3d84507e
#define demoCamChange demoCamChange__demoCamInit_3d84507e
extern u8 gGameWork[];
void demoCamSetFov(f32 arg0);
s32 demoCamChange(s32 arg0, s32 arg1);



void demoCamInit(void) {
    s32 i;

    D_8038D8EC = 0;
    D_8038DB48 = 0;
    D_8038DB4C = 0;
    demoCamChange(gDemoCamChangeArg0, gDemoCamChangeArg1);
    demoTaskInit(0);
    D_8038D8F0 = 0;
    for (i = 0; i < 2; i++) {
        (&D_8038E070)[i * 16 + 4] = 0;
        (&D_8038E070)[i * 16 + 5] = 0;
        (&D_8038E070)[i * 16 + 6] = 0;
        (&D_8038E070)[i * 16 + 7] = 0;
        (&D_8038E070)[i * 16 + 8] = 0;
        (&D_8038E070)[i * 16 + 9] = 0;
        (&D_8038E070)[i * 16 + 10] = 0;
        (&D_8038E070)[i * 16 + 11] = 0;
        (&D_8038E070)[i * 16 + 12] = 0;
        (&D_8038E070)[i * 16 + 13] = 0;
        (&D_8038E070)[i * 16 + 14] = 0;
        (&D_8038E070)[i * 16 + 15] = 0;
        (&D_8038E070)[i * 16] = 0;
        (&D_8038E070)[i * 16 + 1] = 0;
        (&D_8038E070)[i * 16 + 2] = 0;
        (&D_8038E070)[i * 16 + 3] = 0;
    }
    *(f32 *)(gGameWork + 0x29C) = 10.0f;
    *(f32 *)(gGameWork + 0x2A0) = 2000.0f;
    demoCamSetFov(33.3f);
    D_8038D8EC = 1;
}
#undef gGameWork
#undef demoCamSetFov
#undef demoCamChange
#define demoCamSetFov demoCamSetFov__demoCamInit
#define demoCamChange demoCamChange__demoCamInit
#undef demoCamSetFov
#undef demoCamChange

#define demoCamRunHook demoCamRunHook__demoCamRun
#define demoCamShakeUpdate demoCamShakeUpdate__demoCamRun

extern s32 demoCamRunHook(void);
void demoCamShakeUpdate(void);
extern u8 gDemoCamStates[];
extern u8 D_8038E0F0[];

void demoCamRun(void) {
    if (demoIsRunning() != 0) {
        gDemoCamChangeArg0 = 0;
        gDemoCamChangeArg1 = 0;
        demoTaskDispatch(gDemoCamStates, 0, D_8038E0F0);
        demoCamShakeUpdate();
        demoCamRunHook();
    }
}
#undef demoCamRunHook
#undef demoCamShakeUpdate



s32 demoCamReady(void) {
    return D_8038D8EC;
}


s32 demoCamStubTrue(void) {
    return 0x1;
}


struct demoCamSetEye_StructB {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
};

struct demoCamSetEye_StructA {
    u8 pad[0x2C];
    struct demoCamSetEye_StructB *unk2C;
};

struct demoCamSetEye_StructG {
    u8 pad[0xE8];
    struct demoCamSetEye_StructA *unkE8;
};

void demoCamSetEye(f32 arg0, f32 arg1, f32 arg2) {
    ((struct demoCamSetEye_StructG *) &gGameWork)->unkE8->unk2C->unk30 = arg0;
    ((struct demoCamSetEye_StructG *) &gGameWork)->unkE8->unk2C->unk34 = arg1;
    ((struct demoCamSetEye_StructG *) &gGameWork)->unkE8->unk2C->unk38 = arg2;
}


struct demoCamSetAt_Inner {
    u8 pad[0x3C];
    f32 unk3C;
    f32 unk40;
    f32 unk44;
};

struct demoCamSetAt_Outer {
    u8 pad[0x2C];
    struct demoCamSetAt_Inner *unk2C;
};

struct demoCamSetAt_Glob {
    u8 pad[0xE8];
    struct demoCamSetAt_Outer *unkE8;
};

void demoCamSetAt(f32 arg0, f32 arg1, f32 arg2) {
    ((struct demoCamSetAt_Glob *) &gGameWork)->unkE8->unk2C->unk3C = arg0;
    ((struct demoCamSetAt_Glob *) &gGameWork)->unkE8->unk2C->unk40 = arg1;
    ((struct demoCamSetAt_Glob *) &gGameWork)->unkE8->unk2C->unk44 = arg2;
}


struct demoCamAddEye_Inner {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
};

struct demoCamAddEye_Outer {
    u8 pad[0x2C];
    struct demoCamAddEye_Inner *unk2C;
};

struct demoCamAddEye_Glob {
    u8 pad[0xE8];
    struct demoCamAddEye_Outer *unkE8;
};


void demoCamAddEye(f32 arg0, f32 arg1, f32 arg2) {
    struct demoCamAddEye_Inner *temp_v0;

    temp_v0 = gGameWork.unkE8->unk2C;
    temp_v0->unk30 = temp_v0->unk30 + arg0;
    temp_v0 = gGameWork.unkE8->unk2C;
    temp_v0->unk34 = temp_v0->unk34 + arg1;
    temp_v0 = gGameWork.unkE8->unk2C;
    temp_v0->unk38 = temp_v0->unk38 + arg2;
}


struct demoCamAddAt_Inner {
    u8 pad[0x3C];
    f32 unk3C;
    f32 unk40;
    f32 unk44;
};

void demoCamAddAt(f32 arg0, f32 arg1, f32 arg2) {
    struct demoCamAddAt_Inner *temp_v0;

    temp_v0 = (struct demoCamAddAt_Inner *) gGameWork.unkE8->unk2C;
    temp_v0->unk3C = temp_v0->unk3C + arg0;
    temp_v0 = (struct demoCamAddAt_Inner *) gGameWork.unkE8->unk2C;
    temp_v0->unk40 = temp_v0->unk40 + arg1;
    temp_v0 = (struct demoCamAddAt_Inner *) gGameWork.unkE8->unk2C;
    temp_v0->unk44 = temp_v0->unk44 + arg2;
}


struct demoCamSetVec48_Inner {
    u8 pad[0x48];
    f32 unk48;
    f32 unk4C;
    f32 unk50;
};

void demoCamSetVec48(f32 arg0, f32 arg1, f32 arg2) {
    ((struct demoCamSetVec48_Inner *) gGameWork.unkE8->unk2C)->unk48 = arg0;
    ((struct demoCamSetVec48_Inner *) gGameWork.unkE8->unk2C)->unk4C = arg1;
    ((struct demoCamSetVec48_Inner *) gGameWork.unkE8->unk2C)->unk50 = arg2;
}


struct demoCamSetFov_Inner {
    u8 pad[0x1C];
    f32 unk1C;
};

struct demoCamSetFov_Outer {
    u8 pad[0x2C];
    struct demoCamSetFov_Inner *unk2C;
};

extern struct demoCamSetFov_Outer *D_801BBCD8;

void demoCamSetFov(f32 arg0) {
    D_801BBCD8->unk2C->unk1C = arg0;
}


struct demoCamResetFov_Inner {
    u8 pad[0x1C];
    f32 unk1C;
};

struct demoCamResetFov_Outer {
    u8 pad[0x2C];
    struct demoCamResetFov_Inner *unk2C;
};


void demoCamResetFov(void) {
    D_801BBCD8->unk2C->unk1C = 33.0f;
}


extern f32 D_801BBE8C;

void demoCamSetNear(f32 arg0) {
    D_801BBE8C = arg0;
}


void demoTimerStart(s32 a, s32 b);

void demoCamMoveStart(void) {
    demoTimerStart(0, 0x1F40);
}

#define gGameWork gGameWork__demoCamMove
#define func_80034C24 func_80034C24__demoCamMove
#define demoTimerElapsed demoTimerElapsed__demoCamMove
#define demoTimerStop demoTimerStop__demoCamMove
#define demoTimerGetMicros demoTimerGetMicros__demoCamMove

extern u8 gGameWork[];

struct demoCamMove_Struct {
    u8 pad[0x30];
    f32 f[6];
};
struct demoCamMove_StructO {
    u8 pad[0x2C];
    struct demoCamMove_Struct *p;
};
struct demoCamMove_StructG {
    u8 pad[0xE8];
    struct demoCamMove_StructO *o;
};
extern f64 func_80034C24();
extern s32 demoTimerElapsed(s32 a, s32 b, f32 c);
extern void demoTimerStop(s32 a, s32 b);
extern u64 demoTimerGetMicros(s32 a, s32 b);

s32 demoCamMove(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6, f32 arg7, f32 arg8, f32 arg9, f32 arg10, f32 arg11, f32 arg12, f32 arg13) {
    f64 new_var;

    if (demoTimerElapsed(0, 0x1F40, arg1) != 0) {
        demoTimerStop(0, 0x1F40);
        return 1;
    }
    if (demoTimerElapsed(0, 0x1F40, arg0) != 0) {
        new_var = func_80034C24(demoTimerGetMicros(0, 0x1F40)) / 1000000.0;
        ((struct demoCamMove_StructG *)&gGameWork)->o->p->f[0] = (arg5 - arg2) * ((f32)(new_var - arg0) / (arg1 - arg0)) + arg2;
        ((struct demoCamMove_StructG *)&gGameWork)->o->p->f[1] = (arg6 - arg3) * ((f32)(new_var - arg0) / (arg1 - arg0)) + arg3;
        ((struct demoCamMove_StructG *)&gGameWork)->o->p->f[2] = (arg7 - arg4) * ((f32)(new_var - arg0) / (arg1 - arg0)) + arg4;
        ((struct demoCamMove_StructG *)&gGameWork)->o->p->f[3] = (arg11 - arg8) * ((f32)(new_var - arg0) / (arg1 - arg0)) + arg8;
        ((struct demoCamMove_StructG *)&gGameWork)->o->p->f[4] = (arg12 - arg9) * ((f32)(new_var - arg0) / (arg1 - arg0)) + arg9;
        ((struct demoCamMove_StructG *)&gGameWork)->o->p->f[5] = (arg13 - arg10) * ((f32)(new_var - arg0) / (arg1 - arg0)) + arg10;
    }
    return 0;
}
#undef gGameWork
#undef func_80034C24
#undef demoTimerElapsed
#undef demoTimerStop
#undef demoTimerGetMicros



void demoCamFovMoveStart(void) {
    demoTimerStart(0, 0x2328);
}


extern f64 func_80034C24();
extern s32 demoTimerElapsed(s32 arg0, s32 arg1, f32 arg2);
extern void demoTimerStop(s32 arg0, s32 arg1);
extern u64 demoTimerGetMicros(s32 arg0, s32 arg1);

s32 demoCamFovMove(f32 arg0, f32 arg1, f32 arg2, f32 arg3)
{
  f64 new_var;
  if (demoTimerElapsed(0, 9000, arg1) != 0)
  {
    demoTimerStop(0, 9000);
    return 1;
  }
  if (demoTimerElapsed(0, 9000, arg0) != 0)
  {
    new_var = func_80034C24(demoTimerGetMicros(0, 9000));
    D_801BBCD8->unk2C->unk1C = ((arg3 - arg2) * (((f32) ((new_var / 1000000.0) - ((f64) arg0))) / (arg1 - arg0))) + arg2;
  }
  return 0;
}



void demoCamMoveFovStart(void) {
    demoTimerStart(0, 0x1F40);
}



#define gGameWork gGameWork__demoCamMoveFov
#define demoTimerElapsed demoTimerElapsed__demoCamMoveFov
#define demoTimerStop demoTimerStop__demoCamMoveFov
#define demoTimerGetMicros demoTimerGetMicros__demoCamMoveFov
#define demoCamAddEye_Glob demoCamAddEye_Glob__demoCamMoveFov
#define demoCamAddEye_Inner demoCamAddEye_Inner__demoCamMoveFov
#define demoCamAddEye_Outer demoCamAddEye_Outer__demoCamMoveFov
struct demoCamAddEye_Inner {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
};
struct demoCamAddEye_Outer {
    u8 pad[0x2C];
    struct demoCamAddEye_Inner *unk2C;
};
struct demoCamAddEye_Glob {
    u8 pad[0xE8];
    struct demoCamAddEye_Outer *unkE8;
};
extern struct demoCamAddEye_Glob gGameWork;
extern s32 demoTimerElapsed(s32 a, s32 b, f32 c);
extern void demoTimerStop(s32 a, s32 b);
extern u64 demoTimerGetMicros(s32 a, s32 b);


struct demoCamMoveFov_Struct { u8 pad[0x1C]; f32 unk1C; u8 pad2[0x10]; f32 unk30; f32 unk34; f32 unk38; f32 unk3C; f32 unk40; f32 unk44; };
struct demoCamMoveFov_Outer { u8 pad[0x2C]; struct demoCamMoveFov_Struct *unk2C; };

s32 demoCamMoveFov(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6, f32 arg7, f32 arg8, f32 arg9, f32 arg10, f32 arg11, f32 arg12, f32 arg13, f32 arg14, f32 arg15) {
    f64 new_var;

    if (demoTimerElapsed(0, 0x1F40, arg1) != 0) {
        demoTimerStop(0, 0x1F40);
        return 1;
    }
    if (demoTimerElapsed(0, 0x1F40, arg0) != 0) {
        new_var = func_80034C24(demoTimerGetMicros(0, 0x1F40)) / 1000000.0;
        ((struct demoCamMoveFov_Outer *)gGameWork.unkE8)->unk2C->unk30 = (arg5 - arg2) * ((f32)(new_var - arg0) / (arg1 - arg0)) + arg2;
        ((struct demoCamMoveFov_Outer *)gGameWork.unkE8)->unk2C->unk34 = (arg6 - arg3) * ((f32)(new_var - arg0) / (arg1 - arg0)) + arg3;
        ((struct demoCamMoveFov_Outer *)gGameWork.unkE8)->unk2C->unk38 = (arg7 - arg4) * ((f32)(new_var - arg0) / (arg1 - arg0)) + arg4;
        ((struct demoCamMoveFov_Outer *)gGameWork.unkE8)->unk2C->unk3C = (arg11 - arg8) * ((f32)(new_var - arg0) / (arg1 - arg0)) + arg8;
        ((struct demoCamMoveFov_Outer *)gGameWork.unkE8)->unk2C->unk40 = (arg12 - arg9) * ((f32)(new_var - arg0) / (arg1 - arg0)) + arg9;
        ((struct demoCamMoveFov_Outer *)gGameWork.unkE8)->unk2C->unk44 = (arg13 - arg10) * ((f32)(new_var - arg0) / (arg1 - arg0)) + arg10;
        ((struct demoCamMoveFov_Outer *)gGameWork.unkE8)->unk2C->unk1C = (arg15 - arg14) * ((f32)(new_var - arg0) / (arg1 - arg0)) + arg14;
    }
    return 0;
}
#undef gGameWork
#undef demoTimerElapsed
#undef demoTimerStop
#undef demoTimerGetMicros
#undef demoCamAddEye_Glob
#undef demoCamAddEye_Inner
#undef demoCamAddEye_Outer


void demoFrameTimerStart(s32 a, s32 b);

void demoCamMoveFramesStart(void) {
    demoFrameTimerStart(0, 0x20FC);
}


struct demoCamMoveFrames_StructB {
    u8 pad[0x1C];
    f32 unk1C;
    u8 pad2[0x10];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
};
struct demoCamMoveFrames_StructA {
    u8 pad[0x2C];
    struct demoCamMoveFrames_StructB *unk2C;
};
struct demoCamMoveFrames_StructG {
    u8 pad[0xE8];
    struct demoCamMoveFrames_StructA *unkE8;
};
extern s32 demoFrameTimerElapsed(s32, s32, s32);
extern void demoFrameTimerStop(s32, s32);
extern s32 demoFrameTimerGet(s32, s32);

s32 demoCamMoveFrames(u32 arg0, u32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6, f32 arg7, f32 arg8, f32 arg9, f32 arg10, f32 arg11, f32 arg12, f32 arg13, f32 arg14, f32 arg15) {
    f32 t;
#define G ((struct demoCamMoveFrames_StructG *)&gGameWork)
    if (demoFrameTimerElapsed(0, 0x20FC, arg0) != 0) {
        t = (f32)(u32)(demoFrameTimerGet(0, 0x20FC) - arg0) / (f32)(arg1 - arg0);
        G->unkE8->unk2C->unk30 = (arg5 - arg2) * t + arg2;
        G->unkE8->unk2C->unk34 = (arg6 - arg3) * t + arg3;
        G->unkE8->unk2C->unk38 = (arg7 - arg4) * t + arg4;
        G->unkE8->unk2C->unk3C = (arg11 - arg8) * t + arg8;
        G->unkE8->unk2C->unk40 = (arg12 - arg9) * t + arg9;
        G->unkE8->unk2C->unk44 = (arg13 - arg10) * t + arg10;
        G->unkE8->unk2C->unk1C = (arg15 - arg14) * t + arg14;
    }
    if (demoFrameTimerElapsed(0, 0x20FC, arg1) != 0) {
        demoFrameTimerStop(0, 0x20FC);
        return 1;
    }
    return 0;
}







typedef struct {
    s32 a;
    s32 b;
    s32 c;
    s32 d;
} demoCamShakeStart_Struct;

void demoCamShakeStart(s32 arg0, s32 arg1) {
    if (D_8038D8F0 < 8) {
        if (D_8038D8F0 != 0) {
            ((demoCamShakeStart_Struct *)&D_8038E070)[D_8038D8F0 - 1].c = ((demoCamShakeStart_Struct *)&D_8038E070)[D_8038D8F0 - 1].a;
            ((demoCamShakeStart_Struct *)&D_8038E070)[D_8038D8F0 - 1].d = ((demoCamShakeStart_Struct *)&D_8038E070)[D_8038D8F0 - 1].b;
        }
        D_8038D8F0++;
        ((demoCamShakeStart_Struct *)&D_8038E070)[D_8038D8F0 - 1].a = arg0;
        ((demoCamShakeStart_Struct *)&D_8038E070)[D_8038D8F0 - 1].b = 0;
    }
    D_8038DB48 = arg1;
}



void demoCamSetFlagDB4C(s32 arg0) {
    D_8038DB4C = arg0;
}


extern s32 camera_changeEX(s32 *a0, s32 a1, s32 a2, s32 a3, s32 a4, f32 f5, f32 f6, f32 f7, f32 f8, f32 f9, f32 f10, f32 f11, f32 f12, f32 f13, f32 f14, s32 s15, s32 s16);
extern s32 D_8038DCB8[];

s32 demoCamChange(s32 arg0, s32 arg1) {
    camera_changeEX(D_8038DCB8, 0x16E, arg0, 0, 1, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, -4.0f, 0.0f, 35.0f, -1, -1);
    return 1;
}


s32 demoCamRunHook(void) {
    return 0x1;
}


void demoCamState5(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}


void demoCamState6(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}


void demoCamState7(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}

#define demoCamShakeStep demoCamShakeStep__demoCamShakeUpdate

struct demoCamShakeUpdate_StructC {
    u8 pad[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
};

struct demoCamShakeUpdate_StructB {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
};

struct demoCamShakeUpdate_StructA {
    u8 pad[0x2C];
    struct demoCamShakeUpdate_StructB *unk2C;
};

struct demoCamShakeUpdate_StructG {
    u8 pad[0xE8];
    struct demoCamShakeUpdate_StructA *unkE8;
};

struct demoCamShakeUpdate_StructC *demoCamShakeStep(void);

void demoCamShakeUpdate(void) {
    struct demoCamShakeUpdate_StructC *temp_v0;
    struct demoCamShakeUpdate_StructB *temp_v1;
    struct demoCamShakeUpdate_StructG *glob;
    f32 var_fv0;
    f32 temp_fv1;
    f32 temp_fa0;
    f32 temp_fa1;

    if ((D_8038D8F0 != 0) && (D_8038D8F0 < 9)) {
        temp_v0 = demoCamShakeStep();
        var_fv0 = 1.0f;
        if (D_8038DB48 != 0) {
            glob = (struct demoCamShakeUpdate_StructG *) &gGameWork;
            temp_v1 = glob->unkE8->unk2C;
            temp_fv1 = temp_v1->unk3C - temp_v1->unk30;
            temp_fa0 = temp_v1->unk40 - temp_v1->unk34;
            temp_fa1 = temp_v1->unk44 - temp_v1->unk38;
            var_fv0 = ((temp_fv1 * temp_fv1) + (temp_fa0 * temp_fa0) + (temp_fa1 * temp_fa1)) / 400.0f;
        }
        if (temp_v0 != NULL) {
            glob = (struct demoCamShakeUpdate_StructG *) &gGameWork;
            glob->unkE8->unk2C->unk30 = glob->unkE8->unk2C->unk30 + (temp_v0->unk4 * var_fv0);
            glob->unkE8->unk2C->unk34 = glob->unkE8->unk2C->unk34 + (temp_v0->unk8 * var_fv0);
            glob->unkE8->unk2C->unk38 = glob->unkE8->unk2C->unk38 + (temp_v0->unkC * var_fv0);
            glob->unkE8->unk2C->unk3C = glob->unkE8->unk2C->unk3C + (temp_v0->unk4 * var_fv0);
            glob->unkE8->unk2C->unk40 = glob->unkE8->unk2C->unk40 + (temp_v0->unk8 * var_fv0);
            glob->unkE8->unk2C->unk44 = glob->unkE8->unk2C->unk44 + (temp_v0->unkC * var_fv0);
            *(s32 *) ((u8 *) &D_8038E070 + D_8038D8F0 * 0x10 - 0xC) += 1;
        }
    }
}
#undef demoCamShakeStep


extern s32 demoCamShakeValid(s32, s32);
extern s32 *gDemoCamShakeTables[];

struct demoCamShakeStep_StructEntry {
    s32 a;
    s32 b;
    u8 pad[8];
};

struct demoCamShakeUpdate_StructC *demoCamShakeStep(void)
{
  s32 a;
  s32 b;
  s32 offset;
  s32 *base;
  struct demoCamShakeStep_StructEntry *entry;
  if ((D_8038D8F0 > 0) && (D_8038D8F0 < 9))
  {
    entry = ((struct demoCamShakeStep_StructEntry *) (&D_8038E070)) + D_8038D8F0;
    a = entry[-1].a;
    b = entry[-1].b;
    if (demoCamShakeValid(a, b))
    {
      base = gDemoCamShakeTables[a];
      offset = b * 0x10;
      if ((*((s32 *) (((u8 *) base) + offset))) == 0)
      {
        base = gDemoCamShakeTables[a];
        return (struct demoCamShakeUpdate_StructC *) (((u8 *) base) + offset);
      }
      D_8038D8F0--;
      return 0;
    }
  }
  return 0;
}







s32 demoCamShakeValid(s32 arg0, s32 arg1) {
    s32 count;

    count = 0;
    while (gDemoCamShakeTables[count] != NULL) {
        count++;
    }
    if (arg0 >= count) {
        return 0;
    }
    count = 0;
    while (gDemoCamShakeTables[arg0][count * 4] != 1) {
        count++;
    }
    count++;
    if (arg1 >= count) {
        return 0;
    }
    return 1;
}
void func_8038C8BC(void) {
}

void func_8038C8C4(void) {
}

/* hh-placed-function demoCamShakeValid */
