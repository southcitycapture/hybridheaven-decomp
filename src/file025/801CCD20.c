#include "common.h"
#define D_801E0CF8 D_801E0CF8__unit
/* hh-bss-storage begin (tools/hh/bss_splits.json) */
u8 D_801E0BC0[8];
u8 D_801E0BC8[8];
s8 D_801E0BD0[6][16];
u8 D_801E0C30[8];
s32 D_801E0C38;
/* hh-bss-storage end */
#define D_801E0BC0 D_801E0BC0__unit
#define D_801E0BD0 D_801E0BD0__unit

extern f32 demoLerpf(f32 arg0, f32 arg1, f32 arg2);
extern f64 D_801DD3F0;
extern f64 D_801DD3F8;
extern f64 func_80034C24(u64);
extern s32 gDemoLightCount;
extern s32 gDemoTask1Obj;
extern s32 gDemoTask1ProcArg;
extern s32 D_801E0C38;
extern s32 demoIsRunning();
extern s32 demoTimerElapsed(s32, s32, f32);
extern s8 D_801E0BD0[][16];
extern s8 D_801E0BD1[][16];
extern s8 D_801E0BD2[][16];
extern u64 demoTimerGetMicros();
extern u8 gGameWork[];
extern u8 gDemoTask1Cmds[];
extern u8 D_801E0CF8[];
extern void gobjSetMidProc(s32, void *);
extern s32 demoTaskInit(s32);
extern void demoTimerStart(s32, s32);
extern void demoTimerStop();
extern void obj037Main();
extern void obj037RunTask1(s32 arg0, s32 arg1);
extern void demoLightSetAmbient(u8 arg0, u8 arg1, u8 arg2);
#define demoLightsInit demoLightsInit__decl
extern s32 demoLightsInit();
extern void demoLightSpinReset();
#define demoLightSpinStep demoLightSpinStep__decl
extern s32 demoLightSpinStep(void);
#define demoLightsBuildDL demoLightsBuildDL__decl
extern s32 demoLightsBuildDL(void);

#define obj037Main obj037Main__obj037Init

extern void obj037Main();

void obj037Init(s32 arg0) {
    D_801E0C38 = 0;
    demoLightsInit();
    demoTaskInit(1);
    gobjSetMidProc(arg0, obj037Main);
}
#undef obj037Main

#define obj037RunTask1 obj037RunTask1__obj037Main
void obj037RunTask1(s32 arg0, s32 arg1);


void obj037Main(s32 arg0, s32 arg1) {
    D_801E0C38 = 1;
    demoLightSpinReset();
    if (demoIsRunning() != 0) {
        gobjSetMidProc(arg0, &obj037RunTask1);
    }
}
#undef obj037RunTask1


extern s32 demoTaskDispatch(void (**)(), s32, void *);

void obj037RunTask1(s32 arg0, s32 arg1) {
    gDemoTask1Obj = arg0;
    gDemoTask1ProcArg = arg1;
    demoTaskDispatch(gDemoTask1Cmds, 1, D_801E0CF8);
    demoLightSpinStep();
    demoLightsBuildDL();
}



s32 obj037IsReady(void) {
    return D_801E0C38;
}



s32 demoLightSetCount(s32 arg0) {
    if (arg0 >= 6) {
        gDemoLightCount = 4;
        return 0;
    }
    if (arg0 < 0) {
        gDemoLightCount = 0;
        return 0;
    }
    gDemoLightCount = arg0;
    return 1;
}


typedef struct demoLightSetAmbient_Struct {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
    u8 unk4;
    u8 unk5;
    u8 unk6;
    u8 unk7;
} demoLightSetAmbient_Struct;

extern demoLightSetAmbient_Struct D_801E0BC0;

void demoLightSetAmbient(u8 arg0, u8 arg1, u8 arg2) {
    D_801E0BC0.unk0 = arg0;
    D_801E0BC0.unk1 = arg1;
    D_801E0BC0.unk2 = arg2;
    D_801E0BC0.unk3 = 0;
    D_801E0BC0.unk4 = arg0;
    D_801E0BC0.unk5 = arg1;
    D_801E0BC0.unk6 = arg2;
    D_801E0BC0.unk7 = 0;
}


#define D_801E0BC0 D_801E0BC0__demoLightSetColor
#define demoLightSetAmbient_Struct demoLightSetAmbient_Struct__demoLightSetColor
typedef struct demoLightSetAmbient_Struct {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
    u8 unk4;
    u8 unk5;
    u8 unk6;
    u8 unk7;
} demoLightSetAmbient_Struct;
extern demoLightSetAmbient_Struct D_801E0BC0;


typedef struct demoLightSetColor_Struct {
    u8 pad[8];
    u8 r0, g0, b0, a0;
    u8 r1, g1, b1, a1;
} demoLightSetColor_Struct;

void demoLightSetColor(s32 arg0, u8 arg1, u8 arg2, u8 arg3) {
    demoLightSetColor_Struct *e = (demoLightSetColor_Struct *)&D_801E0BC0 + arg0;

    e->r0 = arg1;
    e->g0 = arg2;
    e->b0 = arg3;
    e->a0 = 0;
    e->r1 = arg1;
    e->g1 = arg2;
    e->b1 = arg3;
    e->a1 = 0;
}
#undef D_801E0BC0
#undef demoLightSetAmbient_Struct


#define D_801E0BC0 D_801E0BC0__demoLightSetDir
#define demoLightSetAmbient_Struct demoLightSetAmbient_Struct__demoLightSetDir
typedef struct demoLightSetAmbient_Struct {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
    u8 unk4;
    u8 unk5;
    u8 unk6;
    u8 unk7;
} demoLightSetAmbient_Struct;
extern demoLightSetAmbient_Struct D_801E0BC0;


typedef struct demoLightSetDir_Struct {
    u8 pad[0x10];
    u8 unk10;
    u8 unk11;
    u8 unk12;
    u8 unk13;
} demoLightSetDir_Struct;

void demoLightSetDir(s32 arg0, s8 arg1, s8 arg2, s8 arg3) {
    demoLightSetDir_Struct *entry;

    if (arg1 == -0x80) {
        arg1 = 0x7F;
    }
    if (arg2 == -0x80) {
        arg2 = 0x7F;
    }
    if (arg3 == -0x80) {
        arg3 = 0x7F;
    }
    if (arg1 == 0) {
        arg1 = 1;
    }
    entry = (demoLightSetDir_Struct *) ((u8 *) &D_801E0BC0 + arg0 * 16);
    if (arg2 == 0) {
        arg2 = 1;
    }
    if (arg3 == 0) {
        arg3 = 1;
    }
    entry->unk10 = arg1;
    entry->unk11 = arg2;
    entry->unk12 = arg3;
    entry->unk13 = 0;
}
#undef D_801E0BC0
#undef demoLightSetAmbient_Struct

#undef demoLightsInit
#define D_801DAB28 D_801DAB28__demoLightsInit
#define D_801DAB80 D_801DAB80__demoLightsInit
#define D_801DABA8 D_801DABA8__demoLightsInit
#define D_801DD3B0 D_801DD3B0__demoLightsInit
#define dobjCreate dobjCreate__demoLightsInit
#define gobjCollectDobjs gobjCollectDobjs__demoLightsInit
#define demoLightsBuildDL demoLightsBuildDL_ctx2
typedef struct demoLightsBuildDL_StructGfx {
    u32 w0;
    u32 w1;
} demoLightsBuildDL_StructGfx;
extern demoLightsBuildDL_StructGfx *D_801DAB80;
extern demoLightsBuildDL_StructGfx D_801DD3B0[];
#undef demoLightsBuildDL
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern u8 D_801DAB28[];
extern u8 D_801DABA8[];
typedef struct demoLightsInit_S { u8 pad[0x30]; struct demoLightsInit_S *p30; } demoLightsInit_S;
s32 demoLightsInit(s32 arg0, demoLightsInit_S **arg1) {
    s32 i;
    dobjCreate(arg0, D_801DABA8);
    gobjCollectDobjs(arg0);
    gDemoLightCount = 1;
    *D_801DAB80 = D_801DD3B0[gDemoLightCount];
    demoLightSetAmbient(0, 0, 0);
    for (i = 0; i != 5; i++) {
        demoLightSetColor(i, 0, 0, 0);
        demoLightSetDir(i, 0, 0, 0);
    }
    *(u32 *)((u8 *)(*arg1)->p30 + 0x30) = (u32)D_801DAB28 | 0x40000000;
    *(u32 *)((u8 *)(*arg1)->p30 + 0x28) = 0;
    return 1;
}
#undef D_801DAB28
#undef D_801DAB80
#undef D_801DABA8
#undef D_801DD3B0
#undef dobjCreate
#undef gobjCollectDobjs
#define demoLightsInit demoLightsInit__decl


s32 demoTask1Cleanup(void) {
    return 0x1;
}



void demoRoomLightsClear(void) {
    gGameWork[0xF20] = 0;
    gGameWork[0xF21] = 0;
    gGameWork[0xF22] = 0;
    gGameWork[0xF23] = 0;
    gGameWork[0xF24] = 0;
    gGameWork[0xF25] = 0;
    gGameWork[0xF29] = 0;
    gGameWork[0xF2A] = 0;
    gGameWork[0xF2B] = 0;
}

#define demoTimerStart demoTimerStart__demoLightFadeStart

extern void demoTimerStart(s32 arg0, s32 arg1);

void demoLightFadeStart(s32 arg0) {
    demoTimerStart(1, arg0);
}
#undef demoTimerStart

/* Readonly objects, formerly D_801DD310.s D_801DD330.s D_801DD3B0.s. */
/* two parameter tables no instruction reads, the unit's diagnostics, and the display-list words demoLightsInit
   and demoLightsBuildDL copy (G_MOVEWORD 0xDB02, offsets 0x18..0xA8) */
const s32 D_801DD310[8] = { 0, 1, 1, 1, 0, 0x5A, -1, 0 };

const s32 D_801DD330[14] = { 0, 1, 1, 1, 0, 0x1E, 0, 1, 1, 1, 0, 0x5A, -1, 0 };

const u8 D_801DD368[0x48] =
    "HRCMESH heapObj= %d, heapTex= %d.\n\000\000"
    "FREE HRCMESH MODELS.\n\000\000\000"
    "\000\000\000\000"
    "\000\000\000\000"
    "\000\000\000";

const struct { u32 w0; u32 w1; } D_801DD3B0[8] = {
    { 0xDB020000, 0x18 }, { 0xDB020000, 0x18 }, { 0xDB020000, 0x30 }, { 0xDB020000, 0x48 },
    { 0xDB020000, 0x60 }, { 0xDB020000, 0x78 }, { 0xDB020000, 0x90 }, { 0xDB020000, 0xA8 },
};
/* end readonly objects */




#define func_80034C24 func_80034C24__demoLightFade
#define demoTimerElapsed demoTimerElapsed__demoLightFade
#define demoTimerStop demoTimerStop__demoLightFade
#define demoTimerGetMicros demoTimerGetMicros__demoLightFade
#define demoLightSetColor demoLightSetColor__demoLightFade
#define demoLightSetDir demoLightSetDir__demoLightFade
extern f64 func_80034C24();
extern s32 demoTimerElapsed(s32, s32, f32);
extern void demoTimerStop(s32, s32);
extern u64 demoTimerGetMicros(s32, s32);
void demoLightSetColor(s32 arg0, u8 arg1, u8 arg2, u8 arg3);
void demoLightSetDir(s32 arg0, s8 arg1, s8 arg2, s8 arg3);



typedef struct demoLightFade_Struct {
  u8 unk0[2];
  s8 z;
  s8 y;
  s8 x;
  u8 b;
  u8 g;
  u8 r;
  u8 unk8[16];
} demoLightFade_Struct;

s32 demoLightFade(s32 arg0, s32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6, f32 arg7, f32 arg8, f32 arg9, f32 arg10, f32 arg11, f32 arg12, f32 arg13, f32 arg14)
{
  demoLightFade_Struct s;
  f32 temp_fs0;
  u64 temp_ret;
  if (demoTimerElapsed(1, arg1, arg2) != 0)
  {
    demoTimerStop(1, arg1);
    return 1;
  }
  temp_ret = demoTimerGetMicros(1, arg1);
  temp_fs0 = ((f32) (func_80034C24(temp_ret) / D_801DD3F0)) / arg2;
  s.r = (u8) ((u32) demoLerpf(arg3, arg6, temp_fs0));
  s.g = (u8) ((u32) demoLerpf(arg4, arg7, temp_fs0));
  s.b = (u8) ((u32) demoLerpf(arg5, arg8, temp_fs0));
  s.x = (s8) ((s32) demoLerpf(arg9, arg12, temp_fs0));
  s.y = (s8) ((s32) demoLerpf(arg10, arg13, temp_fs0));
  s.z = (s8) ((s32) demoLerpf(arg11, arg14, temp_fs0));
  demoLightSetColor(arg0, s.r, s.g, s.b);
  demoLightSetDir(arg0, s.x, s.y, s.z);
  return 0;
}
#undef func_80034C24
#undef demoTimerElapsed
#undef demoTimerStop
#undef demoTimerGetMicros
#undef demoLightSetColor
#undef demoLightSetDir



void demoAmbientFadeStart(void) {
    demoTimerStart(1, 0x56D8);
}

#define func_80034C24 func_80034C24__demoAmbientFade
#define demoTimerElapsed demoTimerElapsed__demoAmbientFade
#define demoTimerStop demoTimerStop__demoAmbientFade
#define demoTimerGetMicros demoTimerGetMicros__demoAmbientFade
#define demoLightSetAmbient demoLightSetAmbient__demoAmbientFade
#define demoLerpf demoLerpf__demoAmbientFade

extern f64 func_80034C24();
extern s32 demoTimerElapsed(s32, s32, f32);
extern void demoTimerStop(s32, s32);
extern u64 demoTimerGetMicros(s32, s32);

f32 demoLerpf(f32 arg0, f32 arg1, f32 arg2);
void demoLightSetAmbient(u8 arg0, u8 arg1, u8 arg2);

#undef func_80034C24
#undef demoTimerElapsed
#undef demoTimerStop
#undef demoTimerGetMicros
#undef demoLightSetAmbient
#undef demoLerpf

#define func_80034C24 func_80034C24__demoAmbientFade_4150db79
#define demoTimerElapsed demoTimerElapsed__demoAmbientFade_4150db79
extern f64 func_80034C24();
extern s32 demoTimerElapsed(s32, s32, f32);

#undef func_80034C24
#undef demoTimerElapsed
#define func_80034C24 func_80034C24__demoAmbientFade_6fc430f3
#define demoTimerElapsed demoTimerElapsed__demoAmbientFade_6fc430f3
#define demoTimerGetMicros demoTimerGetMicros__demoAmbientFade_6fc430f3
extern f64 func_80034C24();
extern s32 demoTimerElapsed(s32, s32, f32);
extern u64 demoTimerGetMicros(s32, s32);


#define DPRINT(args) ((void)(args))

typedef struct demoAmbientFade_Struct {
    f32 r;
    f32 g;
    f32 b;
} demoAmbientFade_Struct;

s32 demoAmbientFade(f32 time, f32 r0, f32 g0, f32 b0, f32 r1, f32 g1, f32 b1) {
    demoAmbientFade_Struct col;
    f32 t;
    u8 r;
    u8 g;

    if (demoTimerElapsed(1, 0x56D8, time) != 0) {
        demoTimerStop(1, 0x56D8);
        return 1;
    }
    t = (f32)(func_80034C24(demoTimerGetMicros(1, 0x56D8)) / D_801DD3F8) / time;
    r = demoLerpf(r0, r1, t);
    g = demoLerpf(g0, g1, t);
    DPRINT((col));
    demoLightSetAmbient(r, g, demoLerpf(b0, b1, t));
    return 0;
}
#undef DPRINT
#undef func_80034C24
#undef demoTimerElapsed
#undef demoTimerGetMicros
#define func_80034C24 func_80034C24__demoAmbientFade_4150db79
#define demoTimerElapsed demoTimerElapsed__demoAmbientFade_4150db79
#undef func_80034C24
#undef demoTimerElapsed
#define func_80034C24 func_80034C24__demoAmbientFade
#define demoTimerElapsed demoTimerElapsed__demoAmbientFade
#define demoTimerStop demoTimerStop__demoAmbientFade
#define demoTimerGetMicros demoTimerGetMicros__demoAmbientFade
#define demoLightSetAmbient demoLightSetAmbient__demoAmbientFade
#define demoLerpf demoLerpf__demoAmbientFade
#undef func_80034C24
#undef demoTimerElapsed
#undef demoTimerStop
#undef demoTimerGetMicros
#undef demoLightSetAmbient
#undef demoLerpf


typedef struct demoLightSpinSet_Struct {
    s32 f[3];
    s8 b0;
    u8 pad0[3];
    s32 v0;
    s8 b1;
    u8 pad1[3];
    s32 v1;
    s8 b2;
    u8 pad2[3];
    s32 v2;
} demoLightSpinSet_Struct;
extern demoLightSpinSet_Struct gDemoLightSpin[];
s32 demoLightSpinSet(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg1 != 0) {
        if (arg2 & 1) {
            gDemoLightSpin[arg0].f[0] = 1;
            gDemoLightSpin[arg0].b0 = D_801E0BD0[arg0][0];
            gDemoLightSpin[arg0].v0 = arg3;
            goto end;
        }
        if (arg2 & 2) {
            gDemoLightSpin[arg0].f[1] = 1;
            gDemoLightSpin[arg0].b1 = D_801E0BD1[arg0][0];
            gDemoLightSpin[arg0].v1 = arg3;
            goto end;
        }
        if (arg2 & 4) {
            gDemoLightSpin[arg0].f[2] = 1;
            gDemoLightSpin[arg0].b2 = D_801E0BD2[arg0][0];
            gDemoLightSpin[arg0].v2 = arg3;
            goto end;
        }
        goto end;
    }
    if (arg2 & 1) {
        gDemoLightSpin[arg0].f[0] = 0;
    } else if (arg2 & 2) {
        gDemoLightSpin[arg0].f[1] = 0;
    } else if (arg2 & 4) {
        gDemoLightSpin[arg0].f[2] = 0;
    }
end:
    return 1;
}

#define gDemoLightSpin gDemoLightSpin__demoLightSpinReset
#define demoLightSpinSet_Struct demoLightSpinSet_Struct__demoLightSpinReset
typedef struct demoLightSpinSet_Struct {
    s32 f[3];
    s8 b0;
    u8 pad0[3];
    s32 v0;
    s8 b1;
    u8 pad1[3];
    s32 v1;
    s8 b2;
    u8 pad2[3];
    s32 v2;
} demoLightSpinSet_Struct;


demoLightSpinSet_Struct gDemoLightSpin[5];

void demoLightSpinReset(void) {
    s32 i;

    for (i = 0; i < 5; i++) {
        gDemoLightSpin[i].f[0] = 0;
        gDemoLightSpin[i].f[1] = 0;
        gDemoLightSpin[i].f[2] = 0;
        gDemoLightSpin[i].b0 = 0;
        gDemoLightSpin[i].v0 = 0;
        gDemoLightSpin[i].b1 = 0;
        gDemoLightSpin[i].v1 = 0;
        gDemoLightSpin[i].b2 = 0;
        gDemoLightSpin[i].v2 = 0;
    }
}
#undef gDemoLightSpin
#undef demoLightSpinSet_Struct

#undef D_801E0CF8
/* hh-bss-storage after demoLightSpinReset begin (tools/hh/bss_splits.json) */
u8 D_801E0CF8[0x18];
/* hh-bss-storage after demoLightSpinReset end */


#undef demoLightSpinStep
#define demoLightsBuildDL demoLightsBuildDL_ren

typedef struct demoLightSpinStep_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s8 unkC;
    u8 padD[6];
    s8 unk13;
    s8 unk14;
    u8 pad15[6];
    s8 unk1B;
    s8 unk1C;
    u8 pad1D[6];
    s8 unk23;
} demoLightSpinStep_Struct;

s32 demoLightSpinStep(void) {
    demoLightSpinStep_Struct *p;
    s32 i;
    s32 changed;

    p = (demoLightSpinStep_Struct *)gDemoLightSpin;
    i = 0;
    do {
        changed = 0;
        if (p->unk0 != 0) {
            changed = 1;
            p->unkC = (s8)(p->unkC + p->unk13);
        }
        if (p->unk4 != 0) {
            changed = 1;
            p->unk14 = (s8)(p->unk14 + p->unk1B);
        }
        if (p->unk8 != 0) {
            changed = 1;
            p->unk1C = (s8)(p->unk1C + p->unk23);
        }
        if (changed != 0) {
            demoLightSetDir(i, p->unkC, p->unk14, p->unk1C);
        }
        i++;
        p++;
    } while (i != 5);
    return 1;
}
#undef demoLightsBuildDL
#define demoLightSpinStep demoLightSpinStep__decl

#undef demoLightsBuildDL
#define D_801DAB80 D_801DAB80__demoLightsBuildDL
#define D_801DAB84 D_801DAB84__demoLightsBuildDL
#define D_801DD3B0 D_801DD3B0__demoLightsBuildDL
#define demoLightsBuildDL_StructGfx demoLightsBuildDL_StructGfx__demoLightsBuildDL

typedef struct demoLightsBuildDL_StructGfx {
    u32 w0;
    u32 w1;
} demoLightsBuildDL_StructGfx;

extern demoLightsBuildDL_StructGfx *D_801DAB80;
extern demoLightsBuildDL_StructGfx *D_801DAB84;
extern demoLightsBuildDL_StructGfx D_801DD3B0[];

#define SHIFTL(v, s, w) ((unsigned int)(((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
#define LIGHT(pkt, l, n)                                                      \
    {                                                                         \
        demoLightsBuildDL_StructGfx *_g = (demoLightsBuildDL_StructGfx *)(pkt);       \
        _g->w0 = SHIFTL(0xDC, 24, 8) | SHIFTL((16 - 1) / 8, 19, 5) |          \
                 SHIFTL(((n) * 24 + 24) / 8, 8, 8) | SHIFTL(10, 0, 8);         \
        _g->w1 = (unsigned int)(l);                                           \
    }

s32 demoLightsBuildDL(void) {
    s32 i;
    s32 count;

    *D_801DAB80 = D_801DD3B0[gDemoLightCount];
    count = (gDemoLightCount == 0) ? 1 : gDemoLightCount;
    for (i = 0; i < count; i++) {
        LIGHT(&D_801DAB84[i], (u8 *)&D_801E0BC0 + i * 16 + 8, i + 1);
    }
    LIGHT(&D_801DAB84[i++], &D_801E0BC0, count + 1);
    {
        demoLightsBuildDL_StructGfx *_g = &D_801DAB84[i];
        _g->w0 = 0xDF000000;
        _g->w1 = 0;
    }
    return 1;
}
#undef SHIFTL
#undef LIGHT
#undef D_801DAB80
#undef D_801DAB84
#undef D_801DD3B0
#undef demoLightsBuildDL_StructGfx
#define demoLightsBuildDL demoLightsBuildDL__decl


void obj037Cmd5Nop(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}

#define obj037Main obj037Main__obj037Cmd6Restart
extern void obj037Main();

void obj037Cmd6Restart(s32 arg0, s32 arg1) {
    s32 temp = gDemoTask1Obj;

    gobjSetMidProc(temp, (void *) obj037Main);
}
#undef obj037Main


void obj037Cmd7Nop(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}


f32 demoLerpf(f32 arg0, f32 arg1, f32 arg2) {
    return ((arg1 - arg0) * arg2) + arg0;
}

/* Readonly constants retained after the last ASM donor became C. */
static const f64 D_801DD3F0__rodata[] = {1000000.0};
/* Readonly constants retained after the last ASM donor became C. */
static const f64 D_801DD3F8__rodata[] = {1000000.0};
#undef D_801E0BC0
#undef D_801E0BD0
