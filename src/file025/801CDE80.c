#include "common.h"

#define demoActor29WaitModel demoActor29WaitModel__demoActor29Init

extern s32 modelCreate(s32, s32, s32, s32, void (*)());
extern s32 demoBlinkAdd(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern s32 D_801DAC50;
extern s32 D_801DAC58;
extern s32 gDemoActor29MotionSetReq;
extern s32 gDemoActor29MotionBlendReq;
extern s32 D_801DAC78;
extern s32 D_801DAC7C;
extern s32 D_801DAC84;
extern s32 D_801DAC88;
extern s32 D_801DAC8C;
extern void demoActor29WaitModel();

void demoActor29Init(s32 arg0, s32 arg1) {
    D_801DAC50 = arg0;
    gDemoActor29MotionSetReq = 0;
    gDemoActor29MotionBlendReq = 0;
    D_801DAC78 = 1;
    D_801DAC7C = 0;
    D_801DAC58 = 0;
    D_801DAC84 = 0;
    D_801DAC88 = 0;
    D_801DAC8C = demoBlinkAdd(arg0, 0x28, 0, 0x28, 1, 0x28, 0, 0x28, 1, 1, 0, 0);
    modelCreate(arg0, 0x29, 0, 4, demoActor29WaitModel);
}
#undef demoActor29WaitModel

#define demoActor29Main demoActor29Main__demoActor29WaitModel

struct demoActor29WaitModel_Struct {
    u8 pad[0x24];
    s32 unk24;
};

extern void objSetSeg9FromKind(void *, s32, s32);
extern void gobjSetMidProc(void *, void (*)(void));
extern void demoActor29Main();

void demoActor29WaitModel(struct demoActor29WaitModel_Struct *arg0, s32 arg1) {
    if (arg0->unk24 != 0) {
        objSetSeg9FromKind(arg0, 0x28, 0);
        gobjSetMidProc(arg0, demoActor29Main);
        return;
    }
    gobjSetMidProc(arg0, demoActor29WaitModel);
}
#undef demoActor29Main

#define demoActor29AlphaFadeStep demoActor29AlphaFadeStep__demoActor29Main

typedef struct { s32 x; s32 y; f32 z; } demoActor29Main_V;
typedef struct { s32 x; s32 y; s32 z; } demoActor29Main_W;
struct demoActor29Main_Struct { u8 pad[0x5C]; s32 unk5C; s32 unk60; s32 unk64; };
struct demoActor29Main_Obj2 { u8 pad[0x76]; u8 unk76; };
struct demoActor29Main_Obj { u8 pad[0x5C]; struct demoActor29Main_Obj2 *unk5C; };
struct demoActor29Main_B { u8 pad[0x2C]; struct demoActor29Main_Struct *unk2C; };
struct demoActor29Main_A { u8 pad[4]; struct demoActor29Main_B *unk4; };
struct demoActor29Main_I { u16 unk0; u16 unk2; };
struct demoActor29Main_J { struct demoActor29Main_I *unk0; s32 *unk4; };
struct demoActor29Main_H { u8 pad[0xD8]; struct demoActor29Main_J *unkD8; };
struct demoActor29Main_K { u16 unk0; u8 pad[0x26]; s32 unk28; u16 unk2C; };
struct demoActor29Main_L { u8 pad[0x2C]; struct demoActor29Main_K *unk2C; };
struct demoActor29Main_G { u8 pad[0x30]; struct demoActor29Main_L *unk30; };
extern s32 demoActorsWaiting();
extern s32 D_80006214(void *);
extern u8 D_801CDFAC[];
extern u8 D_801E11A0;
extern struct demoActor29IsMotion_Struct D_801E11B0;
extern s32 gobjCollectDobjs(void *);
extern s32 D_801DAC54;
extern u8 D_801E11C0;
extern u8 D_801E11D0;
void demoActor29AlphaFadeStep(s32 arg0);
extern s32 motionPlay(void *, void *);
extern s32 motionBlendToAll(void *, void *, demoActor29Main_V, u32);
extern void *humanoidGetNodePos(void *, void *, void *, u16);
extern void demoActor29TalkAnimStep(void *);
extern struct demoActor29Main_G gProcDobjs;
extern u8 D_801BC025[];
extern struct demoActor29Main_H D_80171CF0;

#undef demoActor29AlphaFadeStep
#define gProcDobjs gProcDobjs__demoActor29Main_67c9af18
#define D_80171CF0 D_80171CF0__demoActor29Main_67c9af18
#define D_801E11B0 D_801E11B0__demoActor29Main_67c9af18
#define motionBlendToAll motionBlendToAll__demoActor29Main_67c9af18
#define humanoidSetBodyMotion humanoidSetBodyMotion__demoActor29Main_67c9af18
#define demoActor29Main_A demoActor29Main_A__demoActor29Main_67c9af18
#define demoActor29Main_B demoActor29Main_B__demoActor29Main_67c9af18
#define demoActor29Main_G demoActor29Main_G__demoActor29Main_67c9af18
#define demoActor29Main_H demoActor29Main_H__demoActor29Main_67c9af18
#define demoActor29Main_I demoActor29Main_I__demoActor29Main_67c9af18
#define demoActor29Main_J demoActor29Main_J__demoActor29Main_67c9af18
#define demoActor29Main_K demoActor29Main_K__demoActor29Main_67c9af18
#define demoActor29Main_L demoActor29Main_L__demoActor29Main_67c9af18
#define demoActor29Main_Obj demoActor29Main_Obj__demoActor29Main_67c9af18
#define demoActor29Main_Obj2 demoActor29Main_Obj2__demoActor29Main_67c9af18
#define demoActor29Main_Struct demoActor29Main_Struct__demoActor29Main_67c9af18
#define demoActor29Main_V demoActor29Main_V__demoActor29Main_67c9af18
#define demoActor29Main_W demoActor29Main_W__demoActor29Main_67c9af18
#define demoActor29IsMotion_Struct demoActor29IsMotion_Struct__demoActor29Main_67c9af18
#define demoActor29AlphaFadeStep demoActor29AlphaFadeStep__demoActor29Main_67c9af18
#define demoActor29TalkAnimStep demoActor29TalkAnimStep__demoActor29Main_67c9af18
struct demoActor29IsMotion_Struct {
    s32 unk0;
    u16 unk4;
};

typedef struct { s32 x; s32 y; f32 z; } demoActor29Main_V;
typedef struct { s32 x; s32 y; s32 z; } demoActor29Main_W;
struct demoActor29Main_Struct { u8 pad[0x5C]; s32 unk5C; s32 unk60; s32 unk64; };
struct demoActor29Main_Obj2 { u8 pad[0x76]; u8 unk76; };
struct demoActor29Main_Obj { u8 pad[0x5C]; struct demoActor29Main_Obj2 *unk5C; };
struct demoActor29Main_B { u8 pad[0x2C]; struct demoActor29Main_Struct *unk2C; };
struct demoActor29Main_A { u8 pad[4]; struct demoActor29Main_B *unk4; };
struct demoActor29Main_I { u16 unk0; u16 unk2; };
struct demoActor29Main_J { struct demoActor29Main_I *unk0; s32 *unk4; };
struct demoActor29Main_H { u8 pad[0xD8]; struct demoActor29Main_J *unkD8; };
struct demoActor29Main_K { u16 unk0; u8 pad[0x26]; s32 unk28; u16 unk2C; };
struct demoActor29Main_L { u8 pad[0x2C]; struct demoActor29Main_K *unk2C; };
struct demoActor29Main_G { u8 pad[0x30]; struct demoActor29Main_L *unk30; };
extern struct demoActor29IsMotion_Struct D_801E11B0;
void demoActor29AlphaFadeStep(s32 arg0);
extern s32 motionBlendToAll(void *, void *, demoActor29Main_V, u32);
extern void humanoidSetBodyMotion(void *, demoActor29Main_W);
extern void demoActor29TalkAnimStep(void *);
extern struct demoActor29Main_G gProcDobjs;
extern struct demoActor29Main_H D_80171CF0;

void demoActor29Main(struct demoActor29Main_Obj *arg0, struct demoActor29Main_A *arg1) {
    demoActor29Main_V *p;
    struct demoActor29Main_Obj2 *o;
    if (demoActorsWaiting() != 0) {
        gobjSetMidProc(arg0, (void (*)(void))D_801CDFAC);
        return;
    }
    if (gDemoActor29MotionSetReq != 0) {
        gobjCollectDobjs(arg0);
        humanoidSetBodyMotion(&gProcDobjs, *(demoActor29Main_W *)gDemoActor29MotionSetReq);
        o = arg0->unk5C;
        o->unk76 = 1;
        gDemoActor29MotionSetReq = 0;
    }
    p = (demoActor29Main_V *)gDemoActor29MotionBlendReq;
    if (p != 0) {
        if (motionBlendToAll(arg1, arg0->unk5C, *p, (u32)p->z) != 0) {
            gDemoActor29MotionBlendReq = 0;
        }
    } else {
        if (motionPlay(arg1, arg0->unk5C) != 0) {
            D_801DAC78 = 1;
        } else {
            D_801DAC78 = 0;
        }
        *(demoActor29Main_W *)&D_801E11B0 = *(demoActor29Main_W *)&arg1->unk4->unk2C->unk5C;
        *(demoActor29Main_W *)&D_801E11A0 = *(demoActor29Main_W *)(D_801BC025 + 3);
        D_801DAC54 = (s32)arg1;
        humanoidGetNodePos(&D_801E11C0, arg1, arg0->unk5C, 0xF);
        humanoidGetNodePos(&D_801E11D0, arg1, arg0->unk5C, 0x12);
    }
    if (D_801DAC7C != 0) {
        demoActor29AlphaFadeStep((s32)arg0);
    }
    if (D_801DAC58 != 0) {
        demoActor29TalkAnimStep(arg0);
    }
    if (D_801DAC88 != 0) {
        D_80006214(arg0);
        gProcDobjs.unk30->unk2C->unk28 = *D_80171CF0.unkD8->unk4;
        gProcDobjs.unk30->unk2C->unk0 = D_80171CF0.unkD8->unk0->unk0;
        gProcDobjs.unk30->unk2C->unk2C = D_80171CF0.unkD8->unk0->unk2;
    }
}
#undef gProcDobjs
#undef D_80171CF0
#undef D_801E11B0
#undef motionBlendToAll
#undef humanoidSetBodyMotion
#undef demoActor29Main_A
#undef demoActor29Main_B
#undef demoActor29Main_G
#undef demoActor29Main_H
#undef demoActor29Main_I
#undef demoActor29Main_J
#undef demoActor29Main_K
#undef demoActor29Main_L
#undef demoActor29Main_Obj
#undef demoActor29Main_Obj2
#undef demoActor29Main_Struct
#undef demoActor29Main_V
#undef demoActor29Main_W
#undef demoActor29IsMotion_Struct
#undef demoActor29AlphaFadeStep
#undef demoActor29TalkAnimStep
#define demoActor29AlphaFadeStep demoActor29AlphaFadeStep__demoActor29Main
#undef demoActor29AlphaFadeStep



s32 demoActor29IsBlending(void) {
    return gDemoActor29MotionBlendReq != 0;
}



s32 demoActor29MotionDone(void) {
    if (gDemoActor29MotionBlendReq != 0) {
        return 0;
    }
    if (gDemoActor29MotionSetReq != 0) {
        return 0;
    }
    return D_801DAC78;
}


u8 *demoActor29GetMotionVec(void) {
    return &D_801E11A0;
}


struct demoActor29IsMotion_Struct {
    s32 unk0;
    u16 unk4;
};


s32 demoActor29IsMotion(s32 arg0, u16 arg1) {
    if (arg0 != D_801E11B0.unk0) {
        return 0;
    }
    return D_801E11B0.unk4 == arg1;
}


extern void demoModelFadeStart(s32, s32, f32, u8, s32, s32, s32, s32);

void demoActor29AlphaFade(s32 arg0, s32 arg1, f32 arg2, u8 arg3, u8 arg4, s32 arg5) {
    if (arg0 != 0) {
        gobjCollectDobjs(D_801DAC50);
        demoModelFadeStart(D_801DAC50, arg1, arg2, arg3, (s32) arg4, 0, arg5, 0);
        D_801DAC7C = 1;
        return;
    }
    D_801DAC7C = 0;
}



s32 demoActor29AlphaFadeDone(void) {
    return D_801DAC7C == 0;
}



s32 demoActor29GetObj(void) {
    return D_801DAC50;
}



s32 demoActor29GetDobjs(void) {
    return D_801DAC54;
}


u8 *demoActor29GetNode15Pos(void) {
    return &D_801E11C0;
}


u8 *demoActor29GetNode18Pos(void) {
    return &D_801E11D0;
}



void demoActor29SetTalkAlt(s32 arg0) {
    D_801DAC84 = arg0;
}

extern u64 demoTimeGetMicros();
extern s32 D_801DAC80;
extern u64 D_801E11E0[1];
extern u32 D_801E11E8;
u64 D_801E11E0[1];

void demoActor29TalkAnim(s32 arg0) {
    D_801DAC58 = arg0;
    if (D_801DAC84 != 0) {
        if (D_801DAC58 != 0) {
            D_801DAC80 = 0;
            D_801E11E0[0] = demoTimeGetMicros();
            D_801E11E8 = 0;
        } else {
            objSetSeg9FromKind((void *)D_801DAC50, 0x28, 4);
        }
    } else {
        if (D_801DAC58 != 0) {
            D_801DAC80 = 0;
            D_801E11E0[0] = demoTimeGetMicros();
            D_801E11E8 = 0;
        } else {
            objSetSeg9FromKind((void *)D_801DAC50, 0x28, 0);
        }
    }
}



void demoActor29SetPartSwap(s32 arg0) {
    D_801DAC88 = arg0;
}

#define gDemoFadeFogNode15Dl gDemoFadeFogNode15Dl__demoActor29SetXlu
#define gDemoFadeXluNode15Dl gDemoFadeXluNode15Dl__demoActor29SetXlu
#define gDemoFadeFogNodeDl gDemoFadeFogNodeDl__demoActor29SetXlu
#define gDemoFadeXluNodeDl gDemoFadeXluNodeDl__demoActor29SetXlu
#define gobjCollectDobjs gobjCollectDobjs__demoActor29SetXlu
extern s32 gobjCollectDobjs(void *);

struct demoActor29SetXlu_StructData {
    u8 pad[4];
    s32 *unk4;
    u8 pad8[4];
    u16 unkC;
};
struct demoActor29SetXlu_StructRoot {
    u8 pad[0x5C];
    struct demoActor29SetXlu_StructData *unk5C;
};
struct demoActor29SetXlu_StructModel {
    u8 pad[0x24];
    u32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x17];
    u8 unk4B;
};
struct demoActor29SetXlu_StructObj {
    u8 pad[0x2C];
    struct demoActor29SetXlu_StructModel *unk2C;
};
extern u8 gDemoFadeFogNode15Dl[];
extern u8 gDemoFadeXluNode15Dl[];
extern u8 gDemoFadeFogNodeDl[];
extern u8 gDemoFadeXluNodeDl[];

void demoActor29SetXlu(s32 arg0) {
    s32 i;
    s32 *p;
    struct demoActor29SetXlu_StructObj **slot;
    struct demoActor29SetXlu_StructData *temp_t0;

    gobjCollectDobjs((void *)D_801DAC50);
    temp_t0 = ((struct demoActor29SetXlu_StructRoot *)D_801DAC50)->unk5C;
    p = temp_t0->unk4;
    for (i = 1; i < temp_t0->unkC; i++) {
        slot = (struct demoActor29SetXlu_StructObj **)((u8 *)&gProcDobjs + i * 4);
        if (p[i] < 0) {
        } else {
            if (((*slot)->unk2C->unk24 & 0xFF) == 0x15) {
                if (arg0 != 0) {
                    (*slot)->unk2C->unk30 = (s32)gDemoFadeXluNode15Dl | 0x40000000;
                } else {
                    (*slot)->unk2C->unk30 = (s32)gDemoFadeFogNode15Dl | 0x40000000;
                }
            } else if (arg0 != 0) {
                (*slot)->unk2C->unk30 = (s32)gDemoFadeXluNodeDl | 0x40000000;
            } else {
                (*slot)->unk2C->unk30 = (s32)gDemoFadeFogNodeDl | 0x40000000;
            }
            (*slot)->unk2C->unk4B = 0xFF;
        }
    }
}
#undef gDemoFadeFogNode15Dl
#undef gDemoFadeXluNode15Dl
#undef gDemoFadeFogNodeDl
#undef gDemoFadeXluNodeDl
#undef gobjCollectDobjs


extern s32 demoModelFadeUpdate(s32);

void demoActor29AlphaFadeStep(s32 arg0) {
    gobjCollectDobjs(arg0);
    D_801DAC7C = demoModelFadeUpdate(arg0) == 0;
}




#define D_801DAC90 D_801DAC90__demoActor29TalkAnimStep
#define D_801DD430 D_801DD430__demoActor29TalkAnimStep
#define D_801E11E8 D_801E11E8__demoActor29TalkAnimStep
#define func_80034C24 func_80034C24__demoActor29TalkAnimStep
#define demoTimeGetMicros demoTimeGetMicros__demoActor29TalkAnimStep
extern u64 demoTimeGetMicros(void);
extern f64 func_80034C24(u64);
struct demoActor29TalkAnimStep_Struct { f32 unk0; s32 unk4; };
extern struct demoActor29TalkAnimStep_Struct D_801DAC90[];
extern f64 D_801DD430;
u64 D_801E11E0[1];
extern u32 D_801E11E8;

#undef D_801DAC90
#undef D_801E11E8
#undef func_80034C24
#undef demoTimeGetMicros
#define D_801DAC90 D_801DAC90__demoActor29TalkAnimStep_1aa8ff29
#define D_801E11E8 D_801E11E8__demoActor29TalkAnimStep_1aa8ff29
#define func_80034C24 func_80034C24__demoActor29TalkAnimStep_1aa8ff29
#define demoTimeGetMicros demoTimeGetMicros__demoActor29TalkAnimStep_1aa8ff29
#define demoActor29TalkAnimStep_Struct demoActor29TalkAnimStep_Struct__demoActor29TalkAnimStep_1aa8ff29
extern u64 demoTimeGetMicros();
extern f64 func_80034C24();
struct demoActor29TalkAnimStep_Struct { f32 unk0; s32 unk4; };
extern struct demoActor29TalkAnimStep_Struct D_801DAC90[];
u64 D_801E11E0[1];
extern u32 D_801E11E8;

void demoActor29TalkAnimStep(void *arg0) {
    u64 d;

    d = demoTimeGetMicros() - D_801E11E0[0];
    if ((f64)D_801DAC90[D_801E11E8].unk0 <= func_80034C24(d) / (1e+06)) {
        if (D_801DAC90[D_801E11E8].unk4 == 0) goto c0;
        if (D_801DAC90[D_801E11E8].unk4 != 1) goto end;
        goto c1;
    c0:
        if (D_801DAC84 != 0) {
            objSetSeg9FromKind(arg0, 0x28, 4);
        } else {
            objSetSeg9FromKind(arg0, 0x28, 0);
        }
        goto end;
    c1:
        if (D_801DAC84 != 0) {
            objSetSeg9FromKind(arg0, 0x28, 5);
        } else {
            objSetSeg9FromKind(arg0, 0x28, 2);
        }
    end:
        D_801E11E8++;
        if (D_801E11E8 >= 0xF) {
            D_801E11E0[0] = demoTimeGetMicros();
        }
        D_801E11E8 = D_801E11E8 % 15;
    }
}
#undef D_801DAC90
#undef D_801E11E8
#undef func_80034C24
#undef demoTimeGetMicros
#undef demoActor29TalkAnimStep_Struct
#define D_801DAC90 D_801DAC90__demoActor29TalkAnimStep
#define D_801E11E8 D_801E11E8__demoActor29TalkAnimStep
#define func_80034C24 func_80034C24__demoActor29TalkAnimStep
#define demoTimeGetMicros demoTimeGetMicros__demoActor29TalkAnimStep
#undef D_801DAC90
#undef D_801DD430
#undef D_801E11E8
#undef func_80034C24
#undef demoTimeGetMicros

/* Readonly constants retained after the last ASM donor became C. */

/* Readonly diagnostics, formerly D_801DD400.s. */
const u8 D_801DD400[0x30] =
    "SPRITE heapSpr= %d.\n\000\000\000\000"
    "FREE SPRITE DOBJ.\n\000\000"
    "\000\000\000";
/* hh-owned-pool demoActor29TalkAnimStep 801DD430 801DD438 */
