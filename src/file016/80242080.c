#include "common.h"

extern f32 D_8024EDE4;
extern f32 D_8024EDE8;
extern f32 D_8024EDEC;
extern f32 D_8024EDF0;
extern f32 D_8024F054;
extern f32 D_8024F090;
extern f32 D_8024F094;
extern f32 D_8024F098;
extern f32 D_8024F09C;
extern f32 D_8024F0B8;
extern f32 D_8024F0BC;
extern f32 D_8024F0C0;
extern f32 D_8024F0C4;
extern f32 D_8024F0C8;
extern f32 D_8024F0F8;
extern f32 D_8024F0FC;
extern f32 D_8024F100;
extern f32 D_8024F4F0;
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern f32 func_8002FC20(f32);
extern f32 mathDist3(f32, f32, f32, f32, f32, f32);
extern f32 obj054DamageForLevel(u8);
extern f64 D_8024F058;
extern f64 D_8024F060;
extern f64 D_8024F068;
extern f64 D_8024F070;
extern f64 D_8024F078;
extern f64 D_8024F080;
extern f64 D_8024F088;
extern f64 D_8024F0A0;
extern f64 D_8024F0A8;
extern f64 D_8024F0B0;
extern f64 D_8024F0D0;
extern f64 D_8024F0D8;
extern f64 D_8024F0E0;
extern f64 D_8024F0E8;
extern f64 D_8024F0F0;
extern s32 D_801C3DC8(s32, f32, f32, f32, f32, f32, f32, f32, f32);
extern s32 mathAtan2Tbl13(f32, f32);
extern s32 colLineTest(f32, f32, f32, f32, f32, f32);
extern s32 objStructStart(void *, void *);
extern s32 randInt(s32);
extern s32 kindGetAddr(s32, s32);
extern s32 evtFlagTest(s32);
extern s32 doorIsPassing();
extern s32 motionModelCreate(s32);
extern s32 func_801C3D20(f32, f32, f32);
extern s32 func_801C3D90();
extern s32 obj054HitPlayer(f32, f32, f32, f32, s32, f32, f32, u32);
extern s32 obj054CheckShotHit(void *);
extern u8 gRenderFogOpaDl[];
extern u8 gRenderSilhouetteFogXluDl[];
extern u8 gGameWork[];
extern u8 D_80249A58[];
extern u8 D_80249AB8[];
extern u8 objCommonDestruct[];
#define obj110Main obj110Main__decl
extern u8 obj110Main[];
#define obj112Main obj112Main__decl
extern u8 obj112Main[];
extern void gobjSetMidProc(void *, void *);
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void gobjSetPausable(s32);
extern void sndPlay(s32);
extern void sndPlayVol(u16, s32);
extern s32 fxSpawnParticle(f32, f32, f32, f32, f32, f32, f32, u8, u8, u8, u8, u8, u8, u8, s8, f32, u8, u8);
extern void objSetDobjKindModel(void *, s32, s32, s32);
extern void dobjSetSegFromKind(void *, s32, s32, s32, s32);
extern s32 motionModelInheritDestruct(void *, void *);
extern void func_801BF1B0(s32);
extern void *obj054Spawn(f32, f32, f32, f32, f32, f32, s16, s16, s16, u8, u8, s32);
extern s32 playerShotRemove(s32);
extern void obj164CheckFlagBD(void *arg0, void *arg1);
extern void obj164FadeByFlagBE();
extern void obj164Idle(s32 arg0, s32 arg1);
extern void obj111Main();
extern void obj111EnterWait(s32 arg0, s32 arg1);
extern void obj111CamFixedA();
extern void obj111CamFollowFlagBE();
extern void obj111CamToFixedB(s32 arg0, s32 arg1);
extern void obj111CamFixedB();
extern void obj111CamFollow();
extern void obj111Idle(s32 arg0, s32 arg1);
extern void obj112CamWest();
extern void obj112CamEast();
extern void a04SoundPlayByCameraDist(f32, f32, s32, s32);
extern void fxPoolSpawn(f32, f32, f32, f32, f32, f32, s32);




typedef struct obj110Init_Struct2 {
    u8 pad0[0x24];
    s32 unk24;
    u8 pad1[0x8];
    s32 unk30;
    u8 pad2[0x17];
    u8 unk4B;
} obj110Init_Struct2;

typedef struct obj110Init_Struct1 {
    u8 pad0[0x30];
    obj110Init_Struct2 *unk30;
} obj110Init_Struct1;

typedef struct obj110Init_Struct3 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} obj110Init_Struct3;

extern obj110Init_Struct3 gSdataModelDobjDesc;

typedef struct obj110Init_Arg0 {
    u8 pad0[0x3C];
    s16 unk3C;
} obj110Init_Arg0;
void obj110Init(obj110Init_Arg0 *arg0, obj110Init_Struct1 **arg1) {
    obj110Init_Struct3 sp20;

    if (objStructStart(arg0, objCommonDestruct) != 0) {
        sp20 = gSdataModelDobjDesc;
        sp20.unk4 = 0x80000C00;
        dobjCreate(arg0, &sp20);
        gobjCollectDobjs(arg0);
        objSetDobjKindModel(arg0, 0, 0x39E, 4);
        (*arg1)->unk30->unk24 |= 0x100;
        (*arg1)->unk30->unk30 = (s32) D_80249AB8 | 0x40000000;
        (*arg1)->unk30->unk4B = 0xFF;
        arg0->unk3C = 0;
        gobjSetMidProc(arg0, obj110Main);
    }
}

#undef obj110Main

typedef struct obj110Main_Struct {
    u8 pad[0x3C];
    u16 unk3C;
} obj110Main_Struct;

void obj110Main(obj110Main_Struct *arg0, obj110Init_Struct1 **arg1) {
    (*arg1)->unk30->unk4B = (s8) (u32) (mathSinTbl13((s16) ((s16) (arg0->unk3C * 0x50) & 0x1FFF)) * 127.0f + 128.0f);
    arg0->unk3C = (u16) (arg0->unk3C + 1);
}
#define obj110Main obj110Main__decl

void func_80242278(void) {
}

#define obj164CheckFlagBD obj164CheckFlagBD__obj164Init
#define obj164Idle obj164Idle__obj164Init

typedef struct obj164Init_Struct2 {
    u8 pad0[0x24];
    s32 unk24;
    u8 pad1[0x8];
    s32 unk30;
    u8 pad2[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
} obj164Init_Struct2;
typedef struct obj164Init_Struct1 {
    u8 pad0[0x30];
    obj164Init_Struct2 *unk30;
} obj164Init_Struct1;
typedef struct obj164Init_Obj {
    u8 pad0[0x3C];
    s16 unk3C;
    u8 pad1[0x36];
    s32 unk74;
    f32 unk78;
    f32 unk7C;
    f32 unk80;
    s16 unk84;
    s16 unk86;
    s16 unk88;
} obj164Init_Obj;
void obj164CheckFlagBD(void *arg0, void *arg1);
void obj164Idle(s32 arg0, s32 arg1);

void obj164Init(obj164Init_Obj *arg0, obj164Init_Struct1 **arg1) {
    obj110Init_Struct3 sp20;
    extern s32 evtFlagTest();

    if (objStructStart(arg0, objCommonDestruct) != 0 && func_801C3D90() != 0) {
        if (evtFlagTest(0xBE) != 0) {
            gobjSetMidProc(arg0, obj164Idle);
        }
        sp20 = gSdataModelDobjDesc;
        sp20.unk4 = 0x80000400;
        dobjCreate(arg0, &sp20);
        gobjCollectDobjs(arg0);
        objSetDobjKindModel(arg0, 0, 0x39E, 5);
        (*arg1)->unk30->unk24 |= 0x100;
        (*arg1)->unk30->unk30 = (s32)gRenderSilhouetteFogXluDl | 0x40000000;
        (*arg1)->unk30->unk48 = 0;
        (*arg1)->unk30->unk49 = 0xFE;
        (*arg1)->unk30->unk4A = 0xFF;
        (*arg1)->unk30->unk4B = 0;
        arg0->unk74 = kindGetAddr(0x39E, 6);
        arg0->unk84 = 0;
        arg0->unk86 = 0;
        arg0->unk88 = 0;
        arg0->unk3C = 0;
        arg0->unk78 = 0.0f;
        arg0->unk7C = 0.0f;
        arg0->unk80 = 0.0f;
        gobjSetMidProc(arg0, obj164CheckFlagBD);
    }
}
#undef obj164CheckFlagBD
#undef obj164Idle

#define obj164FadeByFlagBE obj164FadeByFlagBE__obj164CheckFlagBD

struct obj164CheckFlagBD_Struct {
    u8 pad0[0x2C];
    s32 unk2C;
};

extern void obj164FadeByFlagBE();

#undef obj164FadeByFlagBE
#define evtFlagTest evtFlagTest__obj164CheckFlagBD_973d3396
#define obj110Init_Struct1 obj110Init_Struct1__obj164CheckFlagBD_973d3396
#define obj110Init_Struct2 obj110Init_Struct2__obj164CheckFlagBD_973d3396
#define obj164FadeByFlagBE obj164FadeByFlagBE__obj164CheckFlagBD_973d3396
#define obj164FadeByFlagBE_StructObj obj164FadeByFlagBE_StructObj__obj164CheckFlagBD_973d3396
extern s32 evtFlagTest(s32);
typedef struct obj110Init_Struct2 {
    u8 pad0[0x24];
    s32 unk24;
    u8 pad1[0x8];
    s32 unk30;
    u8 pad2[0x17];
    u8 unk4B;
} obj110Init_Struct2;
typedef struct obj110Init_Struct1 {
    u8 pad0[0x30];
    obj110Init_Struct2 *unk30;
} obj110Init_Struct1;
typedef struct obj164FadeByFlagBE_StructObj {
    u8 pad[0x2C];
    s32 unk2C;
} obj164FadeByFlagBE_StructObj;
void obj164FadeByFlagBE(obj164FadeByFlagBE_StructObj *arg0, obj110Init_Struct1 **arg1);


void obj164CheckFlagBD(void *arg0, void *arg1)
{
  obj164FadeByFlagBE_StructObj *obj = arg0;

  if (evtFlagTest(0xBD) != 0)
  {
    obj->unk2C = obj->unk2C | 0x800;
    gobjSetMidProc(obj, obj164FadeByFlagBE);
  }
}
#undef evtFlagTest
#undef obj110Init_Struct1
#undef obj110Init_Struct2
#undef obj164FadeByFlagBE
#undef obj164FadeByFlagBE_StructObj
#define obj164FadeByFlagBE obj164FadeByFlagBE__obj164CheckFlagBD
#undef obj164FadeByFlagBE


typedef struct obj164FadeByFlagBE_StructObj {
    u8 pad[0x2C];
    s32 unk2C;
} obj164FadeByFlagBE_StructObj;

void obj164FadeByFlagBE(obj164FadeByFlagBE_StructObj *arg0, obj110Init_Struct1 **arg1) {
    extern s32 evtFlagTest();

    if (evtFlagTest(0xBE) == 0) {
        if ((*arg1)->unk30->unk4B < 0x80) {
            (*arg1)->unk30->unk4B += 4;
        }
    } else {
        if ((*arg1)->unk30->unk4B > 0) {
            (*arg1)->unk30->unk4B -= 4;
            return;
        }
        arg0->unk2C &= ~0x800;
        gobjSetMidProc(arg0, obj164Idle);
    }
}


void obj164Idle(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}

#define obj111Main obj111Main__obj111Init

extern void obj111Main();

void obj111Init(s32 arg0, s32 arg1) {
    if (objStructStart(arg0, objCommonDestruct) != 0) {
        if (func_801C3D90() != 0) {
            gobjSetPausable(arg0);
            func_801BF1B0(0);
            gobjSetMidProc(arg0, obj111Main);
        }
    }
}
#undef obj111Main

#define obj111EnterWait obj111EnterWait__obj111Main
#define obj111CamToFixedB obj111CamToFixedB__obj111Main
void obj111EnterWait(s32 arg0, s32 arg1);
void obj111CamToFixedB(s32 arg0, s32 arg1);


void obj111Main(s32 arg0, s32 arg1) {
    if ((func_801C3D20(230.0f, -235.0f, 30.0f) != 0) && (doorIsPassing() == 0)) {
        D_8024F4F0 = -300.0f;
        gobjSetMidProc((void *)arg0, (void *)obj111EnterWait);
    }
    if ((func_801C3D20((-465.0f), -235.0f, 30.0f) != 0) && (doorIsPassing() == 0)) {
        gobjSetMidProc((void *)arg0, (void *)obj111CamToFixedB);
    }
}
#undef obj111EnterWait
#undef obj111CamToFixedB

#define evtFlagTest evtFlagTest__obj111EnterWait

extern s32 evtFlagTest(s32);

void obj111EnterWait(s32 arg0, s32 arg1) {
    if (func_801C3D20(196.0f, 68.0f, 17.0f) != 0) {
        if (evtFlagTest(0xBE) != 0) {
            gobjSetMidProc((void *) arg0, obj111CamFollowFlagBE);
            return;
        }
        gobjSetMidProc((void *) arg0, obj111CamFollow);
    }
}
#undef evtFlagTest

#define obj111CamFixedA obj111CamFixedA__obj111CamToFixedA
extern s32 func_801C3DC8(s32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4);

extern void obj111CamFixedA();

void obj111CamToFixedA(s32 arg0, s32 arg1) {
    if (func_801C3DC8(arg0, 435.0f, 154.0f, 138.0f, 395.0f, 120.0f, 105.0f, 0.2f, 35.0f) == 0) {
        gobjSetMidProc((void *) arg0, (void *) obj111CamFixedA);
    }
}
#undef obj111CamFixedA


void obj111CamFixedA(void *arg0, s32 arg1) {
    extern s32 evtFlagTest();

    func_801C3DC8((s32)arg0, 435.0f, 154.0f, 138.0f, 395.0f, 120.0f, 105.0f, 0.2f, 35.0f);
    if (func_801C3D20(196.0f, 68.0f, 17.0f) != 0) {
        if (evtFlagTest(0xBE) != 0) {
            gobjSetMidProc(arg0, &obj111CamFollowFlagBE);
        } else {
            gobjSetMidProc(arg0, &obj111CamFollow);
        }
    }
    if (doorIsPassing() != 0) {
        func_801BF1B0(1);
        gobjSetMidProc(arg0, &obj111Idle);
    }
}

#define D_801BBCD0 D_801BBCD0__obj111CamFollowFlagBE
#define obj111CamToFixedA obj111CamToFixedA__obj111CamFollowFlagBE
#define obj112Choose_Inner obj112Choose_Inner__obj111CamFollowFlagBE
#define obj112Choose_Outer obj112Choose_Outer__obj111CamFollowFlagBE
struct obj112Choose_Inner {
    u8 pad[4];
    f32 unk4;
};
struct obj112Choose_Outer {
    u8 pad[0x2C];
    struct obj112Choose_Inner *unk2C;
};
extern struct obj112Choose_Outer *D_801BBCD0;
void obj111CamToFixedA(s32 arg0, s32 arg1);

extern s32 B_801C3DC8(s32, f32, f32, f32, f32, f32, f32, f32, f32);

void obj111CamFollowFlagBE(s32 arg0, s32 arg1) {
    f32 temp;

    temp = *(f32 *)((s32)D_801BBCD0->unk2C + 4);
    B_801C3DC8(arg0, temp + 110.0f, 55.0f, 75.0f, temp, 10.0f, 75.0f, 0.2f, 35.0f);
    if (func_801C3D20(221.0f, 42.0f, 17.0f) != 0) {
        gobjSetMidProc((void *)arg0, (void *)obj111CamToFixedA);
        return;
    }
    if (func_801C3D20(-464.0f, 40.0f, 17.0f) != 0) {
        gobjSetMidProc((void *)arg0, (void *)obj111CamToFixedB);
    }
}
#undef D_801BBCD0
#undef obj111CamToFixedA
#undef obj112Choose_Inner
#undef obj112Choose_Outer

#define obj111CamFixedB obj111CamFixedB__obj111CamToFixedB


extern void obj111CamFixedB();

void obj111CamToFixedB(s32 arg0, s32 arg1) {
    if (func_801C3DC8(arg0, -289.0f, 101.5f, 179.0f, -300.0f, 93.6f, 165.7f, 0.2f, 35.0f) == 0) {
        gobjSetMidProc((void *) arg0, (void *) obj111CamFixedB);
    }
}
#undef obj111CamFixedB

#define obj111Idle obj111Idle__obj111CamFixedB
void obj111Idle(s32 arg0, s32 arg1);

void obj111CamFixedB(s32 arg0, s32 arg1) {
    func_801C3DC8(arg0, -289.0f, 101.5f, 179.0f, -300.0f, 93.6f, 165.7f, 0.2f, 35.0f);
    if (func_801C3D20((-395.0f), 75.0f, 20.0f) != 0) {
        gobjSetMidProc((void *) arg0, obj111CamFollowFlagBE);
    }
    if (doorIsPassing() != 0) {
        func_801BF1B0(1);
        gobjSetMidProc((void *) arg0, (void *) obj111Idle);
    }
}
#undef obj111Idle

#define B_801C3DC8 B_801C3DC8__obj111CamFollow
#define D_80133A24 D_80133A24__obj111CamFollow
#define D_801BBCD0 D_801BBCD0__obj111CamFollow
#define obj111CamToFixedA obj111CamToFixedA__obj111CamFollow
#define obj111CamFollowFlagBE obj111CamFollowFlagBE__obj111CamFollow
#define obj111CamFollowLow obj111CamFollowLow__obj111CamFollow
#define obj111CamShowPoint obj111CamShowPoint__obj111CamFollow
#define obj111CamShowPoint_Struct obj111CamShowPoint_Struct__obj111CamFollow
#define obj112Choose_Inner obj112Choose_Inner__obj111CamFollow
#define obj112Choose_Outer obj112Choose_Outer__obj111CamFollow
struct obj112Choose_Inner {
    u8 pad[4];
    f32 unk4;
};
struct obj112Choose_Outer {
    u8 pad[0x2C];
    struct obj112Choose_Inner *unk2C;
};
extern struct obj112Choose_Outer *D_801BBCD0;
void obj111CamToFixedA(s32 arg0, s32 arg1);
extern void obj111CamFollowFlagBE();
typedef struct obj111CamShowPoint_Struct {
    u8 pad0[0x3C];
    u16 unk3C;
} obj111CamShowPoint_Struct;
void obj111CamShowPoint(obj111CamShowPoint_Struct *arg0, void *arg1);

extern u8 obj111CamFollowLow[];
extern s32 D_80133A24(s32);
extern s32 B_801C3DC8(void *, f32, f32, f32, f32, f32, f32, f32, f32);

void obj111CamFollow(void *arg0, void *arg1) {
    f32 t = D_801BBCD0->unk2C->unk4;
    B_801C3DC8(arg0, t + 110.0f, 55.0f, 75.0f, t, 10.0f, 75.0f, 0.2f, 35.0f);
    if (D_80133A24(0xBD) == 0 && D_801BBCD0->unk2C->unk4 <= 30.0f) {
        gobjSetMidProc(arg0, obj111CamShowPoint);
        return;
    }
    if (D_801BBCD0->unk2C->unk4 <= D_8024F4F0 + 80.0f) {
        gobjSetMidProc(arg0, obj111CamFollowLow);
    }
    if (func_801C3D20(221.0f, 42.0f, 17.0f)) {
        gobjSetMidProc(arg0, obj111CamToFixedA);
    }
    if (D_80133A24(0xBE)) {
        gobjSetMidProc(arg0, obj111CamFollowFlagBE);
    }
}
#undef B_801C3DC8
#undef D_80133A24
#undef D_801BBCD0
#undef obj111CamToFixedA
#undef obj111CamFollowFlagBE
#undef obj111CamFollowLow
#undef obj111CamShowPoint
#undef obj111CamShowPoint_Struct
#undef obj112Choose_Inner
#undef obj112Choose_Outer



#define D_80133A24 D_80133A24__obj111CamFollowLow
#define D_801BBCD0 D_801BBCD0__obj111CamFollowLow
#define D_8024EDB4 D_8024EDB4__obj111CamFollowLow
#define D_8024EDB8 D_8024EDB8__obj111CamFollowLow
#define obj111CamToFixedA obj111CamToFixedA__obj111CamFollowLow
#define obj111CamFollowFlagBE obj111CamFollowFlagBE__obj111CamFollowLow
#define obj112Choose_Inner obj112Choose_Inner__obj111CamFollowLow
#define obj112Choose_Outer obj112Choose_Outer__obj111CamFollowLow
struct obj112Choose_Inner {
    u8 pad[4];
    f32 unk4;
};
struct obj112Choose_Outer {
    u8 pad[0x2C];
    struct obj112Choose_Inner *unk2C;
};
extern struct obj112Choose_Outer *D_801BBCD0;
void obj111CamToFixedA(s32 arg0, s32 arg1);
extern void obj111CamFollowFlagBE();


typedef struct obj111CamFollowLow_Struct2C {
    u8 pad0[4];
    f32 unk4;
} obj111CamFollowLow_Struct2C;

typedef struct obj111CamFollowLow_Struct {
    u8 pad0[0x2C];
    obj111CamFollowLow_Struct2C *unk2C;
} obj111CamFollowLow_Struct;

extern f32 D_8024EDB4;
extern f32 D_8024EDB8;
extern s32 D_80133A24(s32);

#undef D_80133A24
#undef D_801BBCD0
#undef obj111CamToFixedA
#undef obj111CamFollowFlagBE
#undef obj112Choose_Inner
#undef obj112Choose_Outer
#define B_801C3DC8 B_801C3DC8__obj111CamFollowLow_933fb36d
#define D_80133A24 D_80133A24__obj111CamFollowLow_933fb36d
#define D_801BBCD0 D_801BBCD0__obj111CamFollowLow_933fb36d
#define obj111CamToFixedA obj111CamToFixedA__obj111CamFollowLow_933fb36d
#define obj111CamFollowFlagBE obj111CamFollowFlagBE__obj111CamFollowLow_933fb36d
#define obj111CamFollow obj111CamFollow__obj111CamFollowLow_933fb36d
#define obj111CamFollowLow_Struct obj111CamFollowLow_Struct__obj111CamFollowLow_933fb36d
#define obj111CamFollowLow_Struct2C obj111CamFollowLow_Struct2C__obj111CamFollowLow_933fb36d
#define obj112Choose_Inner obj112Choose_Inner__obj111CamFollowLow_933fb36d
#define obj112Choose_Outer obj112Choose_Outer__obj111CamFollowLow_933fb36d
struct obj112Choose_Inner {
    u8 pad[4];
    f32 unk4;
};
struct obj112Choose_Outer {
    u8 pad[0x2C];
    struct obj112Choose_Inner *unk2C;
};
extern struct obj112Choose_Outer *D_801BBCD0;
void obj111CamToFixedA(s32 arg0, s32 arg1);
extern void obj111CamFollowFlagBE();
extern void obj111CamFollow();


typedef struct obj111CamFollowLow_Struct2C {
    u8 pad0[4];
    f32 unk4;
} obj111CamFollowLow_Struct2C;

typedef struct obj111CamFollowLow_Struct {
    u8 pad0[0x2C];
    obj111CamFollowLow_Struct2C *unk2C;
} obj111CamFollowLow_Struct;
extern s32 B_801C3DC8(s32, f32, f32, f32, f32, f32, f32, f32, f32);
extern s32 D_80133A24(s32);

void obj111CamFollowLow(void *arg0, s32 arg1) {
    f32 t;

    t = (*(obj111CamFollowLow_Struct **)&D_801BBCD0)->unk2C->unk4;
    B_801C3DC8((s32)arg0, t + 68.0f, 2.0f, 75.0f, t, (-1.6f), 75.0f, (0.2f), 35.0f);
    if ((D_8024F4F0 + 85.0f) <= (*(obj111CamFollowLow_Struct **)&D_801BBCD0)->unk2C->unk4) {
        gobjSetMidProc(arg0, (void *)obj111CamFollow);
    }
    if (func_801C3D20(221.0f, 42.0f, 17.0f) != 0) {
        gobjSetMidProc(arg0, (void *)obj111CamToFixedA);
    }
    if (D_80133A24(0xBE) != 0) {
        gobjSetMidProc(arg0, (void *)obj111CamFollowFlagBE);
    }
}
#undef B_801C3DC8
#undef D_80133A24
#undef D_801BBCD0
#undef obj111CamToFixedA
#undef obj111CamFollowFlagBE
#undef obj111CamFollow
#undef obj111CamFollowLow_Struct
#undef obj111CamFollowLow_Struct2C
#undef obj112Choose_Inner
#undef obj112Choose_Outer
#define D_80133A24 D_80133A24__obj111CamFollowLow
#define D_801BBCD0 D_801BBCD0__obj111CamFollowLow
#define obj111CamToFixedA obj111CamToFixedA__obj111CamFollowLow
#define obj111CamFollowFlagBE obj111CamFollowFlagBE__obj111CamFollowLow
#define obj112Choose_Inner obj112Choose_Inner__obj111CamFollowLow
#define obj112Choose_Outer obj112Choose_Outer__obj111CamFollowLow
#undef D_80133A24
#undef D_801BBCD0
#undef D_8024EDB4
#undef D_8024EDB8
#undef obj111CamToFixedA
#undef obj111CamFollowFlagBE
#undef obj112Choose_Inner
#undef obj112Choose_Outer

#define obj111CamFollow obj111CamFollow__obj111CamShowPoint

typedef struct obj111CamShowPoint_Struct {
    u8 pad0[0x3C];
    u16 unk3C;
} obj111CamShowPoint_Struct;

extern u8 obj111CamFollow[];

void obj111CamShowPoint(obj111CamShowPoint_Struct *arg0, void *arg1) {
    s32 temp_v1;

    func_801C3DC8((s32) arg0, -173.0f, -18.4f, 94.0f, (-185.6f), (-15.3f), 89.1f, 0.2f, 35.0f);
    temp_v1 = (arg0->unk3C < 0x4B) ^ 1;
    arg0->unk3C = arg0->unk3C + 1;
    if (temp_v1) {
        gobjSetMidProc(arg0, obj111CamFollow);
    }
}
#undef obj111CamFollow


void obj111Idle(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}

#define gobjSetPausable gobjSetPausable__obj112Init

extern void gobjSetPausable(void *);

typedef struct obj112Init_Struct {
    u8 pad0[0x3C];
    s16 unk3C;
} obj112Init_Struct;

void obj112Init(void *arg0, s32 arg1) {
    if ((objStructStart(arg0, objCommonDestruct) != 0) && (func_801C3D90() != 0)) {
        ((obj112Init_Struct *)arg0)->unk3C = 0;
        gobjSetPausable(arg0);
        func_801BF1B0(0);
        gobjSetMidProc(arg0, obj112Main);
    }
}
#undef gobjSetPausable

#undef obj112Main




/* Readonly diagnostics, formerly frozen rodata_80242080_8024EC60. */
const u8 D_8024EC60[0x38] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a04_s06demo.c";

/* Readonly diagnostics, formerly frozen rodata_80242080_8024EC60. */
const u8 D_8024EC98[0xE4] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a04_s06demo.c\000"
    "\265\360\302\347\264\306\273\353\245\355\245\334\245\303\245\310\245\321\245\351\245\341\241\274\245\277\245\273\245\303\245\310\n\000\000\000"
    "\265\360\302\347\264\306\273\353\245\355\245\334\245\303\245\310\302\324\244\301\271\275\244\250\244\353\n\000"
    "\265\360\302\347\264\306\273\353\245\355\245\334\245\303\245\310\273\340\244\363\244\307\244\353\n\000\000\000"
    "\272\302\311\270\265\255\262\261\315\321\245\300\245\337\241\274\245\242\245\244\245\306\245\340\310\257\270\253\n\000\000\000"
    "\245\337\245\265\245\244\245\353\245\273\245\303\245\310\n\000"
    "\245\354\241\274\245\266\241\274\245\273\245\303\245\310\n\000"
    "\307\310\306\260\313\244\245\273\245\303\245\310\n\000\000";

#define D_801BBCD0 D_801BBCD0__obj112Main
#define D_8024EC60 D_8024EC60__obj112Main
#define D_8024EC98 D_8024EC98__obj112Main
#define D_8024EDCC D_8024EDCC__obj112Main
#define D_8024EDD0 D_8024EDD0__obj112Main
#define D_8024EDD4 D_8024EDD4__obj112Main
#define D_8024EDD8 D_8024EDD8__obj112Main
#define camera_changeEX camera_changeEX__obj112Main
#define obj112Choose obj112Choose__obj112Main
#define obj112Choose_Inner obj112Choose_Inner__obj112Main
#define obj112Choose_Outer obj112Choose_Outer__obj112Main
struct obj112Choose_Inner {
    u8 pad[4];
    f32 unk4;
};
struct obj112Choose_Outer {
    u8 pad[0x2C];
    struct obj112Choose_Inner *unk2C;
};
extern struct obj112Choose_Outer *D_801BBCD0;
void obj112Choose(void *arg0, void *arg1);


typedef struct obj112Main_Struct {
    u8 pad0[0x3C];
    u16 unk3C;
} obj112Main_Struct;

typedef struct obj112Main_Inner {
    u8 pad0[4];
    f32 unk4;
    u8 pad8[4];
    f32 unkC;
} obj112Main_Inner;
extern s32 camera_changeEX(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern const u8 D_8024EC60[];
extern const u8 D_8024EC98[];
extern f32 D_8024EDCC;
extern f32 D_8024EDD0;
extern f32 D_8024EDD4;
extern f32 D_8024EDD8;

void obj112Main(obj112Main_Struct *arg0, s32 arg1) {
    obj112Main_Inner *p;

    if (arg0->unk3C++ >= 15) {
        p = (obj112Main_Inner *)D_801BBCD0->unk2C;
        if (p->unk4 < 0.0f) {
            camera_changeEX(D_8024EC60, 0x375, arg0, 0, 1, 0.0f, -635.0f, 320.0f, p->unkC + 130.0f, 0.0f, -635.0f, 270.0f, p->unkC + 50.0f, 0.2f, 35.0f, -1, -1);
        } else {
            camera_changeEX(D_8024EC98, 0x37A, arg0, 0, 1, 0.0f, 395.0f, 320.0f, p->unkC + 130.0f, 0.0f, 395.0f, 270.0f, p->unkC + 50.0f, 0.2f, 35.0f, -1, -1);
        }
        arg0->unk3C = 0;
        gobjSetMidProc(arg0, obj112Choose);
    }
}
#undef D_801BBCD0
#undef D_8024EC60
#undef D_8024EC98
#undef D_8024EDCC
#undef D_8024EDD0
#undef D_8024EDD4
#undef D_8024EDD8
#undef camera_changeEX
#undef obj112Choose
#undef obj112Choose_Inner
#undef obj112Choose_Outer
#define obj112Main obj112Main__decl


struct obj112Choose_Inner {
    u8 pad[4];
    f32 unk4;
};

struct obj112Choose_Outer {
    u8 pad[0x2C];
    struct obj112Choose_Inner *unk2C;
};

extern struct obj112Choose_Outer *D_801BBCD0;

void obj112Choose(void *arg0, void *arg1) {
    if (doorIsPassing() == 0) {
        if (D_801BBCD0->unk2C->unk4 < 0.0f) {
            gobjSetMidProc(arg0, obj112CamWest);
            return;
        }
        gobjSetMidProc(arg0, obj112CamEast);
    }
}



#define D_801BBCD0 D_801BBCD0__obj112CamWest
#define D_8024EDDC D_8024EDDC__obj112CamWest
#define D_8024EDE0 D_8024EDE0__obj112CamWest
#define obj112CamMiddle obj112CamMiddle__obj112CamWest
#define obj112Idle obj112Idle__obj112CamWest
extern s32 D_801BBCD0;


typedef struct obj112CamWest_StructInner {
    u8 pad0[0xC];
    f32 unkC;
} obj112CamWest_StructInner;

typedef struct obj112CamWest_StructOuter {
    u8 pad0[0x2C];
    obj112CamWest_StructInner *unk2C;
} obj112CamWest_StructOuter;

extern f32 D_8024EDDC;
extern f32 D_8024EDE0;
void obj112CamMiddle(void *arg0, void *arg1);
void obj112Idle(s32 arg0, s32 arg1);

void obj112CamWest(void *arg0, s32 arg1) {
    f32 t;

    t = ((obj112CamWest_StructOuter *)D_801BBCD0)->unk2C->unkC;
    B_801C3DC8((s32)arg0, (-635.0f), 320.0f, t + 130.0f, (-635.0f), 270.0f, t, (0.20000000298023224f), 35.0f);
    if (func_801C3D20(-588.0f, 125.0f, 19.0f) != 0) {
        gobjSetMidProc(arg0, obj112CamMiddle);
    }
    if (doorIsPassing() != 0) {
        func_801BF1B0(1);
        gobjSetMidProc(arg0, obj112Idle);
    }
}
#undef D_801BBCD0
#undef D_8024EDDC
#undef D_8024EDE0
#undef obj112CamMiddle
#undef obj112Idle



void obj112CamMiddle(void *arg0, void *arg1) {
    f32 temp;

    temp = D_801BBCD0->unk2C->unk4;
    D_801C3DC8((s32)arg0, temp, 262.0f, 311.1f, temp, 256.299988f, 249.300003f, 0.200000003f, 35.0f);
    if (func_801C3D20((-622.0f), 105.0f, 19.0f) != 0) {
        gobjSetMidProc(arg0, obj112CamWest);
    }
    if (func_801C3D20(380.0f, 108.0f, 19.0f) != 0) {
        gobjSetMidProc(arg0, obj112CamEast);
    }
}



#define D_801BBCD0 D_801BBCD0__obj112CamEast
#define D_8024EDF4 D_8024EDF4__obj112CamEast
#define D_8024EDF8 D_8024EDF8__obj112CamEast
#define obj112CamMiddle obj112CamMiddle__obj112CamEast
#define obj112Idle obj112Idle__obj112CamEast
extern s32 D_801BBCD0;
void obj112CamMiddle(void *arg0, void *arg1);


extern f32 D_8024EDF4;
extern f32 D_8024EDF8;
void obj112Idle(s32 arg0, s32 arg1);

typedef struct obj112CamEast_StructInner {
    u8 pad[0xC];
    f32 y;
} obj112CamEast_StructInner;

typedef struct obj112CamEast_StructOuter {
    u8 pad[0x2C];
    obj112CamEast_StructInner *unk2C;
} obj112CamEast_StructOuter;

void obj112CamEast(s32 arg0, s32 arg1) {
    f32 y;

    y = ((obj112CamEast_StructOuter *)D_801BBCD0)->unk2C->y;
    B_801C3DC8(arg0, (395.0f), 320.0f, y + 130.0f, (395.0f), 270.0f, y, (0.20000000298023224f), 35.0f);
    if (func_801C3D20(342.0f, 125.0f, 19.0f) != 0) {
        gobjSetMidProc((void *)arg0, obj112CamMiddle);
    }
    if (doorIsPassing() != 0) {
        func_801BF1B0(1);
        gobjSetMidProc((void *)arg0, obj112Idle);
    }
}
#undef D_801BBCD0
#undef D_8024EDF4
#undef D_8024EDF8
#undef obj112CamMiddle
#undef obj112Idle


void obj112Idle(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}


typedef struct obj054Kind08Start_Struct {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad1[0xC];
    u16 unk3C;
    u8 pad2[0x2];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad3[0x28];
    s32 unk74;
    f32 unk78;
    f32 unk7C;
    f32 unk80;
    u16 unk84;
    u16 unk86;
    u16 unk88;
    u8 pad4[0x6];
    u8 unk90;
    u8 pad5;
    u16 unk92;
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    u16 unkA0;
    u16 unkA2;
    u16 unkA4;
    u8 pad6[0x2];
    s32 unkA8;
} obj054Kind08Start_Struct;


void obj054Kind08Start(obj054Kind08Start_Struct *arg0, void *arg1) {
    s32 temp_v0;

    dobjCreate(arg0, &gSdataModelDobjDesc);
    gobjCollectDobjs(arg0);
    temp_v0 = motionModelCreate(0xF7);
    arg0->unkA8 = temp_v0;
    motionModelInheritDestruct(temp_v0, arg0);
    arg0->unk90 = 1;
    arg0->unk3C = 0;
    arg0->unk92 = 0;
    arg0->unkA0 = 0;
    arg0->unkA2 = 0x800;
    arg0->unkA4 = 0;
    arg0->unk2C = arg0->unk2C | 0x800;
    arg0->unk40 = 0.0f;
    arg0->unk44 = 0.0f;
    arg0->unk48 = 0.0f;
    arg0->unk74 = kindGetAddr(0xF7, 2);
    arg0->unk84 = 0;
    arg0->unk88 = 0;
    arg0->unk78 = arg0->unk94;
    arg0->unk7C = arg0->unk98;
    arg0->unk80 = arg0->unk9C;
    arg0->unk86 = arg0->unkA2;
}

#define D_80006214 D_80006214__obj054Kind08Step
#define gProcDobjs gProcDobjs__obj054Kind08Step
#define D_80129FB8 D_80129FB8__obj054Kind08Step
#define D_80133A24 D_80133A24__obj054Kind08Step
#define D_801BBCD0 D_801BBCD0__obj054Kind08Step
#define D_801FD168 D_801FD168__obj054Kind08Step
#define D_802499E0 D_802499E0__obj054Kind08Step
#define D_802499EC D_802499EC__obj054Kind08Step
#define D_802499F8 D_802499F8__obj054Kind08Step
#define D_80249A04 D_80249A04__obj054Kind08Step
#define D_80249A10 D_80249A10__obj054Kind08Step
#define D_80249A1C D_80249A1C__obj054Kind08Step
#define D_80249A34 D_80249A34__obj054Kind08Step
#define D_80249A40 D_80249A40__obj054Kind08Step
#define D_80249A4C D_80249A4C__obj054Kind08Step
#define sndPlayMusic sndPlayMusic__obj054Kind08Step
#define evtFlagSet evtFlagSet__obj054Kind08Step
#define humanoidGetNodePos humanoidGetNodePos__obj054Kind08Step
#define mapViewAddMarker mapViewAddMarker__obj054Kind08Step
#define mapViewRemoveMarker mapViewRemoveMarker__obj054Kind08Step
#define itemObjSpawn itemObjSpawn__obj054Kind08Step
#define itemObjGetPos itemObjGetPos__obj054Kind08Step
#define motionModelPlay motionModelPlay__obj054Kind08Step
#define motionModelBlendThenPlay motionModelBlendThenPlay__obj054Kind08Step
#define motionModelSetPos motionModelSetPos__obj054Kind08Step
#define motionModelGetPos motionModelGetPos__obj054Kind08Step
#define motionModelSetRotY motionModelSetRotY__obj054Kind08Step
#define motionModelIsValid motionModelIsValid__obj054Kind08Step
#define func_801C2F0C func_801C2F0C__obj054Kind08Step
#define func_801C3B10 func_801C3B10__obj054Kind08Step
#define func_801C3B2C func_801C3B2C__obj054Kind08Step
#define obj054AdoptChild obj054AdoptChild__obj054Kind08Step
#define obj112Choose_Inner obj112Choose_Inner__obj054Kind08Step
#define obj112Choose_Outer obj112Choose_Outer__obj054Kind08Step
#define a04SoundPlayByCameraDist a04SoundPlayByCameraDist__obj054Kind08Step
struct obj112Choose_Inner {
    u8 pad[4];
    f32 unk4;
};
struct obj112Choose_Outer {
    u8 pad[0x2C];
    struct obj112Choose_Inner *unk2C;
};
extern struct obj112Choose_Outer *D_801BBCD0;
void a04SoundPlayByCameraDist(f32 arg0, f32 arg1, s32 arg2, s32 arg3);


typedef struct obj054Kind08Step_StructInner {
    u8 pad0[4];
    f32 x, y, z;
    u16 rx, ry, rz;
} obj054Kind08Step_StructInner;
typedef struct obj054Kind08Step_StructOuter {
    u8 pad0[0x30];
    obj054Kind08Step_StructInner *p;
} obj054Kind08Step_StructOuter;
typedef struct obj054Kind08Step_StructObj {
    u8 pad0[0x24];
    obj054Kind08Step_StructOuter *model;
    u8 pad28[0x14];
    u16 timer;
    u8 pad3E[0x36];
    s32 handle;
    f32 oldx, oldy, oldz;
    u16 oldrx, oldry, oldrz;
    u8 pad8A[6];
    u8 state, id;
    s16 ticks;
    f32 x, y, z;
    u16 rx, ry, rz;
    u8 padA6[2];
    s32 actor;
    u8 padAC[4];
    u8 health;
} obj054Kind08Step_StructObj;
extern s32 D_80129FB8(f32, f32, f32, f32, f32, f32, f32, s32, s32, s32, s32, s32, s32, s32, s32, f32, s32, s32);
#define fxSpawnParticle D_80129FB8
extern s32 D_80006214(void *);
#define gobjCollectDobjs D_80006214
extern s32 motionModelIsValid(s32);
extern s32 motionModelSetRotY(void *, u16);
extern s32 motionModelSetPos(void *, f32, f32, f32);
extern s32 motionModelPlay(void *, void *);
extern s32 motionModelBlendThenPlay(void *, void *, u16);
extern s32 motionModelGetPos(void *, f32 *);
extern s32 itemObjGetPos(s32, void *);
extern s32 mapViewAddMarker(s32, s32, s32, s32, s32);
extern s32 mapViewRemoveMarker(s32, s32, s32, s32, s32);
extern void func_801C3B2C(s32);
extern void func_801C3B10(s32);
extern void evtFlagSet(s32);
extern s32 func_801C2F0C(u16, void *);
extern void *humanoidGetNodePos(void *, void *, void *, u16);
extern u16 itemObjSpawn(f32, f32, s32, s16, u16, u8, volatile u16);
extern void obj054AdoptChild(s32, void *);
extern void sndPlayMusic(s32);
extern s32 D_80133A24(s32);
extern s32 D_801FD168(f32, f32, f32, f32, f32, f32, s32, s32, s32, s32, s32, s32);
extern u8 D_802499E0[];
extern u8 D_802499EC[];
extern u8 D_802499F8[];
extern u8 D_80249A04[];
extern u8 D_80249A10[];
extern u8 D_80249A1C[];
extern u8 D_80249A34[];
extern u8 D_80249A40[];
extern u8 D_80249A4C[];
extern u8 gProcDobjs[];

#define ZBITS(v) (*(s32 *)&(v))
#define PLAYER ((obj054Kind08Step_StructInner *)D_801BBCD0->unk2C)
#define POINT(n) gobjCollectDobjs((void *)actor); humanoidGetNodePos(&pos, gProcDobjs, *(s32 *)(actor + 0x5C), n); gobjCollectDobjs(arg0)
#define SOUND(n) a04SoundPlayByCameraDist(arg0->x, arg0->y, ZBITS(arg0->z), n)

#undef D_80006214
#undef gProcDobjs
#undef D_80129FB8
#undef D_80133A24
#undef D_801BBCD0
#undef D_801FD168
#undef D_802499E0
#undef D_802499EC
#undef D_802499F8
#undef D_80249A04
#undef D_80249A10
#undef D_80249A1C
#undef D_80249A34
#undef D_80249A40
#undef D_80249A4C
#undef PLAYER
#undef POINT
#undef SOUND
#undef ZBITS
#undef gobjCollectDobjs
#undef sndPlayMusic
#undef fxSpawnParticle
#undef evtFlagSet
#undef humanoidGetNodePos
#undef mapViewAddMarker
#undef mapViewRemoveMarker
#undef itemObjSpawn
#undef itemObjGetPos
#undef motionModelPlay
#undef motionModelBlendThenPlay
#undef motionModelSetPos
#undef motionModelGetPos
#undef motionModelSetRotY
#undef motionModelIsValid
#undef func_801C2F0C
#undef func_801C3B10
#undef func_801C3B2C
#undef obj054AdoptChild
#undef obj112Choose_Inner
#undef obj112Choose_Outer
#undef a04SoundPlayByCameraDist
#define D_80006214 D_80006214__obj054Kind08Step_fd93c59d
#define gProcDobjs gProcDobjs__obj054Kind08Step_fd93c59d
#define D_80129FB8 D_80129FB8__obj054Kind08Step_fd93c59d
#define D_80133A24 D_80133A24__obj054Kind08Step_fd93c59d
#define D_801BBCD0 D_801BBCD0__obj054Kind08Step_fd93c59d
#define D_801FD168 D_801FD168__obj054Kind08Step_fd93c59d
#define D_802499E0 D_802499E0__obj054Kind08Step_fd93c59d
#define D_802499EC D_802499EC__obj054Kind08Step_fd93c59d
#define D_802499F8 D_802499F8__obj054Kind08Step_fd93c59d
#define D_80249A04 D_80249A04__obj054Kind08Step_fd93c59d
#define D_80249A10 D_80249A10__obj054Kind08Step_fd93c59d
#define D_80249A1C D_80249A1C__obj054Kind08Step_fd93c59d
#define D_80249A34 D_80249A34__obj054Kind08Step_fd93c59d
#define D_80249A40 D_80249A40__obj054Kind08Step_fd93c59d
#define D_80249A4C D_80249A4C__obj054Kind08Step_fd93c59d
#define sndPlayMusic sndPlayMusic__obj054Kind08Step_fd93c59d
#define evtFlagSet evtFlagSet__obj054Kind08Step_fd93c59d
#define humanoidGetNodePos humanoidGetNodePos__obj054Kind08Step_fd93c59d
#define mapViewAddMarker mapViewAddMarker__obj054Kind08Step_fd93c59d
#define mapViewRemoveMarker mapViewRemoveMarker__obj054Kind08Step_fd93c59d
#define itemObjSpawn itemObjSpawn__obj054Kind08Step_fd93c59d
#define itemObjGetPos itemObjGetPos__obj054Kind08Step_fd93c59d
#define motionModelPlay motionModelPlay__obj054Kind08Step_fd93c59d
#define motionModelBlendThenPlay motionModelBlendThenPlay__obj054Kind08Step_fd93c59d
#define motionModelSetPos motionModelSetPos__obj054Kind08Step_fd93c59d
#define motionModelGetPos motionModelGetPos__obj054Kind08Step_fd93c59d
#define motionModelSetRotY motionModelSetRotY__obj054Kind08Step_fd93c59d
#define motionModelIsValid motionModelIsValid__obj054Kind08Step_fd93c59d
#define func_801C2F0C func_801C2F0C__obj054Kind08Step_fd93c59d
#define func_801C3B10 func_801C3B10__obj054Kind08Step_fd93c59d
#define func_801C3B2C func_801C3B2C__obj054Kind08Step_fd93c59d
#define obj054AdoptChild obj054AdoptChild__obj054Kind08Step_fd93c59d
#define obj112Choose_Inner obj112Choose_Inner__obj054Kind08Step_fd93c59d
#define obj112Choose_Outer obj112Choose_Outer__obj054Kind08Step_fd93c59d
#define obj054Kind08Step_StructInner obj054Kind08Step_StructInner__obj054Kind08Step_fd93c59d
#define obj054Kind08Step_StructObj obj054Kind08Step_StructObj__obj054Kind08Step_fd93c59d
#define obj054Kind08Step_StructOuter obj054Kind08Step_StructOuter__obj054Kind08Step_fd93c59d
#define a04SoundPlayByCameraDist a04SoundPlayByCameraDist__obj054Kind08Step_fd93c59d
struct obj112Choose_Inner {
    u8 pad[4];
    f32 unk4;
};
struct obj112Choose_Outer {
    u8 pad[0x2C];
    struct obj112Choose_Inner *unk2C;
};
extern struct obj112Choose_Outer *D_801BBCD0;
extern s32 D_80006214(void *);
#define gobjCollectDobjs D_80006214
extern s32 D_80129FB8(f32, f32, f32, f32, f32, f32, f32, s32, s32, s32, s32, s32, s32, s32, s32, f32, s32, s32);
#define fxSpawnParticle D_80129FB8
void a04SoundPlayByCameraDist(f32 arg0, f32 arg1, s32 arg2, s32 arg3);

typedef struct obj054Kind08Step_StructInner {
    u8 pad0[4];
    f32 x, y, z;
    u16 rx, ry, rz;
} obj054Kind08Step_StructInner;
typedef struct obj054Kind08Step_StructOuter {
    u8 pad0[0x30];
    obj054Kind08Step_StructInner *p;
} obj054Kind08Step_StructOuter;
typedef struct obj054Kind08Step_StructObj {
    u8 pad0[0x24];
    obj054Kind08Step_StructOuter *model;
    u8 pad28[0x14];
    u16 timer;
    u8 pad3E[0x36];
    s32 handle;
    f32 oldx, oldy, oldz;
    u16 oldrx, oldry, oldrz;
    u8 pad8A[6];
    u8 state, id;
    s16 ticks;
    f32 x, y, z;
    u16 rx, ry, rz;
    u8 padA6[2];
    s32 actor;
    u8 padAC[4];
    u8 health;
} obj054Kind08Step_StructObj;
extern s32 motionModelIsValid(s32);
extern s32 motionModelSetRotY(void *, u16);
extern s32 motionModelSetPos(void *, f32, f32, f32);
extern s32 motionModelPlay(void *, void *);
extern s32 motionModelBlendThenPlay(void *, void *, u16);
extern s32 motionModelGetPos(void *, f32 *);
extern s32 itemObjGetPos(s32, void *);
extern s32 mapViewAddMarker(s32, s32, s32, s32, s32);
extern s32 mapViewRemoveMarker(s32, s32, s32, s32, s32);
extern void func_801C3B2C(s32);
extern void func_801C3B10(s32);
extern void evtFlagSet(s32);
extern s32 func_801C2F0C(u16, void *);
extern void *humanoidGetNodePos(void *, void *, void *, u16);
extern void itemObjSpawn(f32, f32, f32, s32, s32, s32, s32);
extern void obj054AdoptChild(s32, void *);
extern void sndPlayMusic(s32);
extern s32 D_80133A24(s32);
extern s32 D_801FD168(f32, f32, f32, f32, f32, f32, s32, s32, s32, s32, s32, s32);
extern u8 D_802499E0[];
extern u8 D_802499EC[];
extern u8 D_802499F8[];
extern u8 D_80249A04[];
extern u8 D_80249A10[];
extern u8 D_80249A1C[];
extern u8 D_80249A34[];
extern u8 D_80249A40[];
extern u8 D_80249A4C[];
extern u8 gProcDobjs[];

#define ZBITS(v) (*(s32 *)&(v))
#define PLAYER ((obj054Kind08Step_StructInner *)D_801BBCD0->unk2C)
#define POINT(n) gobjCollectDobjs((void *)actor); humanoidGetNodePos(&pos, gProcDobjs, *(s32 *)(actor + 0x5C), n); gobjCollectDobjs(arg0)
#define SOUND(n) a04SoundPlayByCameraDist(arg0->x, arg0->y, ZBITS(arg0->z), n)

s32 obj054Kind08Step(obj054Kind08Step_StructObj *arg0, void **arg1)
{
    s32 actor;
    f32 out[3];
    struct { f32 x, y, z; } pos;
    s32 hit;
    struct { f32 x, y, z; u16 rx, ry, rz; } spawn;
    s32 ready;
    s32 eventDone;
    s32 found;
    s32 voice;
    s32 angle;
    s32 timer;
    s32 rem;
    s32 random;

    actor = arg0->actor;
    switch (arg0->state) {
    case 0:
        return 1;
    case 1:
        if (arg0->timer++ >= 30) {
            ready = motionModelIsValid(actor);
            if (ready) {
                motionModelSetRotY(actor, arg0->ry);
                eventDone = D_80133A24(0xBE);
                if (!eventDone) {
                    arg0->state = 11;
                    motionModelSetPos(actor, arg0->x, arg0->y, arg0->z);
                    motionModelPlay(actor, D_802499E0);
                    mapViewAddMarker(*arg1, 0, &arg0->model->p->x, &arg0->model->p->y, &arg0->model->p->z);
                    return 1;
                }
                arg0->state = 8;
                voice = kindGetAddr(0xF7, 3);
                arg0->handle = voice;
                found = itemObjGetPos(0x8075, &spawn);
                if (found) {
                    arg0->x = spawn.x;
                    arg0->z = spawn.z;
                }
                motionModelSetPos(actor, arg0->x, arg0->y, arg0->z);
                motionModelPlay(actor, D_80249A4C);
            }
        }
        return 1;
    case 11:
        if (PLAYER->x <= 30.0f && PLAYER->y >= -40.0f && PLAYER->y <= -10.0f) {
            arg0->state = 12;
            arg0->timer = 0;
            motionModelBlendThenPlay(actor, D_80249A04, 20);
            sndPlay(7);
            if (!D_80133A24(0xBE)) {
                func_801C3B2C(2);
                func_801C3B10(1);
            }
        }
        break;
    case 12:
        timer = arg0->timer++;
        if (timer >= 20) {
            if (timer == 20) {
                SOUND(0x17E);
            }
            if (timer >= 30 && timer < 45) {
                if (timer == 30) {
                    SOUND(0x3BF);
                }
                random = randInt(40);
                fxSpawnParticle(arg0->x - 5.0f, arg0->y + 14.0, arg0->z + 4.0f,
                    -1.0f, -(random / 100.0 + 0.8), 1.0f, 0.0f,
                    255, 255, 255, 64, 64, 128, 160, -8,
                    randInt(50) / 1000.0 + 0.1, 11, 0);
                random = randInt(40);
                fxSpawnParticle(arg0->x - 5.0f, arg0->y + 14.0, arg0->z - 4.0f,
                    -1.0f, -(random / 100.0 + 0.8), -1.0f, 0.0f,
                    255, 255, 255, 64, 64, 128, 160, -8,
                    randInt(50) / 1000.0 + 0.1, 11, 0);
            }
        }
        if (timer >= 60) {
            arg0->state = 13;
            arg0->timer = 0;
            motionModelBlendThenPlay(actor, D_802499EC, 20);
            sndPlay(62);
            if (!D_80133A24(0xBE)) {
                evtFlagSet(0xBD);
                func_801C2F0C(1, 0);
            }
        }
        break;
    case 13:
        rem = (arg0->timer + 44) % 54;
        if (rem == 12 || rem == 36) {
            SOUND(0x181);
        }
        if (arg0->timer++ >= 60) {
            arg0->state = 9;
            arg0->timer = 0;
            motionModelBlendThenPlay(actor, D_80249A04, 20);
        }
        break;
    case 9:
        if (arg0->timer >= 105) {
            rem = (arg0->timer - 61) % 54;
            if (rem == 12 || rem == 36) {
                SOUND(0x181);
            }
        }
        POINT(6);
        switch (arg0->timer++) {
        case 20:
            SOUND(0x17E);
            break;
        case 45:
        case 60:
        case 75:
        case 90:
            fxSpawnParticle(arg0->x - 10.0f, arg0->y + 35.0f, arg0->z,
                0.0f, 0.0f, 0.0f, 0.0f, 255, 243, 34, 255, 102, 0, 100, -6, 0.25f, 11, 0);
            obj054Spawn(arg0->x - 10.0f, arg0->y + 30.0f, arg0->z,
                0.0f, 0.0f, 0.0f, 0, 0, 0, 9, 0, 0);
            break;
        case 84:
            obj054Spawn(pos.x + 6.0f, pos.y - 1.0f, pos.z,
                0.5f, -0.1f, 0.0f, 0, 0, 0, 14, 0, 0);
            break;
        case 105:
            motionModelBlendThenPlay(actor, D_802499F8, 10);
            break;
        case 135:
            arg0->state = 15;
            arg0->timer = 0;
            motionModelBlendThenPlay(actor, D_80249A04, 10);
            fxPoolSpawn(arg0->x + 20.0f, arg0->y + 15.0f, arg0->z, 0.0f, 0.0f, 0.0f, 25);
            SOUND(0x17F);
            break;
        }
        break;
    case 15:
        pos.x = arg0->x + 20.0f;
        pos.y = arg0->y + 10.0f;
        pos.z = arg0->z;
        switch (arg0->timer++) {
        case 60:
            obj054Spawn(arg0->x + 15.0f, arg0->y + 15.0f, arg0->z, 0.0f, 0.0f, 0.0f, 0, 0x8B6, 0, 10, 0, 0);
            break;
        case 62:
            obj054Spawn(arg0->x + 15.0f, arg0->y + 15.0f, arg0->z, 0.0f, 0.0f, 0.0f, 0, 0x844, 0, 10, 0, 0);
            break;
        case 64:
            obj054Spawn(arg0->x + 15.0f, arg0->y + 15.0f, arg0->z, 0.0f, 0.0f, 0.0f, 0, 0x7BB, 0, 10, 0, 0);
            break;
        case 66:
            obj054Spawn(arg0->x + 15.0f, arg0->y + 15.0f, arg0->z, 0.0f, 0.0f, 0.0f, 0, 0x749, 0, 10, 0, 0);
            break;
        case 68:
            obj054Spawn(arg0->x + 15.0f, arg0->y + 15.0f, arg0->z, 0.0f, 0.0f, 0.0f, 0, 0x6D8, 0, 10, 0, 0);
            break;
        case 70:
            obj054Spawn(arg0->x + 15.0f, arg0->y + 15.0f, arg0->z, 0.0f, 0.0f, 0.0f, 0, 0x666, 0, 10, 0, 0);
            break;
        case 75:
            arg0->state = 17;
            arg0->timer = 0;
            motionModelBlendThenPlay(actor, D_80249A34, 10);
            break;
        }
        break;
    case 17:
        timer = arg0->timer++;
        POINT(6);
        if (!(timer % 2)) {
            fxSpawnParticle(pos.x + 6.0f, pos.y, pos.z, 0.0f, 0.0f, 0.0f, 0.0f,
                255, 255, 255, 255, 0, 0, 160, -2, 0.15f, 9, 0);
            random = randInt(160);
            obj054Spawn(pos.x, pos.y, pos.z, random / 100.0 + 1.4,
                -1.2f, (randInt(180) - 90) / 100.0, 0, 0, 0, 13, 0, 0);
        }
        if (!(timer % 4)) {
            obj054Spawn(pos.x, pos.y, pos.z, 6.0f, -0.4f, 0.0f, 0, 0, 0, 13, 0, 0);
        }
        if (timer >= 70) {
            arg0->state = 16;
            arg0->timer = 0;
            motionModelBlendThenPlay(actor, D_802499E0, 10);
        }
        break;
    case 16:
        switch (arg0->timer++) {
        case 12:
            motionModelBlendThenPlay(actor, D_80249A1C, 5);
            break;
        case 37:
            POINT(12);
            obj054Spawn(pos.x + 5.0f, pos.y, pos.z + 3.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0, 12, 0, 0);
            fxPoolSpawn(pos.x + 5.0f, pos.y, pos.z + 3.0f, 0.0f, 0.0f, 0.0f, 29);
            break;
        case 57:
            POINT(9);
            obj054Spawn(pos.x + 5.0f, pos.y, pos.z - 3.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0, 12, 0, 0);
            fxPoolSpawn(pos.x + 5.0f, pos.y, pos.z - 3.0f, 0.0f, 0.0f, 0.0f, 29);
            break;
        case 75:
            arg0->state = 14;
            arg0->timer = 0;
            motionModelBlendThenPlay(actor, D_802499F8, 10);
            break;
        }
        break;
    case 14:
        rem = (arg0->timer++ + 44) % 54;
        if (rem == 12 || rem == 36) {
            SOUND(0x181);
        }
        if (arg0->x <= -250.0f) {
            arg0->state = 13;
            arg0->timer = 0;
            motionModelBlendThenPlay(actor, D_802499EC, 20);
        }
        break;
    case 18:
        POINT(12);
        if (arg0->timer >= 3) {
            if (!(arg0->timer % 2)) {
                fxSpawnParticle(pos.x + 6.0f, pos.y, pos.z, 0.0f, 0.0f, 0.0f, 0.0f,
                    255, 255, 255, 0, 255, 0, 180, -6, 0.2f, 11, 0);
            }
            if (obj054HitPlayer(pos.x + 6.0f, pos.y, pos.z, 3.5f, 0x800, 2.5f, 1.0f,
                    (u32)(obj054DamageForLevel(arg0->id) * 150.0f)) ||
                obj054HitPlayer(pos.x + 1.0f, pos.y, pos.z, 3.5f, 0x800, 2.5f, 1.0f,
                    (u32)(obj054DamageForLevel(arg0->id) * 150.0f))) {
                fxSpawnParticle((pos.x + 6.0f + PLAYER->x) * 0.5,
                    (PLAYER->y + 9.0f + pos.y) * 0.5, (PLAYER->z + pos.z) * 0.5,
                    0.0f, 0.0f, 0.0f, 0.0f, 255, 255, 255, 255, 0, 0, 210, -6, 0.1f, 22, 0);
                a04SoundPlayByCameraDist(PLAYER->x, PLAYER->y + 10.0f, ZBITS(PLAYER->z), 0x22D);
            }
        }
        if (arg0->timer++ >= 45) {
            arg0->state = 9;
            arg0->timer = 0;
            motionModelBlendThenPlay(actor, D_80249A04, 20);
        }
        break;
    case 7:
        timer = arg0->timer++;
        if (timer < 15) {
            random = randInt(40);
            fxSpawnParticle(arg0->x - 7.0f, arg0->y + 25.0, arg0->z + 12.0f,
                (random - 20) / 100.0, 0.0f, 1.5f, 0.0f, 255, 255, 255, 64, 64, 128, 160, -8,
                randInt(100) / 1000.0 + 0.13, 11, 0);
            random = randInt(40);
            fxSpawnParticle(arg0->x - 7.0f, arg0->y + 25.0, arg0->z - 12.0f,
                (random - 20) / 100.0, 0.0f, -1.5f, 0.0f, 255, 255, 255, 64, 64, 128, 160, -8,
                randInt(100) / 1000.0 + 0.13, 11, 0);
        }
        if (timer == 60) {
            sndPlay(7);
        }
        if (timer >= 90) {
            arg0->state = 8;
            arg0->timer = 0;
            itemObjSpawn(arg0->x, arg0->y - 20.0f, arg0->z, 0, 0x8075, 0, 2);
            itemObjSpawn(arg0->x - 18.0f, arg0->y, arg0->z, 0, 0x8074, 12, 0);
            for (angle = 0x400; angle != 0xC80; angle += 0x88) {
                rem = D_801FD168(arg0->x + 5.0f, arg0->y, arg0->z, 0.0f, 0.0f, 0.0f, 0, angle, 0, 32, 2, 0);
                if (rem) {
                    obj054AdoptChild(rem, arg0);
                }
            }
            sndPlayMusic(54);
            sndPlayMusic(61);
        }
        break;
    }
    if (!(arg0->ticks % 4) && arg0->state != 11 && arg0->state != 7 && arg0->state != 8) {
        POINT(6);
        fxSpawnParticle(pos.x + 4.5, pos.y, pos.z, 0.0f, 0.0f, 0.0f, 0.0f,
            255, 0, 0, 255, 0, 0, 240, -10, 0.02f, 21, 0);
    }
    if (arg0->state == 9 || arg0->state == 13 || arg0->state == 14) {
        if (PLAYER->x <= arg0->x + 35.0f) {
            arg0->state = 18;
            arg0->timer = 0;
            motionModelBlendThenPlay(actor, D_80249A10, 10);
            SOUND(0x180);
        }
    }
    hit = obj054CheckShotHit(arg0);
    if (hit && arg0->state != 7 && arg0->state != 8) {
        sndPlay(0x3A9);
        fxPoolSpawn(*(f32 *)(hit + 0x90), *(f32 *)(hit + 0x94), *(f32 *)(hit + 0x98), 0.0f, 0.0f, 0.0f, 17);
        if (--arg0->health == 0) {
            arg0->state = 7;
            arg0->timer = 0;
            motionModelBlendThenPlay(actor, D_80249A40, 30);
            SOUND(0x17D);
            evtFlagSet(0xBE);
            voice = kindGetAddr(0xF7, 3);
            arg0->handle = voice;
            mapViewRemoveMarker(*arg1, 0, &arg0->model->p->x, &arg0->model->p->y, &arg0->model->p->z);
        }
        playerShotRemove(hit);
    }
    if (arg0->state != 0 && arg0->state != 1) {
        motionModelGetPos(actor, out);
        arg0->x = out[0];
        arg0->y = out[1];
        arg0->z = out[2];
        D_8024F4F0 = out[0];
        arg0->model->p->x = arg0->x;
        arg0->model->p->y = arg0->y;
        arg0->model->p->z = arg0->z;
        arg0->model->p->rx = arg0->rx;
        arg0->model->p->ry = arg0->ry;
        arg0->model->p->rz = arg0->rz;
        arg0->oldx = arg0->x;
        arg0->oldy = arg0->y;
        arg0->oldz = arg0->z;
        arg0->oldrx = arg0->rx;
        arg0->oldry = arg0->ry;
        arg0->oldrz = arg0->rz;
    }
    arg0->ticks++;
    return 1;
}
#undef gobjCollectDobjs
#undef fxSpawnParticle
#undef ZBITS
#undef PLAYER
#undef POINT
#undef SOUND
#undef D_80006214
#undef gProcDobjs
#undef D_80129FB8
#undef D_80133A24
#undef D_801BBCD0
#undef D_801FD168
#undef D_802499E0
#undef D_802499EC
#undef D_802499F8
#undef D_80249A04
#undef D_80249A10
#undef D_80249A1C
#undef D_80249A34
#undef D_80249A40
#undef D_80249A4C
#undef sndPlayMusic
#undef evtFlagSet
#undef humanoidGetNodePos
#undef mapViewAddMarker
#undef mapViewRemoveMarker
#undef itemObjSpawn
#undef itemObjGetPos
#undef motionModelPlay
#undef motionModelBlendThenPlay
#undef motionModelSetPos
#undef motionModelGetPos
#undef motionModelSetRotY
#undef motionModelIsValid
#undef func_801C2F0C
#undef func_801C3B10
#undef func_801C3B2C
#undef obj054AdoptChild
#undef obj112Choose_Inner
#undef obj112Choose_Outer
#undef obj054Kind08Step_StructInner
#undef obj054Kind08Step_StructObj
#undef obj054Kind08Step_StructOuter
#undef a04SoundPlayByCameraDist
#define D_80006214 D_80006214__obj054Kind08Step
#define gProcDobjs gProcDobjs__obj054Kind08Step
#define D_80129FB8 D_80129FB8__obj054Kind08Step
#define D_80133A24 D_80133A24__obj054Kind08Step
#define D_801BBCD0 D_801BBCD0__obj054Kind08Step
#define D_801FD168 D_801FD168__obj054Kind08Step
#define D_802499E0 D_802499E0__obj054Kind08Step
#define D_802499EC D_802499EC__obj054Kind08Step
#define D_802499F8 D_802499F8__obj054Kind08Step
#define D_80249A04 D_80249A04__obj054Kind08Step
#define D_80249A10 D_80249A10__obj054Kind08Step
#define D_80249A1C D_80249A1C__obj054Kind08Step
#define D_80249A34 D_80249A34__obj054Kind08Step
#define D_80249A40 D_80249A40__obj054Kind08Step
#define D_80249A4C D_80249A4C__obj054Kind08Step
#define PLAYER ((obj054Kind08Step_StructInner *)D_801BBCD0->unk2C)
#define POINT(n) gobjCollectDobjs((void *)actor); humanoidGetNodePos(&pos, gProcDobjs, *(s32 *)(actor + 0x5C), n); gobjCollectDobjs(arg0)
#define SOUND(n) a04SoundPlayByCameraDist(arg0->x, arg0->y, ZBITS(arg0->z), n)
#define ZBITS(v) (*(s32 *)&(v))
#define sndPlayMusic sndPlayMusic__obj054Kind08Step
#define evtFlagSet evtFlagSet__obj054Kind08Step
#define humanoidGetNodePos humanoidGetNodePos__obj054Kind08Step
#define mapViewAddMarker mapViewAddMarker__obj054Kind08Step
#define mapViewRemoveMarker mapViewRemoveMarker__obj054Kind08Step
#define itemObjSpawn itemObjSpawn__obj054Kind08Step
#define itemObjGetPos itemObjGetPos__obj054Kind08Step
#define motionModelPlay motionModelPlay__obj054Kind08Step
#define motionModelBlendThenPlay motionModelBlendThenPlay__obj054Kind08Step
#define motionModelSetPos motionModelSetPos__obj054Kind08Step
#define motionModelGetPos motionModelGetPos__obj054Kind08Step
#define motionModelSetRotY motionModelSetRotY__obj054Kind08Step
#define motionModelIsValid motionModelIsValid__obj054Kind08Step
#define func_801C2F0C func_801C2F0C__obj054Kind08Step
#define func_801C3B10 func_801C3B10__obj054Kind08Step
#define func_801C3B2C func_801C3B2C__obj054Kind08Step
#define obj054AdoptChild obj054AdoptChild__obj054Kind08Step
#define obj112Choose_Inner obj112Choose_Inner__obj054Kind08Step
#define obj112Choose_Outer obj112Choose_Outer__obj054Kind08Step
#define a04SoundPlayByCameraDist a04SoundPlayByCameraDist__obj054Kind08Step
#undef ZBITS
#undef PLAYER
#undef POINT
#undef SOUND
#undef D_80006214
#undef gProcDobjs
#undef D_80129FB8
#undef D_80133A24
#undef D_801BBCD0
#undef D_801FD168
#undef D_802499E0
#undef D_802499EC
#undef D_802499F8
#undef D_80249A04
#undef D_80249A10
#undef D_80249A1C
#undef D_80249A34
#undef D_80249A40
#undef D_80249A4C
#undef sndPlayMusic
#undef evtFlagSet
#undef humanoidGetNodePos
#undef mapViewAddMarker
#undef mapViewRemoveMarker
#undef itemObjSpawn
#undef itemObjGetPos
#undef motionModelPlay
#undef motionModelBlendThenPlay
#undef motionModelSetPos
#undef motionModelGetPos
#undef motionModelSetRotY
#undef motionModelIsValid
#undef func_801C2F0C
#undef func_801C3B10
#undef func_801C3B2C
#undef obj054AdoptChild
#undef obj112Choose_Inner
#undef obj112Choose_Outer
#undef a04SoundPlayByCameraDist


typedef struct obj054Kind09Start_B {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[8];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x18];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} obj054Kind09Start_B;
typedef struct obj054Kind09Start_Struct {
    u8 pad0[0x30];
    obj054Kind09Start_B *unk30;
} obj054Kind09Start_Struct;
typedef struct obj054Kind09Start_Obj {
    u8 pad0[0x40];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad4C[0x46];
    s16 unk92;
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    u8 padA0[2];
    s16 unkA2;
} obj054Kind09Start_Obj;
typedef struct obj054Kind09Start_G {
    u8 pad0[0xE0];
    u8 **unkE0;
} obj054Kind09Start_G;


#define T ((obj054Kind09Start_B *)((obj054Kind09Start_G *)gGameWork)->unkE0[0xB])
#undef T
#define D_80006214 D_80006214__obj054Kind09Start
#define gSdataModelDobjDesc gSdataModelDobjDesc__obj054Kind09Start
#define obj110Init_Struct3 obj110Init_Struct3__obj054Kind09Start
#define a04SoundPlayByCameraDist a04SoundPlayByCameraDist__obj054Kind09Start
#define T ((obj054Kind09Start_B *)((obj054Kind09Start_G *)gGameWork)->unkE0[0xB])
typedef struct obj110Init_Struct3 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} obj110Init_Struct3;
extern obj110Init_Struct3 gSdataModelDobjDesc;
extern s32 D_80006214(void *);
#define gobjCollectDobjs D_80006214
void a04SoundPlayByCameraDist(f32 arg0, f32 arg1, s32 arg2, s32 arg3);


typedef struct obj054Kind09Start_StructB {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[8];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x18];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} obj054Kind09Start_StructB;
typedef struct obj054Kind09Start_StructModel {
    u8 pad0[0x30];
    obj054Kind09Start_StructB *unk30;
} obj054Kind09Start_StructModel;
typedef struct obj054Kind09Start_StructObj {
    u8 pad0[0x40];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad4C[0x46];
    s16 unk92;
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    u8 padA0[2];
    s16 unkA2;
} obj054Kind09Start_StructObj;
typedef struct obj054Kind09Start_StructG {
    u8 pad0[0xE0];
    u8 **unkE0;
} obj054Kind09Start_StructG;

#define T ((obj054Kind09Start_StructB *)((obj054Kind09Start_StructG *)gGameWork)->unkE0[0xB])
void obj054Kind09Start(obj054Kind09Start_StructObj *arg0, obj054Kind09Start_StructModel **arg1) {
    obj110Init_Struct3 sp30;
    f32 dx;
    f32 dz;
    f32 sp24;
    f32 k;
    sp30 = gSdataModelDobjDesc;
    sp30.unk4 = 0x80000900;
    dobjCreate(arg0, &sp30);
    gobjCollectDobjs(arg0);
    objSetDobjKindModel(arg0, 0, 0xD1, 0);
    (*arg1)->unk30->unk24 |= 0x400;
    (*arg1)->unk30->unk30 = (s32)gRenderFogOpaDl | 0x40000000;
    (*arg1)->unk30->unk20 = 0.00999999978f;
    k = (*arg1)->unk30->unk20;
    (*arg1)->unk30->unk1C = k;
    (*arg1)->unk30->unk18 = k;
    (*arg1)->unk30->unk4C = gGameWork[0xF32];
    (*arg1)->unk30->unk4D = gGameWork[0xF33];
    (*arg1)->unk30->unk4E = gGameWork[0xF34];
    (*arg1)->unk30->unk4F = gGameWork[0xF35];
    (*arg1)->unk30->unk4 = arg0->unk94;
    (*arg1)->unk30->unk8 = arg0->unk98;
    (*arg1)->unk30->unkC = arg0->unk9C;
    arg0->unkA2 = mathAtan2Tbl13(T->unk4 - arg0->unk94, T->unkC - arg0->unk9C);
    dx = T->unk4 - arg0->unk94;
    dz = T->unkC - arg0->unk9C;
    sp24 = func_8002FC20(dx * dx + dz * dz) * 0.01875 * 0.9;
    arg0->unk40 = mathSinTbl13(arg0->unkA2) * sp24;
    arg0->unk48 = mathCosTbl13(arg0->unkA2) * sp24;
    arg0->unk92 = 0;
    arg0->unk44 = 4.0f;
    a04SoundPlayByCameraDist(arg0->unk94, arg0->unk98, *(s32 *)&arg0->unk9C, 0x316);
}
#undef T
#undef gobjCollectDobjs
#undef D_80006214
#undef gSdataModelDobjDesc
#undef obj110Init_Struct3
#undef a04SoundPlayByCameraDist
#define T ((obj054Kind09Start_B *)((obj054Kind09Start_G *)gGameWork)->unkE0[0xB])


typedef struct obj054Kind09Step_Struct2 {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    s16 unk14;
} obj054Kind09Step_Struct2;

typedef struct obj054Kind09Step_Struct1 {
    u8 pad0[0x30];
    obj054Kind09Step_Struct2 *unk30;
} obj054Kind09Step_Struct1;


s32 obj054Kind09Step(obj054Kind08Start_Struct *arg0, obj054Kind09Step_Struct1 **arg1) {
    s32 sp34;
    f32 y;

    arg0->unk44 = arg0->unk44 + (-0.15);
    y = ((f32 *)D_801BBCD0->unk2C)[3];
    if (arg0->unk9C < y && arg0->unk48 < 1.2) {
        arg0->unk48 = arg0->unk48 + 0.12;
    } else if (y < arg0->unk9C && (-1.2) < arg0->unk48) {
        arg0->unk48 = arg0->unk48 - 0.12;
    }
    if (arg0->unk98 < -20.0f) {
        fxPoolSpawn(arg0->unk94, -20.0f, arg0->unk9C, 0.0f, 0.0f, 0.0f, 0x17);
        obj054HitPlayer(arg0->unk94, -20.0f, arg0->unk9C, 12.0f, 0x800, 1.0f, 1.0f, obj054DamageForLevel(arg0->pad5) * 80.0f);
        a04SoundPlayByCameraDist(arg0->unk94, arg0->unk98, *(s32 *)&arg0->unk9C, 0x317);
        return 0;
    }
    fxPoolSpawn(arg0->unk94, arg0->unk98, arg0->unk9C, 0.0f, 0.0f, 0.0f, 0x16);
    sp34 = obj054CheckShotHit(arg0);
    if (sp34 != 0) {
        fxPoolSpawn(arg0->unk94, arg0->unk98, arg0->unk9C, 0.0f, 0.0f, 0.0f, 0x1E);
        a04SoundPlayByCameraDist(arg0->unk94, arg0->unk98, *(s32 *)&arg0->unk9C, 0x3C8);
        playerShotRemove(sp34);
        return 0;
    }
    if (obj054HitPlayer(arg0->unk94, arg0->unk98, arg0->unk9C, 2.0f, 0x800, 1.0f, 1.0f, obj054DamageForLevel(arg0->pad5) * 80.0f) != 0) {
        fxPoolSpawn(arg0->unk94, arg0->unk98, arg0->unk9C, 0.0f, 0.0f, 0.0f, 0x17);
        a04SoundPlayByCameraDist(arg0->unk94, arg0->unk98, *(s32 *)&arg0->unk9C, 0x317);
        return 0;
    }
    (*arg1)->unk30->unk4 = arg0->unk94;
    (*arg1)->unk30->unk8 = arg0->unk98;
    (*arg1)->unk30->unkC = arg0->unk9C;
    (*arg1)->unk30->unk10 = (s16)-mathAtan2Tbl13(arg0->unk44, arg0->unk40) & 0x1FFF;
    (*arg1)->unk30->unk12 = 0x800;
    (*arg1)->unk30->unk14 = 0;
    return 1;
}



typedef struct obj054Kind10Start_StructB {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    u16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
} obj054Kind10Start_StructB;

typedef struct obj054Kind10Start_StructA {
    obj054Kind10Start_StructB *unk0;
} obj054Kind10Start_StructA;

typedef struct obj054Kind10Start_StructC {
    u8 pad0[0x30];
    obj054Kind10Start_StructB *unk30;
} obj054Kind10Start_StructC;

typedef struct obj054Kind10Start_StructD {
    u8 pad0[0x40];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad4C[0x48];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    u8 padA0[2];
    u16 unkA2;
} obj054Kind10Start_StructD;

#define D_80006214 D_80006214__obj054Kind10Start
#define gSdataModelDobjDesc gSdataModelDobjDesc__obj054Kind10Start
#define obj110Init_Struct3 obj110Init_Struct3__obj054Kind10Start
#define obj054Kind10Start_StructA obj054Kind10Start_StructA__obj054Kind10Start
#define obj054Kind10Start_StructB obj054Kind10Start_StructB__obj054Kind10Start
#define obj054Kind10Start_StructC obj054Kind10Start_StructC__obj054Kind10Start
#define obj054Kind10Start_StructD obj054Kind10Start_StructD__obj054Kind10Start
#define a04SoundPlayByCameraDist a04SoundPlayByCameraDist__obj054Kind10Start
typedef struct obj110Init_Struct3 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} obj110Init_Struct3;
extern obj110Init_Struct3 gSdataModelDobjDesc;
extern s32 D_80006214(void *);
#define gobjCollectDobjs D_80006214
void a04SoundPlayByCameraDist(f32 arg0, f32 arg1, s32 arg2, s32 arg3);

typedef struct obj054Kind10Start_StructB {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    u16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
} obj054Kind10Start_StructB;

typedef struct obj054Kind10Start_StructA {
    obj054Kind10Start_StructB *unk0;
} obj054Kind10Start_StructA;

typedef struct obj054Kind10Start_StructC {
    u8 pad0[0x30];
    obj054Kind10Start_StructB *unk30;
} obj054Kind10Start_StructC;

typedef struct obj054Kind10Start_StructD {
    u8 pad0[0x40];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad4C[0x48];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    u8 padA0[2];
    u16 unkA2;
} obj054Kind10Start_StructD;

void obj054Kind10Start(obj054Kind10Start_StructD *arg0, obj054Kind10Start_StructC **arg1) {
    obj110Init_Struct3 sp20[2];

    sp20[1] = gSdataModelDobjDesc;
    sp20[1].unk4 = 0x80000300;
    dobjCreate(arg0, &sp20[1]);
    gobjCollectDobjs(arg0);
    objSetDobjKindModel(arg0, 0, 0xCF, 7);
    (*arg1)->unk30->unk24 |= 0x300;
    (*arg1)->unk30->unk30 = (s32)D_80249A58 | 0x40000000;
    (*arg1)->unk30->unk1C = 0.0199999996f;
    (*arg1)->unk30->unk18 = (*arg1)->unk30->unk1C;
    (*arg1)->unk30->unk20 = 0.100000001f;
    (*arg1)->unk30->unk48 = 0xFF;
    (*arg1)->unk30->unk49 = 0xFF;
    (*arg1)->unk30->unk4A = 0xFF;
    (*arg1)->unk30->unk4B = 0xC8;
    (*arg1)->unk30->unk4C = 0;
    (*arg1)->unk30->unk4D = 0;
    (*arg1)->unk30->unk4E = 0xFF;
    (*arg1)->unk30->unk4 = arg0->unk94;
    (*arg1)->unk30->unk8 = arg0->unk98;
    (*arg1)->unk30->unkC = arg0->unk9C;
    (*arg1)->unk30->unk12 = arg0->unkA2;
    arg0->unk40 = mathSinTbl13((s16)arg0->unkA2) * 14.0f;
    arg0->unk48 = mathCosTbl13((s16)arg0->unkA2) * 14.0f;
    arg0->unk44 = 0.0f;
    a04SoundPlayByCameraDist(arg0->unk94, arg0->unk98, *(s32 *)&arg0->unk9C, 0x314);
}
#undef gobjCollectDobjs
#undef D_80006214
#undef gSdataModelDobjDesc
#undef obj110Init_Struct3
#undef obj054Kind10Start_StructA
#undef obj054Kind10Start_StructB
#undef obj054Kind10Start_StructC
#undef obj054Kind10Start_StructD
#undef a04SoundPlayByCameraDist


typedef struct obj054Kind10Step_StructA {
    u8 pad0[0x30];
    struct obj054Kind10Step_StructB *unk30;
} obj054Kind10Step_StructA;
typedef struct obj054Kind10Step_StructB {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    u16 unk12;
} obj054Kind10Step_StructB;
typedef struct obj054Kind10Step_Obj {
    u8 pad0[0x91];
    u8 unk91;
    u8 pad92[2];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    u8 padA0[2];
    u16 unkA2;
} obj054Kind10Step_Obj;

s32 obj054Kind10Step(obj054Kind10Step_Obj *arg0, obj054Kind10Step_StructA **arg1) {
    if (D_801BBCD0->unk2C->unk4 + 60.0f <= arg0->unk94) {
        return 0;
    }
    obj054Spawn(arg0->unk94, arg0->unk98, arg0->unk9C, 0.0f, 0.0f, 0.0f, 0, arg0->unkA2, 0, 0xB, 0, 0);
    if (obj054HitPlayer(arg0->unk94, arg0->unk98, arg0->unk9C, 0.1f, 0x800, 1.0f, 1.0f, (u32)(obj054DamageForLevel(arg0->unk91) * 70.0f))) {
        fxPoolSpawn(arg0->unk94, arg0->unk98, arg0->unk9C, 0.0f, 0.0f, 0.0f, 1);
        return 0;
    }
    (*arg1)->unk30->unk4 = arg0->unk94;
    (*arg1)->unk30->unk8 = arg0->unk98;
    (*arg1)->unk30->unkC = arg0->unk9C;
    (*arg1)->unk30->unk12 = arg0->unkA2;
    return 1;
}


typedef struct {
    u8 pad0[4]; f32 f4; f32 f8; f32 fC; u8 pad10[2]; u16 u12;
    u8 pad14[4]; f32 f18; f32 f1C; f32 f20; s32 u24; u8 pad28[8]; s32 u30;
    u8 pad34[0x14]; u8 b48; u8 b49; u8 b4A; u8 b4B; u8 b4C; u8 b4D; u8 b4E;
} obj054Kind11Start_Inner;
typedef struct { u8 pad[0x30]; obj054Kind11Start_Inner *p; } obj054Kind11Start_Outer;
typedef struct { u8 pad[0x94]; f32 f94; f32 f98; f32 f9C; u8 padA0[2]; u16 uA2; } obj054Kind11Start_Arg;

#define D_80006214 D_80006214__obj054Kind11Start
#define gSdataModelDobjDesc gSdataModelDobjDesc__obj054Kind11Start
#define obj110Init_Struct3 obj110Init_Struct3__obj054Kind11Start
#define obj054Kind11Start_Arg obj054Kind11Start_Arg__obj054Kind11Start
#define obj054Kind11Start_Inner obj054Kind11Start_Inner__obj054Kind11Start
#define obj054Kind11Start_Outer obj054Kind11Start_Outer__obj054Kind11Start
typedef struct obj110Init_Struct3 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} obj110Init_Struct3;
extern obj110Init_Struct3 gSdataModelDobjDesc;
extern s32 D_80006214(void *);
#define gobjCollectDobjs D_80006214


typedef struct {
    u8 pad0[4]; f32 f4; f32 f8; f32 fC; u8 pad10[2]; u16 u12;
    u8 pad14[4]; f32 f18; f32 f1C; f32 f20; s32 u24; u8 pad28[8]; s32 u30;
    u8 pad34[0x14]; u8 b48; u8 b49; u8 b4A; u8 b4B; u8 b4C; u8 b4D; u8 b4E;
} obj054Kind11Start_Inner;
typedef struct { u8 pad[0x30]; obj054Kind11Start_Inner *p; } obj054Kind11Start_Outer;
typedef struct { u8 pad[0x94]; f32 f94; f32 f98; f32 f9C; u8 padA0[2]; u16 uA2; } obj054Kind11Start_Arg;

typedef struct { u8 pad0[0x10]; obj110Init_Struct3 s; } obj054Kind11Start_Frame;

void obj054Kind11Start(obj054Kind11Start_Arg *arg0, obj054Kind11Start_Outer **arg1) {
    obj054Kind11Start_Frame sp;
    sp.s = gSdataModelDobjDesc;
    sp.s.unk4 = 0x80000600;
    dobjCreate(arg0, &sp.s);
    gobjCollectDobjs(arg0);
    objSetDobjKindModel(arg0, 0, 0xCF, 7);
    (*arg1)->p->u24 |= 0x300;
    (*arg1)->p->u30 = (s32)D_80249A58 | 0x40000000;
    (*arg1)->p->f1C = 0.0199999996f;
    (*arg1)->p->f18 = (*arg1)->p->f1C;
    (*arg1)->p->f20 = 0.0599999987f;
    (*arg1)->p->b48 = 0x40;
    (*arg1)->p->b49 = 0x40;
    (*arg1)->p->b4A = 0xFF;
    (*arg1)->p->b4B = 0xA0;
    (*arg1)->p->b4C = 0;
    (*arg1)->p->b4D = 0;
    (*arg1)->p->b4E = 0x64;
    (*arg1)->p->f4 = arg0->f94;
    (*arg1)->p->f8 = arg0->f98;
    (*arg1)->p->fC = arg0->f9C;
    (*arg1)->p->u12 = arg0->uA2;
}
#undef gobjCollectDobjs
#undef D_80006214
#undef gSdataModelDobjDesc
#undef obj110Init_Struct3
#undef obj054Kind11Start_Arg
#undef obj054Kind11Start_Inner
#undef obj054Kind11Start_Outer


s32 obj054Kind11Step(s32 arg0, obj110Init_Struct1 **arg1) {
    obj110Init_Struct2 *temp_v0;

    temp_v0 = (*arg1)->unk30;
    temp_v0->unk4B = temp_v0->unk4B - 0x18;
    if ((*arg1)->unk30->unk4B < 0x18) {
        return 0;
    }
    return 1;
}

#define a04SoundPlayByCameraDist a04SoundPlayByCameraDist__obj054Kind12Start

extern void a04SoundPlayByCameraDist(f32, f32, s32, s32);

void obj054Kind12Start(void *arg0, s32 arg1) {
    a04SoundPlayByCameraDist(((f32 *)arg0)[0x94 / 4], ((f32 *)arg0)[0x98 / 4], ((s32 *)arg0)[0x9C / 4], 0x311);
}
#undef a04SoundPlayByCameraDist



typedef struct obj054Kind12Step_Struct {
    u8 pad0[0x40];
    f32 unk40;
    u8 pad44[0x4D];
    u8 unk91;
    u8 pad92[2];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
} obj054Kind12Step_Struct;

#define D_80129FB8 D_80129FB8__obj054Kind12Step
#define D_801BBCD0 D_801BBCD0__obj054Kind12Step
#define obj112Choose_Inner obj112Choose_Inner__obj054Kind12Step
#define obj112Choose_Outer obj112Choose_Outer__obj054Kind12Step
#define obj054Kind12Step_Struct obj054Kind12Step_Struct__obj054Kind12Step
#define a04SoundPlayByCameraDist a04SoundPlayByCameraDist__obj054Kind12Step
struct obj112Choose_Inner {
    u8 pad[4];
    f32 unk4;
};
struct obj112Choose_Outer {
    u8 pad[0x2C];
    struct obj112Choose_Inner *unk2C;
};
extern struct obj112Choose_Outer *D_801BBCD0;
extern s32 D_80129FB8(f32, f32, f32, f32, f32, f32, f32, s32, s32, s32, s32, s32, s32, s32, s32, f32, s32, s32);
#define fxSpawnParticle D_80129FB8
void a04SoundPlayByCameraDist(f32 arg0, f32 arg1, s32 arg2, s32 arg3);

typedef struct obj054Kind12Step_Struct {
    u8 pad0[0x40];
    f32 unk40;
    u8 pad44[0x4D];
    u8 unk91;
    u8 pad92[2];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
} obj054Kind12Step_Struct;

#undef D_801BBCD0
#undef fxSpawnParticle
#undef obj112Choose_Inner
#undef obj112Choose_Outer
#undef obj054Kind12Step_Struct
#undef a04SoundPlayByCameraDist
#define D_801BBCD0 D_801BBCD0__obj054Kind12Step_37ac32da
#define fxSpawnParticle fxSpawnParticle__obj054Kind12Step_37ac32da
#define obj112Choose_Inner obj112Choose_Inner__obj054Kind12Step_37ac32da
#define obj112Choose_Outer obj112Choose_Outer__obj054Kind12Step_37ac32da
#define obj054Kind12Step_Struct obj054Kind12Step_Struct__obj054Kind12Step_37ac32da
#define a04SoundPlayByCameraDist a04SoundPlayByCameraDist__obj054Kind12Step_37ac32da
struct obj112Choose_Inner {
    u8 pad[4];
    f32 unk4;
};
struct obj112Choose_Outer {
    u8 pad[0x2C];
    struct obj112Choose_Inner *unk2C;
};
extern struct obj112Choose_Outer *D_801BBCD0;
extern s32 fxSpawnParticle(f32, f32, f32, f32, f32, f32, f32, s32, s32, s32, s32, s32, s32, s32, s32, f32, s32, s32);
void a04SoundPlayByCameraDist(f32 arg0, f32 arg1, s32 arg2, s32 arg3);


#define DPRINT(args) ((void)(args))

typedef struct obj054Kind12Step_Struct {
    u8 pad0[0x40];
    f32 unk40;
    u8 pad44[0x4D];
    u8 unk91;
    u8 pad92[2];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
} obj054Kind12Step_Struct;

typedef struct obj054Kind12Step_Sphere {
    f32 x, y, z;
    f32 radius;
} obj054Kind12Step_Sphere;

s32 obj054Kind12Step(obj054Kind12Step_Struct *arg0, s32 arg1) {
    obj054Kind12Step_Sphere hit;
    s32 rnd;

    arg0->unk40 = (f32) ((f64) arg0->unk40 + 0.22);
    if ((D_801BBCD0->unk2C->unk4 + 60.0f) <= arg0->unk94) {
        sndPlay(0x65B);
        return 0;
    }
    rnd = randInt(0x32);
    fxSpawnParticle(arg0->unk94, arg0->unk98, (f32) (((f64) rnd / 10.0) + (f64) arg0->unk9C), 0.0f, 0.0f, 0.0f, 0.0f, 0xFF, 0xFF, 0xFF, 0x6E, 0x61, 0xA8, 0xA0, -2, (f32) (((f64) randInt(0x1E) / 1000.0) + 0.26), 8, 0);
    if (obj054HitPlayer(arg0->unk94, arg0->unk98, arg0->unk9C, 9.0f, 0x800, 1.0f, 1.0f, (u32) (obj054DamageForLevel(arg0->unk91) * 120.0f)) != 0) {
        fxPoolSpawn(arg0->unk94, arg0->unk98, arg0->unk9C, 0.0f, 0.0f, 0.0f, 7);
        a04SoundPlayByCameraDist(arg0->unk94, arg0->unk98, *(s32 *)&arg0->unk9C, 0x3E2);
        DPRINT((hit));
        sndPlay(0x65B);
        return 0;
    }
    return 1;
}
#undef DPRINT
#undef D_801BBCD0
#undef fxSpawnParticle
#undef obj112Choose_Inner
#undef obj112Choose_Outer
#undef obj054Kind12Step_Struct
#undef a04SoundPlayByCameraDist
#define D_801BBCD0 D_801BBCD0__obj054Kind12Step
#define fxSpawnParticle D_80129FB8
#define obj112Choose_Inner obj112Choose_Inner__obj054Kind12Step
#define obj112Choose_Outer obj112Choose_Outer__obj054Kind12Step
#define obj054Kind12Step_Struct obj054Kind12Step_Struct__obj054Kind12Step
#define a04SoundPlayByCameraDist a04SoundPlayByCameraDist__obj054Kind12Step
#undef fxSpawnParticle
#undef D_80129FB8
#undef D_801BBCD0
#undef obj112Choose_Inner
#undef obj112Choose_Outer
#undef obj054Kind12Step_Struct
#undef a04SoundPlayByCameraDist


typedef struct obj054Kind13Start_StructB {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[8];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
} obj054Kind13Start_StructB;
typedef struct obj054Kind13Start_StructA {
    u8 pad0[0x30];
    obj054Kind13Start_StructB *unk30;
} obj054Kind13Start_StructA;
typedef struct obj054Kind13Start_StructP {
    u8 pad0[0x94];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
} obj054Kind13Start_StructP;

#define D_80006214 D_80006214__obj054Kind13Start
#define gSdataModelDobjDesc gSdataModelDobjDesc__obj054Kind13Start
#define obj110Init_Struct3 obj110Init_Struct3__obj054Kind13Start
#define obj054Kind13Start_StructA obj054Kind13Start_StructA__obj054Kind13Start
#define obj054Kind13Start_StructB obj054Kind13Start_StructB__obj054Kind13Start
#define obj054Kind13Start_StructP obj054Kind13Start_StructP__obj054Kind13Start
#define a04SoundPlayByCameraDist a04SoundPlayByCameraDist__obj054Kind13Start
typedef struct obj110Init_Struct3 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} obj110Init_Struct3;
extern obj110Init_Struct3 gSdataModelDobjDesc;
extern s32 D_80006214(void *);
#define gobjCollectDobjs D_80006214
void a04SoundPlayByCameraDist(f32 arg0, f32 arg1, s32 arg2, s32 arg3);

typedef struct obj054Kind13Start_StructB {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[8];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
} obj054Kind13Start_StructB;
typedef struct obj054Kind13Start_StructA {
    u8 pad0[0x30];
    obj054Kind13Start_StructB *unk30;
} obj054Kind13Start_StructA;
typedef struct obj054Kind13Start_StructP {
    u8 pad0[0x94];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
} obj054Kind13Start_StructP;
typedef struct obj054Kind13Start_StructColor {
    s32 full;
    s32 dim;
} obj054Kind13Start_StructColor;

void obj054Kind13Start(obj054Kind13Start_StructP *arg0, obj054Kind13Start_StructA **arg1) {
    obj110Init_Struct3 sp;
    f32 k;
    obj054Kind13Start_StructColor color;
    sp = gSdataModelDobjDesc;
    sp.unk4 = 0x80000600;
    dobjCreate(arg0, &sp);
    gobjCollectDobjs(arg0);
    objSetDobjKindModel(arg0, 0, 3, 0);
    dobjSetSegFromKind(arg0, 0x4B7, 0, 0, 0);
    k = 0.0299999993f;
    (*arg1)->unk30->unk24 |= 0x60300;
    (*arg1)->unk30->unk30 = (s32)D_80249A58 | 0x40000000;
    (*arg1)->unk30->unk18 = k;
    (*arg1)->unk30->unk1C = k;
    (*arg1)->unk30->unk20 = k;
    color.full = 0xFF;
    color.dim = 0xC8;
    (*arg1)->unk30->unk48 = color.full;
    (*arg1)->unk30->unk49 = color.dim;
    (*arg1)->unk30->unk4A = color.dim;
    (*arg1)->unk30->unk4B = color.full;
    (*arg1)->unk30->unk4C = color.full;
    (*arg1)->unk30->unk4D = 0;
    (*arg1)->unk30->unk4E = 0;
    (*arg1)->unk30->unk4 = arg0->unk94;
    (*arg1)->unk30->unk8 = arg0->unk98;
    (*arg1)->unk30->unkC = arg0->unk9C;
    a04SoundPlayByCameraDist(arg0->unk94, arg0->unk98, *(s32 *)&arg0->unk9C, 0x315);
}
#undef gobjCollectDobjs
#undef D_80006214
#undef gSdataModelDobjDesc
#undef obj110Init_Struct3
#undef obj054Kind13Start_StructA
#undef obj054Kind13Start_StructB
#undef obj054Kind13Start_StructP
#undef a04SoundPlayByCameraDist


typedef struct obj054Kind13Step_Struct2 {
    u8 pad[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} obj054Kind13Step_Struct2;
typedef struct obj054Kind13Step_Struct1 {
    u8 pad[0x30];
    obj054Kind13Step_Struct2 *unk30;
} obj054Kind13Step_Struct1;
typedef struct obj054Kind13Step_Obj {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad3E[2];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad4C[0x45];
    u8 unk91;
    u8 pad92[2];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
} obj054Kind13Step_Obj;


s32 obj054Kind13Step(obj054Kind13Step_Obj *arg0, obj054Kind13Step_Struct1 **arg1) {
    if (D_801BBCD0->unk2C->unk4 + 50.0f <= arg0->unk94) {
        return 0;
    }
    if (colLineTest(arg0->unk94 - arg0->unk40, arg0->unk98 - arg0->unk44, arg0->unk9C - arg0->unk48, arg0->unk94, arg0->unk98, arg0->unk9C) != 0) {
        fxSpawnParticle(arg0->unk94, arg0->unk98, arg0->unk9C, 0.0f, 0.200000003f, 0.0f, 0.0f, 0xFF, 0xFF, 0xFF, 0x40, 0x40, 0x40, 0xA0, -2, 0.0500000007f, 9, 0);
        return 0;
    }
    if (arg0->unk3C++ >= 0x258) {
        return 0;
    }
    if (obj054HitPlayer(arg0->unk94, arg0->unk98, arg0->unk9C, 0.45f, 0x800, 2.0f, 1.0f, (u32)(obj054DamageForLevel(arg0->unk91) * 60.0f)) != 0) {
        fxSpawnParticle(arg0->unk94, arg0->unk98, arg0->unk9C, 0.0f, 0.0f, 0.0f, 0.0f, 0xFF, 0xFF, 0xFF, 0xFF, 0, 0, 0xD2, -6, 0.100000001f, 0x16, 0);
        return 0;
    }
    (*arg1)->unk30->unk4 = arg0->unk94;
    (*arg1)->unk30->unk8 = arg0->unk98;
    (*arg1)->unk30->unkC = arg0->unk9C;
    return 1;
}


typedef struct obj054Kind14Start_StructInner {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[8];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x17];
    u8 unk4B;
} obj054Kind14Start_StructInner;

typedef struct obj054Kind14Start_StructOuter {
    u8 pad0[0x30];
    obj054Kind14Start_StructInner *unk30;
} obj054Kind14Start_StructOuter;


#define D_80006214 D_80006214__obj054Kind14Start
#define gSdataModelDobjDesc gSdataModelDobjDesc__obj054Kind14Start
#define obj110Init_Struct3 obj110Init_Struct3__obj054Kind14Start
#define obj054Kind08Start_Struct obj054Kind08Start_Struct__obj054Kind14Start
#define obj054Kind14Start_StructInner obj054Kind14Start_StructInner__obj054Kind14Start
#define obj054Kind14Start_StructOuter obj054Kind14Start_StructOuter__obj054Kind14Start
#define a04SoundPlayByCameraDist a04SoundPlayByCameraDist__obj054Kind14Start
typedef struct obj110Init_Struct3 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} obj110Init_Struct3;
extern obj110Init_Struct3 gSdataModelDobjDesc;
extern s32 D_80006214(void *);
#define gobjCollectDobjs D_80006214
typedef struct obj054Kind08Start_Struct {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad1[0xC];
    u16 unk3C;
    u8 pad2[0x2];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad3[0x28];
    s32 unk74;
    f32 unk78;
    f32 unk7C;
    f32 unk80;
    u16 unk84;
    u16 unk86;
    u16 unk88;
    u8 pad4[0x6];
    u8 unk90;
    u8 pad5;
    u16 unk92;
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    u16 unkA0;
    u16 unkA2;
    u16 unkA4;
    u8 pad6[0x2];
    s32 unkA8;
} obj054Kind08Start_Struct;
void a04SoundPlayByCameraDist(f32 arg0, f32 arg1, s32 arg2, s32 arg3);


typedef struct obj054Kind14Start_StructInner {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[8];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x17];
    u8 unk4B;
} obj054Kind14Start_StructInner;

typedef struct obj054Kind14Start_StructOuter {
    u8 pad0[0x30];
    obj054Kind14Start_StructInner *unk30;
} obj054Kind14Start_StructOuter;

typedef struct obj054Kind14Start_StructLocal {
    s32 unk0;
    s32 unk4;
    obj110Init_Struct3 args;
} obj054Kind14Start_StructLocal;

void obj054Kind14Start(obj054Kind08Start_Struct *arg0, obj054Kind14Start_StructOuter **arg1) {
    obj054Kind14Start_StructLocal sp30;
    obj054Kind14Start_StructInner *temp_v0;
    f32 scale;

    sp30.args = gSdataModelDobjDesc;
    sp30.args.unk4 = 0x80000600;
    dobjCreate(arg0, &sp30.args);
    gobjCollectDobjs(arg0);
    objSetDobjKindModel(arg0, 0, 3, 0);
    dobjSetSegFromKind(arg0, 0x4B7, 0, 0, 0);
    scale = 0.180000007f;
    temp_v0 = (*arg1)->unk30;
    temp_v0->unk24 |= 0x60300;
    (*arg1)->unk30->unk30 = (s32)D_80249A58 | 0x40000000;
    (*arg1)->unk30->unk18 = scale;
    (*arg1)->unk30->unk1C = scale;
    (*arg1)->unk30->unk20 = scale;
    (*arg1)->unk30->unk4B = 0;
    (*arg1)->unk30->unk4 = arg0->unk94;
    (*arg1)->unk30->unk8 = arg0->unk98;
    (*arg1)->unk30->unkC = arg0->unk9C;
    arg0->unk92 = 0;
    a04SoundPlayByCameraDist(arg0->unk94, arg0->unk98, *(s32 *)&arg0->unk9C, 0x313);
}
#undef gobjCollectDobjs
#undef D_80006214
#undef gSdataModelDobjDesc
#undef obj110Init_Struct3
#undef obj054Kind08Start_Struct
#undef obj054Kind14Start_StructInner
#undef obj054Kind14Start_StructOuter
#undef a04SoundPlayByCameraDist


typedef struct obj054Kind14Step_StructC {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x38];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
} obj054Kind14Step_StructC;
typedef struct obj054Kind14Step_StructB {
    u8 pad0[0x30];
    obj054Kind14Step_StructC *unk30;
} obj054Kind14Step_StructB;
typedef struct obj054Kind14Step_StructA {
    u8 pad0[0x3C];
    u16 unk3C;
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad4C[0x45];
    u8 unk91;
    s16 unk92;
    f32 unk94;
    f32 unk98;
    f32 unk9C;
} obj054Kind14Step_StructA;
typedef struct obj054Kind14Step_StructE {
    u8 pad0[4];
    f32 unk4;
    u8 pad8[4];
    f32 unkC;
} obj054Kind14Step_StructE;
typedef struct obj054Kind14Step_StructD {
    u8 pad0[0x2C];
    obj054Kind14Step_StructE *unk2C;
} obj054Kind14Step_StructD;
typedef struct obj054Kind14Step_StructG {
    u8 pad0[0xE0];
    obj054Kind14Step_StructD *unkE0;
} obj054Kind14Step_StructG;


s32 obj054Kind14Step(obj054Kind14Step_StructA *arg0, obj054Kind14Step_StructB **arg1) {
    f32 fv1;
    f32 fa0;
    f32 y;
    f32 z;
    f32 t;

    fv1 = arg0->unk9C;
    arg0->unk40 = arg0->unk40 + 0.35;
    fa0 = ((obj054Kind14Step_StructG *)gGameWork)->unkE0->unk2C->unkC;
    if (fv1 < fa0 && arg0->unk48 < 0.8) {
        arg0->unk48 = arg0->unk48 + 0.08;
    } else if (fa0 < fv1) {
        if ((-0.8) < arg0->unk48) {
            arg0->unk48 = arg0->unk48 - 0.08;
        }
    }
    if ((*arg1)->unk30->unk4B != 0xFF) {
        (*arg1)->unk30->unk4B = (*arg1)->unk30->unk4B + 0x20;
        if ((*arg1)->unk30->unk4B >= 0xE0) {
            (*arg1)->unk30->unk4B = 0xFF;
        }
    }
    if (((obj054Kind14Step_StructG *)gGameWork)->unkE0->unk2C->unk4 + 50.0f <= arg0->unk94) {
        return 0;
    }
    y = arg0->unk98;
    z = arg0->unk9C;
    if (colLineTest(arg0->unk94 - arg0->unk40, y + 5.0f - arg0->unk44, z - arg0->unk48, arg0->unk94, y, z) != 0) {
        obj054HitPlayer(arg0->unk94, arg0->unk98, arg0->unk9C, 0.6f, 0x800, 5.0f, 1.0f, (u32)(obj054DamageForLevel(arg0->unk91) * 60.0f));
        fxSpawnParticle(arg0->unk94, arg0->unk98, arg0->unk9C, 0.0f, 0.0f, 0.0f, 0.0f, 0xFF, 0xFF, 0xFF, 0xFF, 0, 0, 0xD2, -6, 0.100000001f, 0x16, 0);
        return 0;
    }
    if (arg0->unk3C++ >= 0x258) {
        return 0;
    }
    if (obj054HitPlayer(arg0->unk94, arg0->unk98, arg0->unk9C, 5.5f, 0x800, 2.0f, 1.0f, (u32)(obj054DamageForLevel(arg0->unk91) * 100.0f)) != 0) {
        fxSpawnParticle(arg0->unk94, arg0->unk98, arg0->unk9C, 0.0f, 0.0f, 0.0f, 0.0f, 0xFF, 0xFF, 0xFF, 0xFF, 0, 0, 0xD2, -6, 0.100000001f, 0x16, 0);
        return 0;
    }
    t = mathCosTbl13(arg0->unk92) * 0.25 + 0.75;
    arg0->unk92 = (s16)((s16)(arg0->unk92 + 0x400) & 0x1FFF);
    (*arg1)->unk30->unk48 = 0xFF;
    (*arg1)->unk30->unk49 = 0xFF;
    (*arg1)->unk30->unk4A = 0xFF;
    (*arg1)->unk30->unk4C = (u32)(255.0f * t);
    (*arg1)->unk30->unk4D = (u32)(90.0f * t);
    (*arg1)->unk30->unk4E = (u32)(26.0f * t);
    (*arg1)->unk30->unk4 = arg0->unk94;
    (*arg1)->unk30->unk8 = arg0->unk98;
    (*arg1)->unk30->unkC = arg0->unk9C;
    return 1;
}


typedef struct a04SoundPlayByCameraDist_StructInner {
    u8 pad[0x30];
    f32 x;
    f32 y;
    f32 z;
} a04SoundPlayByCameraDist_StructInner;

typedef struct a04SoundPlayByCameraDist_StructOuter {
    u8 pad[0x2C];
    a04SoundPlayByCameraDist_StructInner *inner;
} a04SoundPlayByCameraDist_StructOuter;

extern a04SoundPlayByCameraDist_StructOuter *D_801BBCD8;


void a04SoundPlayByCameraDist(f32 arg0, f32 arg1, s32 arg2, s32 arg3) {
    a04SoundPlayByCameraDist_StructInner *p;
    s32 value;

    p = D_801BBCD8->inner;
    value = (s32)(255.0f - mathDist3(arg0, arg1, *(f32 *)&arg2, p->x, p->y, p->z) * 0.318749994f);
    if (value > 0) {
        sndPlayVol((u16)arg3, value & 0xFF);
    }
}


/* C-owned readonly prefix; private loads retain scheduling. */














/* hh-owned-pool obj112Main 8024EDCC 8024EDDC */
/* hh-owned-pool obj112CamWest 8024EDDC 8024EDE4 */
/* hh-owned-pool obj112CamMiddle 8024EDE4 8024EDF4 */
/* hh-owned-pool obj112CamEast 8024EDF4 8024EDFC */
/* hh-owned-pool obj054Kind08Step 8024EDFC 8024F054 */
/* hh-owned-pool obj054Kind09Start 8024F054 8024F068 */
/* hh-owned-pool obj054Kind09Step 8024F068 8024F090 */
/* hh-owned-pool obj054Kind10Start 8024F090 8024F098 */
/* hh-owned-pool obj054Kind11Start 8024F098 8024F0A0 */
/* hh-owned-pool obj054Kind12Step 8024F0A0 8024F0B8 */
/* hh-owned-pool obj054Kind13Start 8024F0B8 8024F0BC */
/* hh-owned-pool obj054Kind13Step 8024F0BC 8024F0C8 */
/* hh-owned-pool obj054Kind14Start 8024F0C8 8024F0CC */
/* hh-owned-pool obj054Kind14Step 8024F0D0 8024F100 */
/* hh-owned-pool a04SoundPlayByCameraDist 8024F100 8024F104 */


/* hh-layout-unit file016/80242080 */
/* hh-placed-function obj110Main */
/* hh-placed-function obj111CamFollowLow */
