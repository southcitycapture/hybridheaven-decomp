#include "common.h"


typedef struct playerObjDropToGround_Struct {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} playerObjDropToGround_Struct;

typedef struct playerObjDropToGround_Mid {
    u8 pad0[0x2C];
    playerObjDropToGround_Struct *unk2C;
} playerObjDropToGround_Mid;

typedef struct playerObjDropToGround_Outer {
    u8 pad0[0x24];
    playerObjDropToGround_Mid *unk24;
} playerObjDropToGround_Outer;

extern void playerColSnapToGround(f32, f32, f32, void *, void *, void *);

void playerObjDropToGround(playerObjDropToGround_Outer *arg0) {
    playerObjDropToGround_Struct *temp_v0;

    temp_v0 = arg0->unk24->unk2C;
    temp_v0->unk8 = temp_v0->unk8 - 20.0f;
    temp_v0 = arg0->unk24->unk2C;
    playerColSnapToGround(temp_v0->unk4, temp_v0->unk8 + 40.0f, temp_v0->unkC, &temp_v0->unk4, &temp_v0->unk8, &temp_v0->unkC);
}

extern u8 gGameWork[];


typedef struct playerHitSpheres_StructN { u8 pad[4]; f32 x; f32 y; f32 z; u8 pad2[2]; s16 unk12; } playerHitSpheres_StructN;
typedef struct playerHitSpheres_StructM { u8 pad[0x2C]; playerHitSpheres_StructN *unk2C; } playerHitSpheres_StructM;
typedef struct playerHitSpheres_StructG {
    u8 pad0[0xDC];
    u8 *unkDC;
    playerHitSpheres_StructM *unkE0;
    u8 pad1[0x18E - 0xE4];
    u16 unk18E;
    u8 pad2[0xEF0 - 0x190];
    u16 unkEF0;
} playerHitSpheres_StructG;
extern f32 mathVec3Dist();
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern playerHitSpheres_StructM *D_801BBCD0;
#define GG ((playerHitSpheres_StructG *)&gGameWork)

s32 playerHitSpheres(f32 arg0, f32 arg1, f32 arg2, f32 arg3) {
    u8 res;
    f32 fs2;
    s8 i;
    Vec3f sp80[3];
    Vec3f sp74;
    playerHitSpheres_StructM *m;

    res = 0;
    fs2 = (u32)GG->unkDC[0x4D] * 0.25;
    if (GG->unkDC == NULL) {
        return 0;
    }
    if (GG->unkEF0 & 0x3050) {
        return 0;
    }
    if (GG->unk18E != 0) {
        return 0;
    }
    sp74.x = arg0;
    sp74.y = arg1;
    sp74.z = arg2;
    if (GG->unkEF0 == 0x100) {
        i = 0;
        m = GG->unkE0;
        do {
            sp80[i].x = (mathSinTbl13(m->unk2C->unk12) + (m = GG->unkE0, 0.0f)) * ((f32)(i - 1) * fs2) + m->unk2C->x;
            sp80[i].y = m->unk2C->y + fs2 * 0.5;
            sp80[i].z = (mathCosTbl13(m->unk2C->unk12) + (m = GG->unkE0, 0.0f)) * ((f32)(i - 1) * fs2) + m->unk2C->z;
            i++;
        } while (i < 3);
    } else {
        m = D_801BBCD0;
        i = 0;
        do {
            sp80[i].x = m->unk2C->x;
            sp80[i].y = m->unk2C->y + fs2 * (i + 1);
            sp80[i].z = m->unk2C->z;
            i++;
        } while (i < 3);
    }
    i = 0;
    do {
        if (mathVec3Dist(sp80[i], sp74) < fs2 + arg3) {
            switch (i) {
            case 0:
                res |= 1;
                break;
            case 1:
                res |= 2;
                break;
            case 2:
                res |= 4;
                break;
            }
        }
        i++;
    } while (i < 3);
    return res;
}

#define playerModelReady playerModelReady__playerInit
#define playerInitStartPose playerInitStartPose__playerInit

struct playerInit_StructActor {
    u8 pad[0x35];
    u8 unk35;
    u16 unk36;
};
extern void *modelCreate(void *, u16, u8, u8, s32);
extern u8 D_801E0960[];
extern void *gobjCreateChild(void *, void *);
void playerModelReady();
void playerInitStartPose();

#define F4 (*(u8 *)((u8 *)&gGameWork + 0xF4))
#define F7 (*(u8 *)((u8 *)&gGameWork + 0xF7))
#define C104 (*(u16 *)((u8 *)&gGameWork + 0x104))

void playerInit(struct playerInit_StructActor *arg0, s32 arg1) {
    s32 state;

    arg0->unk35 = C104;
    C104++;
    if (F7 >= 4) {
        F7 = 0;
    }
    state = F7;
    if (state != 0) {
        if (state == 1) goto c1;
        if (state == 2) goto c2;
        if (state != 3) goto done;
        goto c3;
    }
    arg0->unk36 = F4 ? 0x11C : 0x29;
    goto e1;
c1:
    arg0->unk36 = F4 ? 0x11B : 0x2C;
e1:
    goto e2;
c2:
    arg0->unk36 = F4 ? 0x2D : 0x2D;
e2:
    goto done;
c3:
    arg0->unk36 = F4 ? 0x50 : 0x50;
done:
    modelCreate(arg0, arg0->unk36, 0, 0, playerModelReady);
    playerInitStartPose((void *)arg0, arg1);
    gobjCreateChild(arg0, D_801E0960);
}
#undef playerModelReady
#undef playerInitStartPose

#define playerSelectControl playerSelectControl__playerModelReady

struct playerModelReady_StructGlobal {
    u8 pad0[4];
    u16 unk4;
    u8 pad6[0xEF0 - 6];
    u16 unkEF0;
    u8 padEF2[0xEFC - 0xEF2];
    s32 unkEFC;
};
struct playerModelReady_StructActor {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0xE];
    u8 unk3E;
    u8 unk3F;
    u8 pad40[0xC];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
    u8 pad50[4];
    s32 unk54;
};
extern u8 D_801E0BD0[];
extern void gobjSetMidProc(void *, void *);
extern void gobjSetPausable(s32);
extern void playerProbeSetPoints(void *, s32);
extern s32 roomGetEntryKind(void);
extern void savePointLoadStart();
struct playerSelectControl_Outer;
extern void playerSelectControl(struct playerSelectControl_Outer *, s32);

void playerModelReady(struct playerModelReady_StructActor *arg0, s32 arg1) {
    if ((((struct playerModelReady_StructGlobal *)&gGameWork)->unk4 == 0x4D) ||
        (((struct playerModelReady_StructGlobal *)&gGameWork)->unk4 == 0x50) ||
        (((struct playerModelReady_StructGlobal *)&gGameWork)->unk4 == 0x51)) {
        gobjCreateChild(arg0, D_801E0BD0);
    }
    arg0->unk3E = 5;
    arg0->unk3F = 0;
    arg0->unk2C |= 0x3E0;
    arg0->unk4C = 3;
    arg0->unk4D = 0x12;
    arg0->unk4E = 3;
    arg0->unk4F = 1;
    ((struct playerModelReady_StructGlobal *)&gGameWork)->unkEFC = 0xE7F;
    if (((struct playerModelReady_StructGlobal *)&gGameWork)->unkEF0 & 0x100) {
        arg0->unk54 = 0xF181;
    } else {
        arg0->unk54 = ((struct playerModelReady_StructGlobal *)&gGameWork)->unkEFC;
    }
    playerProbeSetPoints(arg0, 0);
    gobjSetPausable((s32)arg0);
    if (roomGetEntryKind() == 0x18) {
        gobjSetMidProc(arg0, (void *)savePointLoadStart);
        return;
    }
    gobjSetMidProc(arg0, (void *)playerSelectControl);
}
#undef playerSelectControl


struct playerSelectControl_Inner {
    u8 pad[0x18];
    u16 unk18;
};

struct playerSelectControl_Outer {
    u8 pad[0x5C];
    struct playerSelectControl_Inner *unk5C;
};

extern u16 D_801BCAE0;
extern u8 D_8013ADD4[];
extern u8 D_801C1970[];
extern u8 D_801E5010[];
extern void playerResumeStart();

extern void battleFighterInit();
void playerSelectControl(struct playerSelectControl_Outer *arg0, s32 arg1) {
    struct playerSelectControl_Inner *temp_v1;
    s32 temp_v0;

    temp_v1 = arg0->unk5C;
    temp_v0 = temp_v1->unk18 & 0x3000;
    if (temp_v0 == 0) {
        goto case0;
    }
    if (temp_v0 == 0x1000) {
        goto case1000;
    }
    if (temp_v0 == 0x2000) {
        return;
    }
    if (temp_v0 != 0x3000) {
        goto deflt;
    }
    goto case3000;
case0:
    if (D_801BCAE0 & 0x40) {
        gobjSetMidProc(arg0, playerResumeStart);
        return;
    }
    gobjSetMidProc(arg0, D_801E5010);
    return;
case1000:
    gobjSetMidProc(arg0, battleFighterInit);
    return;
case3000:
    gobjSetMidProc(arg0, D_801C1970);
    return;
deflt:
    gobjSetMidProc(arg0, D_8013ADD4);
}


typedef struct playerInitStartPose_StructV { s32 a, b, c; } playerInitStartPose_StructV;
typedef struct playerInitStartPose_StructN { u8 pad[0x1C]; playerInitStartPose_StructV v; } playerInitStartPose_StructN;
extern s32 evtFlagTest(s32);
extern s32 itemGetCount(s32, s32);
extern void playerDemoCamSetMode(s32);
extern playerInitStartPose_StructV D_801E0BF4;
extern playerInitStartPose_StructV D_801E0C00;
extern playerInitStartPose_StructV D_801E0C0C;
extern playerInitStartPose_StructV D_801E0C18;
extern s16 gPlayerCamOrbitTimer;

typedef struct playerInitStartPose_StructD {
    u8 pad0[4];
    u16 unk4;
    u8 pad6[0x3A6 - 6];
    u8 unk3A6;
    u8 pad3A7[0xEF0 - 0x3A7];
    u16 unkEF0;
    u16 unkEF2;
} playerInitStartPose_StructD;
#define DD ((playerInitStartPose_StructD *)&gGameWork)
#define U4 (DD->unk4)
#define EF0 (DD->unkEF0)
#define EF2 (DD->unkEF2)
#define B3A6 (DD->unk3A6)

typedef struct playerInitStartPose_StructO { u8 pad[0x5C]; playerInitStartPose_StructN *unk5C; } playerInitStartPose_StructO;

void playerInitStartPose(playerInitStartPose_StructO *arg0, s32 arg1) {
    playerInitStartPose_StructN *sp1C;
    u32 v;

    sp1C = arg0->unk5C;
    v = U4;
    if (v == 0x12) {
        EF2 |= 0x200;
    }
    if (v == 0) {
        if (itemGetCount(0x27, 0) == 0) goto b10;
        v = U4;
    }
    if (v == 0xA) {
        if (evtFlagTest(0x46) == 0) goto b10;
        v = U4;
    }
    if (v == 0x32) {
        if (evtFlagTest(0x148) == 0) {
b10:
            playerDemoCamSetMode(0);
            sp1C->v = D_801E0C18;
            EF2 = 0x80;
            EF0 = 0x40;
            return;
        }
    }
    if (EF2 & 0x100) {
        if (U4 != 0x11 || B3A6 != 0x13) {
            playerDemoCamSetMode(5);
        } else {
            playerDemoCamSetMode(0);
        }
        sp1C->v = D_801E0C00;
        EF2 = 0;
        EF0 = 0x100;
    } else if (EF2 & 0x200) {
        sp1C->v = D_801E0C0C;
        gPlayerCamOrbitTimer = 0;
        EF2 = 0;
        EF0 |= 0x100;
    } else {
        playerDemoCamSetMode(0);
        sp1C->v = D_801E0BF4;
        EF0 = 0x80;
    }
}

extern u16 D_801E4040;
extern s32 D_801E4054;
extern s32 D_801E4058;


struct playerStateSave_Fwd;
extern struct playerStateSave_Fwd D_801E4048;
struct playerStateSave_StructV {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
struct playerStateSave_StructB {
    u8 pad[0x2C];
    s32 unk2C;
    u8 pad2[0x54 - 0x30];
    s32 unk54;
    u8 pad3[4];
    struct playerStateSave_StructC *unk5C;
};
struct playerStateSave_StructC {
    u8 pad[0x1C];
    struct playerStateSave_StructV unk1C;
};
#define B (*(struct playerStateSave_StructB **)(gGameWork + 0xDC))

void playerStateSave(void) {
    struct playerStateSave_StructC *c;

    c = B->unk5C;
    D_801E4058 = B->unk2C;
    D_801E4040 = *(u16 *)(gGameWork + 0xEF0);
    *(struct playerStateSave_StructV *)&D_801E4048 = c->unk1C;
    D_801E4054 = B->unk54;
}

#define D_801E4048 D_801E4048__playerStateRestore
#define playerInitStartPose_StructD playerInitStartPose_StructD__playerStateRestore
#define playerStateSave_StructB playerStateSave_StructB__playerStateRestore
#define playerStateSave_StructC playerStateSave_StructC__playerStateRestore
#define playerStateSave_StructV playerStateSave_StructV__playerStateRestore
extern u8 gProcDobjs[];
extern struct playerStateRestore_Struct D_801E4048;
typedef struct playerInitStartPose_StructD {
    u8 pad0[4];
    u16 unk4;
    u8 pad6[0x3A6 - 6];
    u8 unk3A6;
    u8 pad3A7[0xEF0 - 0x3A7];
    u16 unkEF0;
    u16 unkEF2;
} playerInitStartPose_StructD;
#define DD ((playerInitStartPose_StructD *)&gGameWork)
#define EF0 (DD->unkEF0)
struct playerStateSave_StructV {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
struct playerStateSave_StructC {
    u8 pad[0x1C];
    struct playerStateSave_StructV unk1C;
};
struct playerStateSave_StructB {
    u8 pad[0x2C];
    s32 unk2C;
    u8 pad2[0x54 - 0x30];
    s32 unk54;
    u8 pad3[4];
    struct playerStateSave_StructC *unk5C;
};


struct playerStateRestore_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
typedef struct playerStateRestore_Struct playerStateRestore_Struct;

typedef struct playerStateRestore_Outer {
    u8 pad[0x5C];
    struct playerStateSave_StructC *unk5C;
} playerStateRestore_Outer;

extern s32 gobjCollectDobjs(void *);
extern void humanoidSetBodyMotion(void *, struct playerStateRestore_Struct);
extern playerStateRestore_Outer *D_801BBCCC;

void playerStateRestore(void) {
    struct playerStateSave_StructC *sp1C;
    struct playerStateSave_StructV *temp_v0;

    sp1C = D_801BBCCC->unk5C;
    gobjCollectDobjs(D_801BBCCC);
    ((struct playerStateSave_StructB *)((s32 *)gGameWork)[0xDC / 4] )->unk2C = D_801E4058;
    EF0 = D_801E4040;
    temp_v0 = &sp1C->unk1C;
    *(struct playerStateRestore_Struct *)temp_v0 = D_801E4048;
    humanoidSetBodyMotion(gProcDobjs, *(struct playerStateRestore_Struct *)temp_v0);
    ((struct playerStateSave_StructB *)((s32 *)gGameWork)[0xDC / 4])->unk54 = D_801E4054;
    playerProbeSetPoints(*(void **)(gGameWork + 0xDC), 0);
}
#undef D_801E4048
#undef playerInitStartPose_StructD
#undef playerStateSave_StructB
#undef playerStateSave_StructC
#undef playerStateSave_StructV

#define D_801E0BF4 D_801E0BF4__playerStateReset
#define humanoidSetBodyMotion humanoidSetBodyMotion__playerStateReset
#define playerInitStartPose_StructN playerInitStartPose_StructN__playerStateReset
#define playerInitStartPose_StructO playerInitStartPose_StructO__playerStateReset
#define playerInitStartPose_StructV playerInitStartPose_StructV__playerStateReset
#define playerStateRestore_Struct playerStateRestore_Struct__playerStateReset
typedef struct playerInitStartPose_StructV { s32 a, b, c; } playerInitStartPose_StructV;
extern playerInitStartPose_StructV D_801E0BF4;
typedef struct playerStateRestore_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} playerStateRestore_Struct;
extern void humanoidSetBodyMotion(void *, playerStateRestore_Struct);
typedef struct playerInitStartPose_StructN { u8 pad[0x1C]; playerInitStartPose_StructV v; } playerInitStartPose_StructN;
typedef struct playerInitStartPose_StructO { u8 pad[0x5C]; playerInitStartPose_StructN *unk5C; } playerInitStartPose_StructO;


void playerStateReset(void) {
    playerInitStartPose_StructN *sp1C;

    sp1C = ((playerInitStartPose_StructO *)*(void **)((u8 *)&gGameWork + 0xDC))->unk5C;
    gobjCollectDobjs(*(void **)((u8 *)&gGameWork + 0xDC));
    *(s32 *)(*(u8 **)((u8 *)&gGameWork + 0xDC) + 0x2C) = 0x3E0;
    *(u16 *)((u8 *)&gGameWork + 0xEF0) = 0x80;
    sp1C->v = D_801E0BF4;
    humanoidSetBodyMotion(&gProcDobjs, *(playerStateRestore_Struct *)&sp1C->v);
    *(s32 *)(*(u8 **)((u8 *)&gGameWork + 0xDC) + 0x54) = *(s32 *)((u8 *)&gGameWork + 0xEFC);
    playerProbeSetPoints(*(void **)((u8 *)&gGameWork + 0xDC), 0);
}
#undef D_801E0BF4
#undef humanoidSetBodyMotion
#undef playerInitStartPose_StructN
#undef playerInitStartPose_StructO
#undef playerInitStartPose_StructV
#undef playerStateRestore_Struct

/* Readonly diagnostics, formerly D_801E2EE0.s. */
const u8 D_801E2EE0[0xC4] =
    "process(p1_init)\n\000\000\000"
    "process(p1_init1)\n\000\000"
    "start_status %x\n\000\000\000\000"
    "\245\327\245\354\245\244\245\344\241\274\276\365\302\326\245\273\241\274\245\326\241\252\241\252\n\000\000\000"
    "\245\327\245\354\245\244\245\344\241\274\276\365\302\326\245\355\241\274\245\311\241\252\241\252\n\000\000\000"
    "\245\327\245\354\245\244\245\344\241\274\276\365\302\326\245\352\245\273\245\303\245\310\241\252\241\252\n\000"
    "Sound Change! %x\n\000\000\000"
    "\245\250\245\354\245\331\241\274\245\277\245\253\245\341\245\351\306\260\272\356\263\253\273\317\241\252\241\252\n\000\000";

#define playerProbeDebugMain playerProbeDebugMain__playerProbeDebugInit

struct playerProbeDebugInit_Obj {
    u8 pad[0x12];
    s16 unk12;
    u8 pad2[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
};
struct playerProbeDebugInit_Node {
    u8 pad[0x30];
    struct playerProbeDebugInit_Obj *unk30;
};
struct playerProbeDebugMain_Node;
void playerProbeDebugMain(s32 arg0, struct playerProbeDebugMain_Node **arg1);
extern void *dobjCreate(s32, void *);
extern void objSetDobjKindModel(void *, s32, u16, u16);
extern u16 D_801E0BE4[];
extern u16 D_801E0C24[];

extern s32 gobjCollectDobjs(void *);
void playerProbeDebugInit(void *arg0, struct playerProbeDebugInit_Node **arg1) {
    extern void gobjSetMidProc(void *, void *);
    s8 i;
    u16 *p;
    f32 k;

    for (i = 0; i < 0x10; i++) {
        dobjCreate(arg0, D_801E0BE4);
    }
    gobjCollectDobjs(arg0);
    for (i = 0; i < 0x10; i++) {
        p = (u16 *)((u8 *)D_801E0C24 + i * 6);
        objSetDobjKindModel(arg0, i, p[0], p[1]);
    }
    k = 0.00100000005f;
    for (i = 0; i < 0x10; i++) {
        arg1[i]->unk30->unk18 = k;
        arg1[i]->unk30->unk1C = k;
        arg1[i]->unk30->unk20 = k;
        arg1[i]->unk30->unk12 = 0;
    }
    gobjSetMidProc(arg0, playerProbeDebugMain);
}
#undef playerProbeDebugMain



struct playerProbeDebugMain_StructObj {
    u8 pad[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
};

struct playerProbeDebugMain_Node {
    u8 pad[0x30];
    struct playerProbeDebugMain_StructObj *unk30;
};

void playerProbeDebugMain(s32 arg0, struct playerProbeDebugMain_Node **arg1)
{
    s32 temp_v1;
    s8 var_v0;
    struct playerProbeDebugMain_Node **temp_a0;
    u8 *temp_a2;
    u8 *base;

    base = gGameWork;
    for (var_v0 = 0; var_v0 < 0x10; var_v0++) {
        temp_v1 = var_v0 * 4;
        temp_a0 = (struct playerProbeDebugMain_Node **) ((u8 *) arg1 + temp_v1);
        temp_a2 = base + temp_v1;
        (*temp_a0)->unk30->unk4 = *(f32 *) (temp_a2 + 0xE00);
        (*temp_a0)->unk30->unk8 = *(f32 *) (temp_a2 + 0xE40);
        (*temp_a0)->unk30->unkC = *(f32 *) (temp_a2 + 0xE80);
    }
}

struct obj046Init_Struct3 { u8 pad[0x24]; s32 unk24; };
struct obj046Init_Struct4 { u8 pad[0x4]; f32 unk4; f32 unk8; f32 unkC; };
struct obj046Init_Struct5 { u8 pad[0x2C]; struct obj046Init_Struct4 *unk2C; };
struct obj046Init_Struct2 {
    u8 pad0[0xDC];
    struct obj046Init_Struct3 *unkDC;
    struct obj046Init_Struct5 *unkE0;
    u8 pad1[0xF5 - 0xE4];
    u8 unkF5;
    u8 pad2[0xEF0 - 0xF6];
    u16 unkEF0;
    u8 pad3[3];
    u8 unkEF5;
    u8 pad4[2];
    s32 unkEF8;
};
#define g ((struct obj046Init_Struct2 *)&gGameWork)

extern void sndPlayMusic(u16);
extern s32 sndIsPlaying(u16);
extern u8 D_801E0C84;
extern u8 B_801E0C84;
extern f32 func_8002FC20(f32);
#undef g

struct obj043Main_Pos { u8 pad[4]; f32 x; f32 y; f32 z; };
struct obj043Main_E { u8 pad0[6]; s16 unk6; s16 unk8; s16 unkA; s16 unkC; u8 pad1[4]; u16 unk12; u8 pad2[0x20 - 0x14]; };
struct obj043Main_Arg { u8 pad0[0x38]; struct obj043Main_E *unk38; };
struct obj043Main_B { u8 pad[0x2C]; struct obj043Main_Pos *unk2C; };
struct obj043Main_A { u8 pad[0x24]; s32 unk24; };
struct obj043Main_G { u8 pad[0x2C]; u16 unk2C; u8 pad2[0xDC-0x2E]; struct obj043Main_A *unkDC; struct obj043Main_B *unkE0; u8 pad3[0xF5-0xE4]; u8 unkF5; };

void obj043Main(struct obj043Main_Arg *arg0, s32 arg1) {
    f32 v[4];
    f32 dx, dy, dz;
    f32 d;
    s8 i;
    struct obj043Main_Pos *p;

    if (((struct obj043Main_G *)&gGameWork)->unkDC != NULL) {
      if (((struct obj043Main_G *)&gGameWork)->unkDC->unk24 != 0 && ((struct obj043Main_G *)&gGameWork)->unkF5 != 0) {
        if (((struct obj043Main_G *)&gGameWork)->unk2C == 4) {
            for (i = 1; (f32)arg0->unk38[i].unk6 / 10.0 != 0.0; i++) {
                v[0] = (f32)arg0->unk38[i].unk6 / 10.0;
                v[1] = (f32)arg0->unk38[i].unk8 / 10.0;
                v[2] = (f32)arg0->unk38[i].unkA / 10.0;
                p = ((struct obj043Main_G *)&gGameWork)->unkE0->unk2C;
                dz = p->z - v[2];
                dx = p->x - v[0];
                dy = p->y - v[1];
                d = func_8002FC20(dz * dz + (dx * dx + dy * dy));
                if (!(d < (f32)arg0->unk38[i].unkC)) goto next;
                if (D_801E0C84 == 0 && sndIsPlaying(arg0->unk38[i].unk12) == 0) {
                    sndPlayMusic(arg0->unk38[i].unk12);
                    B_801E0C84 = 1;
                }
                return;
next:;
            }
        }
        D_801E0C84 = 0;
      }
    }
}

#define playerStepFxMain playerStepFxMain__playerStepFxInit

extern void playerFxResetColor(void);
extern void playerStepFxMain();

void playerStepFxInit(s32 arg0, s32 arg1) {
    playerFxResetColor();
    gobjSetPausable(arg0);
    gobjSetMidProc(arg0, (void *) playerStepFxMain);
}
#undef playerStepFxMain




typedef struct playerStepFxMain_Obj {
    u8 pad0[4];
    f32 x;
    f32 y;
    f32 z;
    u8 pad10[2];
    s16 unk12;
} playerStepFxMain_Obj;
typedef struct playerStepFxMain_Mid {
    u8 pad0[0x2C];
    playerStepFxMain_Obj *unk2C;
} playerStepFxMain_Mid;
typedef struct playerStepFxMain_Anim {
    u32 id;
    u16 frame;
} playerStepFxMain_Anim;
typedef struct playerStepFxMain_Inner {
    f32 x;
    f32 y;
    u8 pad8[0x1C - 8];
    playerStepFxMain_Anim aa[1];
    f32 speed;
} playerStepFxMain_Inner;
typedef struct playerStepFxMain_Top {
    u8 pad0[0x5C];
    playerStepFxMain_Inner *unk5C;
} playerStepFxMain_Top;
typedef struct playerStepFxMain_G {
    u8 pad0[4];
    u16 unk4;
    u8 pad6[0xDC - 6];
    playerStepFxMain_Top *unkDC;
    playerStepFxMain_Mid *unkE0;
    u8 padE4[0x35B - 0xE4];
    u8 unk35B;
} playerStepFxMain_G;
typedef struct playerStepFxMain_Pair {
    f32 x;
    f32 y;
} playerStepFxMain_Pair;
typedef struct playerStepFxMain_Init {
    playerStepFxMain_Pair e[3];
} playerStepFxMain_Init;
extern playerStepFxMain_Init D_801E0C88;
extern u8 randInt(s32);
extern s32 playerColLineTest(f32, f32, f32, f32, f32, f32);
extern s32 playerFxSpawn(f32, f32, f32, f32, f32, f32, f32, s32, s32, s32, s32, s32, s32, s32, s32, f32, s32, s32);
#define GX ((playerStepFxMain_G *)&gGameWork)
#define ANG (GX->unkE0->unk2C->unk12)

#define P (GX->unkE0->unk2C)
#define SMOKE(s) \
    p = P; \
    playerFxSpawn(p->x, p->y + 3.0, p->z, 0.0f, 0.0f, 0.0f, 0.0f, 0xA0, 0xA0, 0xA0, 0x80, 0x80, 0x80, 0x50, -1, s, 0, 0)
#define DUST(off, d) \
    p = P; \
    playerFxSpawn(mathSinTbl13(ANG + off) * d + p->x, s2->y + p->y, mathCosTbl13(ANG + off) * d + p->z, 0.0f, 0.0f, 0.0f, 0.0f, 0x80, 0x80, 0x80, 0x80, 0x80, 0x80, 0x96, -2, s2->x, 1, 0)
#define ANGS(off) \
    fs2 = mathSinTbl13(ANG + (off)); \
    fs1 = mathCosTbl13(ANG + (off)); \
    fs0 = mathSinTbl13(ANG + (off)); \
    t0 = mathCosTbl13(ANG + (off)); \
    p = P
#define SPARK(off, d, v) ANGS(off); SPARK2(d, v)
#define SPARK2(d, v) \
    playerFxSpawn(fs2 * d + p->x, s2->y + p->y, fs1 * d + p->z, fs0 * v, 0.0f, t0 * v, 0.0f, 0x80, 0x80, 0x80, 0x80, 0x80, 0x80, 0x96, -2, s2->x, 1, 0)

void playerStepFxMain(s32 arg0, s32 arg1) {
    playerStepFxMain_Obj *p;
    playerStepFxMain_Inner *s2;
    f32 spEC;
    u8 spEB;
    playerStepFxMain_Init spD0;
    playerStepFxMain_Anim *anim;
    f32 fs0;
    f32 fs1;
    f32 fs2;
    f32 t0;
    u8 i;
    s16 a;
#define DPRINT(args) ((void)(args))

    s2 = GX->unkDC->unk5C;
    spEC = s2->speed;
    spD0 = D_801E0C88;
    p = P;
    if (playerColLineTest(p->x, p->y + 0.5, p->z, p->x, p->y - 1.0, p->z) == 0) {
        fs2 = mathSinTbl13(ANG);
        fs1 = mathCosTbl13(ANG);
        fs0 = mathSinTbl13(ANG);
        t0 = mathCosTbl13(ANG);
        if (p = P, playerColLineTest(fs2 * 5.00 + p->x, p->y + 0.5, fs1 * 5.00 + p->z, fs0 * 5.00 + p->x, p->y - 1.0, t0 * 5.00 + p->z) == 0) {
            return;
        }
    }
    if (spEC == 5.0) {
        DPRINT((spEC)); /* stripped debug print */
    }
#undef DPRINT
    if (((GX->unk4 == 0x4D || GX->unk4 == 0x50) && GX->unk35B >= 2) || (GX->unk4 == 0x51 && GX->unk35B == 2)) {
        spEB = randInt(3);
        anim = &s2->aa[0];
        s2 = 0;
        switch (anim->id) {
        case 0x1680002:
            if (anim->frame == (u16)(13.0f * spEC)) {
                SMOKE(0.02f);
            }
            break;
        case 0x168003E:
            if (anim->frame == (u16)(10.0f * spEC) || anim->frame == (u16)(28.0f * spEC)) {
                fs0 = mathSinTbl13(ANG);
                t0 = mathCosTbl13(ANG);
                p = P;
                playerFxSpawn(2.0 * fs0 + p->x, p->y + 3.0, 2.0 * t0 + p->z, 0.0f, 0.0f, 0.0f, 0.0f, 0xA0, 0xA0, 0xA0, 0x80, 0x80, 0x80, 0x50, -1, 0.02f, 0, 0);
            }
            break;
        case 0x168003F:
            if (anim->frame == (u16)(9.0f * spEC) || anim->frame == (u16)(18.0f * spEC)) {
                fs0 = mathSinTbl13(ANG + 0x100);
                t0 = mathCosTbl13(ANG + 0x100);
                s2 = (void *)&spD0.e[spEB];
                p = P, playerFxSpawn(fs0 * 3.0 + p->x, s2->y + p->y, t0 * 3.0 + p->z, 0.0f, 0.0f, 0.0f, 0.0f, 0x80, 0x80, 0x80, 0x80, 0x80, 0x80, 0x96, -2, s2->x, 1, 0);
                SMOKE(0.02f);
            }
            if (anim->frame == (u16)(6.0f * spEC) || anim->frame == (u16)(15.0f * spEC)) {
                s2 = (void *)&spD0.e[spEB];
                fs0 = mathSinTbl13(ANG - 0x100);
                t0 = mathCosTbl13(ANG - 0x100);
                p = P, playerFxSpawn(fs0 * 3.0 + p->x, s2->y + p->y, t0 * 3.0 + p->z, 0.0f, 0.0f, 0.0f, 0.0f, 0x80, 0x80, 0x80, 0x80, 0x80, 0x80, 0x96, -2, s2->x, 1, 0);
                SMOKE(0.02f);
            }
            break;
        case 0x1680040:
        case 0x168004E:
            if (anim->frame == (u16)(8.0f * spEC) || anim->frame == (u16)(17.0f * spEC)) {
                ANGS(0x280);
                s2 = (void *)&spD0.e[spEB];
                SPARK2(3.0, 0.3);
            }
            if (anim->frame == (u16)(9.0f * spEC) || anim->frame == (u16)(18.0f * spEC)) {
                s2 = (void *)&spD0.e[spEB];
                SPARK(0x100, 7.0, 0.5);
                SMOKE(0.02f);
            }
            if (anim->frame == (u16)(10.0f * spEC) || anim->frame == (u16)(19.0f * spEC)) {
                s2 = (void *)&spD0.e[spEB];
                SPARK(0x400, 3.0, 0.3);
            }
            if (anim->frame == (u16)(5.0f * spEC) || anim->frame == (u16)(14.0f * spEC)) {
                s2 = (void *)&spD0.e[spEB];
                SPARK(-0x280, 3.0, 0.3);
            }
            if (anim->frame == (u16)(6.0f * spEC) || anim->frame == (u16)(15.0f * spEC)) {
                s2 = (void *)&spD0.e[spEB];
                SPARK(-0x100, 7.0, 0.5);
                SMOKE(0.02f);
            }
            if (anim->frame == (u16)(7.0f * spEC) || anim->frame == (u16)(16.0f * spEC)) {
                s2 = (void *)&spD0.e[spEB];
                SPARK(-0x400, 3.0, 0.3);
            }
            break;
        case 0x1680015:
            if (anim->frame == (u16)(10.0f * spEC) || anim->frame == (u16)(30.0f * spEC)) {
                SMOKE(0.05f);
            }
        case 0x1680017:
        case 0x1680037:
        case 0x1680038:
            if (randInt(0x1E) == 0) {
                SMOKE(0.05f);
            }
            break;
        case 0x168004C:
            s2 = (void *)&spD0.e[spEB];
            for (i = 0; i < 3; i++) {
                a = (randInt(9) << 8) - 0x400;
                SPARK(a, 3.0, 0.5);
            }
            if (randInt(2) == 0) {
                SMOKE(0.02f);
            }
            break;
        case 0x1900045:
        case 0x1900046:
        case 0x1900047:
        case 0x1900048:
        case 0x1900049:
        case 0x190004A:
        case 0x190004B:
        case 0x190004C:
        case 0x190006A:
        case 0x190006B:
        case 0x190006D:
        case 0x190006E:
        case 0x190006F:
        case 0x1900070:
        case 0x1900071:
        case 0x1900072:
            if (anim->frame < (u16)(5.0f * spEC)) {
                if (randInt(3) == 0) {
                    SMOKE(0.02f);
                }
                s2 = (void *)&spD0.e[spEB];
                for (i = 0; i < 4; i++) {
                    a = randInt(0x20) << 8;
                    SPARK(a, 5.0, 0.5);
                }
            }
            break;
        case 0x168004D:
        case 0x1680050:
        case 0x1680051:
        case 0x1680052:
            if (anim->frame < (u16)(5.0f * spEC)) {
                if (randInt(2) == 0) {
                    SMOKE(0.02f);
                }
                s2 = (void *)&spD0.e[spEB];
                for (i = 0; i < 4; i++) {
                    a = randInt(0x20) << 8;
                    SPARK(a, 2.0, 0.3);
                }
            }
        case 0x1680058:
        default:
            if (randInt(0x1E) == 0) {
                SMOKE(0.02f);
            }
            break;
        }
    }
}

#define gGameWork gGameWork__obj046Init
#define obj046Init_Struct2 obj046Init_Struct2__obj046Init
#define obj046Init_Struct3 obj046Init_Struct3__obj046Init
#define obj046Init_Struct4 obj046Init_Struct4__obj046Init
#define obj046Init_Struct5 obj046Init_Struct5__obj046Init
#define obj046Main obj046Main__obj046Init
struct playerIsReady_StructB {
    u8 pad[0x63];
    u8 unk63;
};
struct playerIsReady_StructA {
    u8 pad[0xDC];
    struct playerIsReady_StructB *unkDC;
    s32 unkE0;
};
extern struct playerIsReady_StructA gGameWork;


struct obj046Init_Struct3 { u8 pad[0x24]; s32 unk24; };
struct obj046Init_Struct4 { u8 pad[0x4]; f32 unk4; f32 unk8; f32 unkC; };
struct obj046Init_Struct5 { u8 pad[0x2C]; struct obj046Init_Struct4 *unk2C; };
struct obj046Init_Struct2 {
    u8 pad0[0xDC];
    struct obj046Init_Struct3 *unkDC;
    struct obj046Init_Struct5 *unkE0;
    u8 pad1[0xF5 - 0xE4];
    u8 unkF5;
    u8 pad2[0xEF0 - 0xF6];
    u16 unkEF0;
    u8 pad3[3];
    u8 unkEF5;
    u8 pad4[2];
    s32 unkEF8;
};
struct obj046Init_Struct6 { u8 pad[6]; s16 unk6; s16 unk8; s16 unkA; };
struct obj046Init_Struct7 { u8 pad0[0x38]; struct obj046Init_Struct6 *unk38; u8 pad1[0x98 - 0x3C]; u8 unk98; u8 unk99; u8 pad2[2]; s16 unk9C; };
extern s16 D_801E405C;
extern u8 obj046Main[];
extern f32 D_8002FC20(f32, void *);

#define g ((struct obj046Init_Struct2 *)&gGameWork)
void obj046Init(struct obj046Init_Struct7 *arg0, s32 arg1) {
    struct obj046Init_Struct4 *n;
    struct obj046Init_Struct6 *v;
    f64 x, y, z;

    arg0->unk9C = arg0->unk98 = arg0->unk99 = 0;
    if (g->unkDC->unk24 != 0 && g->unkF5 != 0 && g->unkEF5 == 0 && g->unkEF8 != 0 && (g->unkEF0 & 0x20)) {
        n = g->unkE0->unk2C;
        v = arg0->unk38;
        x = (f64)n->unkC - (f64)(f32)v->unkA / 10.0;
        y = (f64)n->unk4 - (f64)(f32)v->unk6 / 10.0;
        z = (f64)n->unk8 - (f64)(f32)v->unk8 / 10.0;
        if ((f64)D_8002FC20((f32)(x * x + (y * y + z * z)), g) < 40.0f) {
            arg0->unk98 = 1;
            D_801E405C = 0;
            gobjSetMidProc(arg0, obj046Main);
        }
    }
}
#undef gGameWork
#undef obj046Init_Struct2
#undef obj046Init_Struct3
#undef obj046Init_Struct4
#undef obj046Init_Struct5
#undef obj046Main

#define obj046Init obj046Init__obj046Main
#define obj046Init_Struct6 obj046Init_Struct6__obj046Main
#define obj046Init_Struct7 obj046Init_Struct7__obj046Main
struct obj046Init_Struct6 { u8 pad[6]; s16 unk6; s16 unk8; s16 unkA; };
struct obj046Init_Struct7 { u8 pad0[0x38]; struct obj046Init_Struct6 *unk38; u8 pad1[0x98 - 0x3C]; u8 unk98; u8 unk99; u8 pad2[2]; s16 unk9C; };
void obj046Init(struct obj046Init_Struct7 *arg0, s32 arg1);


typedef struct obj046Main_Struct1 {
    u8 pad0[6];
    s16 unk6;
    s16 unk8;
    s16 unkA;
    s16 unkC;
    u8 padE[2];
    s32 unk10;
    s32 unk14;
    s32 unk18;
    u8 pad1C[4];
} obj046Main_Struct1;

typedef struct obj046Main_Struct0 {
    u8 pad0[0x38];
    obj046Main_Struct1 *unk38;
    u8 pad3C[0x98 - 0x3C];
    u8 unk98;
    u8 unk99;
    u8 pad9A[2];
    u16 unk9C;
} obj046Main_Struct0;

typedef struct obj046Main_StructCamera {
    u8 pad0[0x30];
    f32 unk30, unk34, unk38, unk3C, unk40, unk44;
} obj046Main_StructCamera;
typedef struct obj046Main_StructMid {
    u8 pad0[0x2C];
    obj046Main_StructCamera *unk2C;
} obj046Main_StructMid;
typedef struct obj046Main_StructGlobal {
    u8 pad0[0xE8];
    obj046Main_StructMid *unkE8;
} obj046Main_StructGlobal;

typedef struct obj046Main_StructParams58 {
    u8 pad0[8];
    f32 speed1;
} obj046Main_StructParams58;
typedef struct obj046Main_StructParams54 {
    u8 pad0[0x10];
    f32 speed2;
} obj046Main_StructParams54;
typedef struct obj046Main_StructParams48 {
    u8 pad0[0x18];
    f32 speed1;
} obj046Main_StructParams48;
extern s32 camera_changeEX(char *, s32, void *, s32, u8, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern f32 D_801E4060;
extern f32 D_801E4064;

void obj046Main(obj046Main_Struct0 *arg0, s32 arg1) {
    obj046Main_Struct1 *e;
    f32 distance, dx, dy, dx2;
    f32 y2, z2;
    f32 dy2;
    f32 div;
    f32 x1, y1, z1, x2;
    obj046Main_StructCamera *p;
    s32 v;
    u8 type;
    s32 count;
    u8 idx;

    idx = arg0->unk98;
    e = idx + arg0->unk38;
    v = e->unkC;
    arg1 = v >> 12;
    count = (s16)v;
loop:
    type = (u8)arg1;
    count &= 0xFFF;
    if (type) {
        x1 = (f32)e->unk6 / 10.0;
        y1 = (f32)e->unk8 / 10.0;
        z1 = (f32)e->unkA / 10.0;
        x2 = e->unk10 / 10.0;
        y2 = e->unk14 / 10.0;
        z2 = e->unk18 / 10.0;
        if (type != 4) {
        if (type == 3) {
            if (arg0->unk9C >= count) {
                arg0->unk98 = idx + 1;
                arg0->unk9C = 0;
                D_801E405C = 0;
            } else {
                arg0->unk9C++;
            }
        } else {
        if (type == 2) {
            if (arg0->unk99 == 0) {
                p = ((obj046Main_StructGlobal *)gGameWork)->unkE8->unk2C;
                dx = p->unk30 - x1;
                dy = p->unk34 - y1;
                distance = func_8002FC20(dx * dx
                                       + dy * dy
                                       + (p->unk38 - z1) * (p->unk38 - z1));
                div = (u32)count;
                D_801E4060 = distance / div;
                p = ((obj046Main_StructGlobal *)gGameWork)->unkE8->unk2C;
                dx2 = p->unk3C - x2;
                dy2 = p->unk40 - y2;
                D_801E4064 = func_8002FC20(dx2 * dx2
                                         + dy2 * dy2
                                         + (p->unk44 - z2) * (p->unk44 - z2)) / div;
                arg0->unk99 = 1;
            }
        } else {
            D_801E4064 = 1.0f;
            ((obj046Main_StructParams48 *)&D_801E4048)->speed1 = 1.0f;
        }
        if (camera_changeEX("/hdisk1/u/nu64/rz011_usa/main/game/source/player/p1.c", 0x37C, arg0, 0, type,
                          ((obj046Main_StructParams58 *)&D_801E4058)->speed1, x1, y1, z1, ((obj046Main_StructParams54 *)&D_801E4054)->speed2, x2, y2, z2, 0.0f, 35.0f, -1, -1) == 0) {
            arg0->unk99 = 0;
            arg0->unk98++;
            D_801E405C = 0;
            if (type == 2) {
                idx = arg0->unk98;
                e = idx + arg0->unk38;
                v = e->unkC;
                arg1 = v >> 12;
                count = (s16)v;
                if (arg1 == 1) {
                    (void)"\317\242\302\263\306\260\272\356\n";
                    goto loop;
                }
            }
        }
        }
        }
    } else {
        if (camera_changeEX("/hdisk1/u/nu64/rz011_usa/main/game/source/player/p1.c", 0x388, arg0, 2, 1,
                          1.0f, (p = ((obj046Main_StructGlobal *)gGameWork)->unkE8->unk2C)->unk30, p->unk34, p->unk38, 1.0f, p->unk3C, p->unk40, p->unk44, 0.0f, 35.0f, -1, -1) == 0) {
            gobjSetMidProc(arg0, obj046Init);
        }
    }
}
#undef obj046Init
#undef obj046Init_Struct6
#undef obj046Init_Struct7

