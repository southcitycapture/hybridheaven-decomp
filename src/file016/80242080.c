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
extern f32 func_8001EAD0(s16);
extern f32 func_8001EB64(s16);
extern f32 func_8002FC20(f32);
extern f32 func_8012FFDC(f32, f32, f32, f32, f32, f32);
extern f32 func_801FD780(u8);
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
extern s32 func_8001EF38(f32, f32);
extern s32 func_8010843C(f32, f32, f32, f32, f32, f32);
extern s32 func_80126CC0(void *, void *);
extern s32 randInt(s32);
extern s32 func_8012C97C(s32, s32);
extern s32 func_80133A24(s32);
extern s32 func_80150584();
extern s32 func_8015105C(s32);
extern s32 func_801C3D20(f32, f32, f32);
extern s32 func_801C3D90();
extern s32 func_801FD644(f32, f32, f32, f32, s32, f32, f32, u32);
extern s32 func_801FD68C(void *);
extern u8 D_8017AF90[];
extern u8 D_8017B608[];
extern u8 D_801BBBF0[];
extern u8 D_80249A58[];
extern u8 D_80249AB8[];
extern u8 func_80126EAC[];
#define obj110Main obj110Main__decl
extern u8 obj110Main[];
#define obj112Main obj112Main__decl
extern u8 obj112Main[];
extern void gobjSetMidProc(void *, void *);
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void func_8001F74C(s32);
extern void sndPlay(s32);
extern void sndPlayVol(u16, s32);
extern s32 func_80129FB8(f32, f32, f32, f32, f32, f32, f32, u8, u8, u8, u8, u8, u8, u8, s8, f32, u8, u8);
extern void func_8012C89C(void *, s32, s32, s32);
extern void func_8012D918(void *, s32, s32, s32, s32);
extern s32 func_8015180C(void *, void *);
extern void func_801BF1B0(s32);
extern void *func_801FD168(f32, f32, f32, f32, f32, f32, s16, s16, s16, u8, u8, s32);
extern s32 func_801FDB3C(s32);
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
extern void func_802467B0(f32, f32, s32, s32);
extern void func_80380F94(f32, f32, f32, f32, f32, f32, s32);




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

extern obj110Init_Struct3 D_80164F40;

typedef struct obj110Init_Arg0 {
    u8 pad0[0x3C];
    s16 unk3C;
} obj110Init_Arg0;
void obj110Init(obj110Init_Arg0 *arg0, obj110Init_Struct1 **arg1) {
    obj110Init_Struct3 sp20;

    if (func_80126CC0(arg0, func_80126EAC) != 0) {
        sp20 = D_80164F40;
        sp20.unk4 = 0x80000C00;
        dobjCreate(arg0, &sp20);
        gobjCollectDobjs(arg0);
        func_8012C89C(arg0, 0, 0x39E, 4);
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
    (*arg1)->unk30->unk4B = (s8) (u32) (func_8001EAD0((s16) ((s16) (arg0->unk3C * 0x50) & 0x1FFF)) * 127.0f + 128.0f);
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
    extern s32 func_80133A24();

    if (func_80126CC0(arg0, func_80126EAC) != 0 && func_801C3D90() != 0) {
        if (func_80133A24(0xBE) != 0) {
            gobjSetMidProc(arg0, obj164Idle);
        }
        sp20 = D_80164F40;
        sp20.unk4 = 0x80000400;
        dobjCreate(arg0, &sp20);
        gobjCollectDobjs(arg0);
        func_8012C89C(arg0, 0, 0x39E, 5);
        (*arg1)->unk30->unk24 |= 0x100;
        (*arg1)->unk30->unk30 = (s32)D_8017B608 | 0x40000000;
        (*arg1)->unk30->unk48 = 0;
        (*arg1)->unk30->unk49 = 0xFE;
        (*arg1)->unk30->unk4A = 0xFF;
        (*arg1)->unk30->unk4B = 0;
        arg0->unk74 = func_8012C97C(0x39E, 6);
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
#define func_80133A24 func_80133A24__obj164CheckFlagBD_973d3396
#define obj110Init_Struct1 obj110Init_Struct1__obj164CheckFlagBD_973d3396
#define obj110Init_Struct2 obj110Init_Struct2__obj164CheckFlagBD_973d3396
#define obj164FadeByFlagBE obj164FadeByFlagBE__obj164CheckFlagBD_973d3396
#define obj164FadeByFlagBE_StructObj obj164FadeByFlagBE_StructObj__obj164CheckFlagBD_973d3396
extern s32 func_80133A24(s32);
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

  if (func_80133A24(0xBD) != 0)
  {
    obj->unk2C = obj->unk2C | 0x800;
    gobjSetMidProc(obj, obj164FadeByFlagBE);
  }
}
#undef func_80133A24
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
    extern s32 func_80133A24();

    if (func_80133A24(0xBE) == 0) {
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
    if (func_80126CC0(arg0, func_80126EAC) != 0) {
        if (func_801C3D90() != 0) {
            func_8001F74C(arg0);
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
    if ((func_801C3D20(230.0f, -235.0f, 30.0f) != 0) && (func_80150584() == 0)) {
        D_8024F4F0 = -300.0f;
        gobjSetMidProc((void *)arg0, (void *)obj111EnterWait);
    }
    if ((func_801C3D20((-465.0f), -235.0f, 30.0f) != 0) && (func_80150584() == 0)) {
        gobjSetMidProc((void *)arg0, (void *)obj111CamToFixedB);
    }
}
#undef obj111EnterWait
#undef obj111CamToFixedB

#define func_80133A24 func_80133A24__obj111EnterWait

extern s32 func_80133A24(s32);

void obj111EnterWait(s32 arg0, s32 arg1) {
    if (func_801C3D20(196.0f, 68.0f, 17.0f) != 0) {
        if (func_80133A24(0xBE) != 0) {
            gobjSetMidProc((void *) arg0, obj111CamFollowFlagBE);
            return;
        }
        gobjSetMidProc((void *) arg0, obj111CamFollow);
    }
}
#undef func_80133A24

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
    extern s32 func_80133A24();

    func_801C3DC8((s32)arg0, 435.0f, 154.0f, 138.0f, 395.0f, 120.0f, 105.0f, 0.2f, 35.0f);
    if (func_801C3D20(196.0f, 68.0f, 17.0f) != 0) {
        if (func_80133A24(0xBE) != 0) {
            gobjSetMidProc(arg0, &obj111CamFollowFlagBE);
        } else {
            gobjSetMidProc(arg0, &obj111CamFollow);
        }
    }
    if (func_80150584() != 0) {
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
    if (func_80150584() != 0) {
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

#define func_8001F74C func_8001F74C__obj112Init

extern void func_8001F74C(void *);

typedef struct obj112Init_Struct {
    u8 pad0[0x3C];
    s16 unk3C;
} obj112Init_Struct;

void obj112Init(void *arg0, s32 arg1) {
    if ((func_80126CC0(arg0, func_80126EAC) != 0) && (func_801C3D90() != 0)) {
        ((obj112Init_Struct *)arg0)->unk3C = 0;
        func_8001F74C(arg0);
        func_801BF1B0(0);
        gobjSetMidProc(arg0, obj112Main);
    }
}
#undef func_8001F74C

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
#define func_8011AAF4 func_8011AAF4__obj112Main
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
extern s32 func_8011AAF4(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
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
            func_8011AAF4(D_8024EC60, 0x375, arg0, 0, 1, 0.0f, -635.0f, 320.0f, p->unkC + 130.0f, 0.0f, -635.0f, 270.0f, p->unkC + 50.0f, 0.2f, 35.0f, -1, -1);
        } else {
            func_8011AAF4(D_8024EC98, 0x37A, arg0, 0, 1, 0.0f, 395.0f, 320.0f, p->unkC + 130.0f, 0.0f, 395.0f, 270.0f, p->unkC + 50.0f, 0.2f, 35.0f, -1, -1);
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
#undef func_8011AAF4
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
    if (func_80150584() == 0) {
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
    if (func_80150584() != 0) {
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
    if (func_80150584() != 0) {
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


typedef struct func_80243204_Struct {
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
} func_80243204_Struct;


void func_80243204(func_80243204_Struct *arg0, void *arg1) {
    s32 temp_v0;

    dobjCreate(arg0, &D_80164F40);
    gobjCollectDobjs(arg0);
    temp_v0 = func_8015105C(0xF7);
    arg0->unkA8 = temp_v0;
    func_8015180C(temp_v0, arg0);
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
    arg0->unk74 = func_8012C97C(0xF7, 2);
    arg0->unk84 = 0;
    arg0->unk88 = 0;
    arg0->unk78 = arg0->unk94;
    arg0->unk7C = arg0->unk98;
    arg0->unk80 = arg0->unk9C;
    arg0->unk86 = arg0->unkA2;
}

#define D_80006214 D_80006214__func_802432CC
#define D_8008DA88 D_8008DA88__func_802432CC
#define D_80129FB8 D_80129FB8__func_802432CC
#define D_80133A24 D_80133A24__func_802432CC
#define D_801BBCD0 D_801BBCD0__func_802432CC
#define D_801FD168 D_801FD168__func_802432CC
#define D_802499E0 D_802499E0__func_802432CC
#define D_802499EC D_802499EC__func_802432CC
#define D_802499F8 D_802499F8__func_802432CC
#define D_80249A04 D_80249A04__func_802432CC
#define D_80249A10 D_80249A10__func_802432CC
#define D_80249A1C D_80249A1C__func_802432CC
#define D_80249A34 D_80249A34__func_802432CC
#define D_80249A40 D_80249A40__func_802432CC
#define D_80249A4C D_80249A4C__func_802432CC
#define func_800208C4 func_800208C4__func_802432CC
#define func_80133980 func_80133980__func_802432CC
#define func_8013A334 func_8013A334__func_802432CC
#define func_8013E570 func_8013E570__func_802432CC
#define func_8013E5C4 func_8013E5C4__func_802432CC
#define func_8014ADB4 func_8014ADB4__func_802432CC
#define func_8014B4A0 func_8014B4A0__func_802432CC
#define func_8015115C func_8015115C__func_802432CC
#define func_8015122C func_8015122C__func_802432CC
#define func_801512CC func_801512CC__func_802432CC
#define func_8015133C func_8015133C__func_802432CC
#define func_80151430 func_80151430__func_802432CC
#define func_801517CC func_801517CC__func_802432CC
#define func_801C2F0C func_801C2F0C__func_802432CC
#define func_801C3B10 func_801C3B10__func_802432CC
#define func_801C3B2C func_801C3B2C__func_802432CC
#define func_801FD260 func_801FD260__func_802432CC
#define obj112Choose_Inner obj112Choose_Inner__func_802432CC
#define obj112Choose_Outer obj112Choose_Outer__func_802432CC
#define func_802467B0 func_802467B0__func_802432CC
struct obj112Choose_Inner {
    u8 pad[4];
    f32 unk4;
};
struct obj112Choose_Outer {
    u8 pad[0x2C];
    struct obj112Choose_Inner *unk2C;
};
extern struct obj112Choose_Outer *D_801BBCD0;
void func_802467B0(f32 arg0, f32 arg1, s32 arg2, s32 arg3);


typedef struct func_802432CC_StructInner {
    u8 pad0[4];
    f32 x, y, z;
    u16 rx, ry, rz;
} func_802432CC_StructInner;
typedef struct func_802432CC_StructOuter {
    u8 pad0[0x30];
    func_802432CC_StructInner *p;
} func_802432CC_StructOuter;
typedef struct func_802432CC_StructObj {
    u8 pad0[0x24];
    func_802432CC_StructOuter *model;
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
} func_802432CC_StructObj;
extern s32 D_80129FB8(f32, f32, f32, f32, f32, f32, f32, s32, s32, s32, s32, s32, s32, s32, s32, f32, s32, s32);
#define func_80129FB8 D_80129FB8
extern s32 D_80006214(void *);
#define gobjCollectDobjs D_80006214
extern s32 func_801517CC(s32);
extern s32 func_80151430(void *, u16);
extern s32 func_801512CC(void *, f32, f32, f32);
extern s32 func_8015115C(void *, void *);
extern s32 func_8015122C(void *, void *, u16);
extern s32 func_8015133C(void *, f32 *);
extern s32 func_8014B4A0(s32, void *);
extern s32 func_8013E570(s32, s32, s32, s32, s32);
extern s32 func_8013E5C4(s32, s32, s32, s32, s32);
extern void func_801C3B2C(s32);
extern void func_801C3B10(s32);
extern void func_80133980(s32);
extern s32 func_801C2F0C(u16, void *);
extern void *func_8013A334(void *, void *, void *, u16);
extern u16 func_8014ADB4(f32, f32, s32, s16, u16, u8, volatile u16);
extern void func_801FD260(s32, void *);
extern void func_800208C4(s32);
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
extern u8 D_8008DA88[];

#define ZBITS(v) (*(s32 *)&(v))
#define PLAYER ((func_802432CC_StructInner *)D_801BBCD0->unk2C)
#define POINT(n) gobjCollectDobjs((void *)actor); func_8013A334(&pos, D_8008DA88, *(s32 *)(actor + 0x5C), n); gobjCollectDobjs(arg0)
#define SOUND(n) func_802467B0(arg0->x, arg0->y, ZBITS(arg0->z), n)

#undef D_80006214
#undef D_8008DA88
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
#undef func_800208C4
#undef func_80129FB8
#undef func_80133980
#undef func_8013A334
#undef func_8013E570
#undef func_8013E5C4
#undef func_8014ADB4
#undef func_8014B4A0
#undef func_8015115C
#undef func_8015122C
#undef func_801512CC
#undef func_8015133C
#undef func_80151430
#undef func_801517CC
#undef func_801C2F0C
#undef func_801C3B10
#undef func_801C3B2C
#undef func_801FD260
#undef obj112Choose_Inner
#undef obj112Choose_Outer
#undef func_802467B0
#define D_80006214 D_80006214__func_802432CC_fd93c59d
#define D_8008DA88 D_8008DA88__func_802432CC_fd93c59d
#define D_80129FB8 D_80129FB8__func_802432CC_fd93c59d
#define D_80133A24 D_80133A24__func_802432CC_fd93c59d
#define D_801BBCD0 D_801BBCD0__func_802432CC_fd93c59d
#define D_801FD168 D_801FD168__func_802432CC_fd93c59d
#define D_802499E0 D_802499E0__func_802432CC_fd93c59d
#define D_802499EC D_802499EC__func_802432CC_fd93c59d
#define D_802499F8 D_802499F8__func_802432CC_fd93c59d
#define D_80249A04 D_80249A04__func_802432CC_fd93c59d
#define D_80249A10 D_80249A10__func_802432CC_fd93c59d
#define D_80249A1C D_80249A1C__func_802432CC_fd93c59d
#define D_80249A34 D_80249A34__func_802432CC_fd93c59d
#define D_80249A40 D_80249A40__func_802432CC_fd93c59d
#define D_80249A4C D_80249A4C__func_802432CC_fd93c59d
#define func_800208C4 func_800208C4__func_802432CC_fd93c59d
#define func_80133980 func_80133980__func_802432CC_fd93c59d
#define func_8013A334 func_8013A334__func_802432CC_fd93c59d
#define func_8013E570 func_8013E570__func_802432CC_fd93c59d
#define func_8013E5C4 func_8013E5C4__func_802432CC_fd93c59d
#define func_8014ADB4 func_8014ADB4__func_802432CC_fd93c59d
#define func_8014B4A0 func_8014B4A0__func_802432CC_fd93c59d
#define func_8015115C func_8015115C__func_802432CC_fd93c59d
#define func_8015122C func_8015122C__func_802432CC_fd93c59d
#define func_801512CC func_801512CC__func_802432CC_fd93c59d
#define func_8015133C func_8015133C__func_802432CC_fd93c59d
#define func_80151430 func_80151430__func_802432CC_fd93c59d
#define func_801517CC func_801517CC__func_802432CC_fd93c59d
#define func_801C2F0C func_801C2F0C__func_802432CC_fd93c59d
#define func_801C3B10 func_801C3B10__func_802432CC_fd93c59d
#define func_801C3B2C func_801C3B2C__func_802432CC_fd93c59d
#define func_801FD260 func_801FD260__func_802432CC_fd93c59d
#define obj112Choose_Inner obj112Choose_Inner__func_802432CC_fd93c59d
#define obj112Choose_Outer obj112Choose_Outer__func_802432CC_fd93c59d
#define func_802432CC_StructInner func_802432CC_StructInner__func_802432CC_fd93c59d
#define func_802432CC_StructObj func_802432CC_StructObj__func_802432CC_fd93c59d
#define func_802432CC_StructOuter func_802432CC_StructOuter__func_802432CC_fd93c59d
#define func_802467B0 func_802467B0__func_802432CC_fd93c59d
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
#define func_80129FB8 D_80129FB8
void func_802467B0(f32 arg0, f32 arg1, s32 arg2, s32 arg3);

typedef struct func_802432CC_StructInner {
    u8 pad0[4];
    f32 x, y, z;
    u16 rx, ry, rz;
} func_802432CC_StructInner;
typedef struct func_802432CC_StructOuter {
    u8 pad0[0x30];
    func_802432CC_StructInner *p;
} func_802432CC_StructOuter;
typedef struct func_802432CC_StructObj {
    u8 pad0[0x24];
    func_802432CC_StructOuter *model;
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
} func_802432CC_StructObj;
extern s32 func_801517CC(s32);
extern s32 func_80151430(void *, u16);
extern s32 func_801512CC(void *, f32, f32, f32);
extern s32 func_8015115C(void *, void *);
extern s32 func_8015122C(void *, void *, u16);
extern s32 func_8015133C(void *, f32 *);
extern s32 func_8014B4A0(s32, void *);
extern s32 func_8013E570(s32, s32, s32, s32, s32);
extern s32 func_8013E5C4(s32, s32, s32, s32, s32);
extern void func_801C3B2C(s32);
extern void func_801C3B10(s32);
extern void func_80133980(s32);
extern s32 func_801C2F0C(u16, void *);
extern void *func_8013A334(void *, void *, void *, u16);
extern void func_8014ADB4(f32, f32, f32, s32, s32, s32, s32);
extern void func_801FD260(s32, void *);
extern void func_800208C4(s32);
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
extern u8 D_8008DA88[];

#define ZBITS(v) (*(s32 *)&(v))
#define PLAYER ((func_802432CC_StructInner *)D_801BBCD0->unk2C)
#define POINT(n) gobjCollectDobjs((void *)actor); func_8013A334(&pos, D_8008DA88, *(s32 *)(actor + 0x5C), n); gobjCollectDobjs(arg0)
#define SOUND(n) func_802467B0(arg0->x, arg0->y, ZBITS(arg0->z), n)

s32 func_802432CC(func_802432CC_StructObj *arg0, void **arg1)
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
            ready = func_801517CC(actor);
            if (ready) {
                func_80151430(actor, arg0->ry);
                eventDone = D_80133A24(0xBE);
                if (!eventDone) {
                    arg0->state = 11;
                    func_801512CC(actor, arg0->x, arg0->y, arg0->z);
                    func_8015115C(actor, D_802499E0);
                    func_8013E570(*arg1, 0, &arg0->model->p->x, &arg0->model->p->y, &arg0->model->p->z);
                    return 1;
                }
                arg0->state = 8;
                voice = func_8012C97C(0xF7, 3);
                arg0->handle = voice;
                found = func_8014B4A0(0x8075, &spawn);
                if (found) {
                    arg0->x = spawn.x;
                    arg0->z = spawn.z;
                }
                func_801512CC(actor, arg0->x, arg0->y, arg0->z);
                func_8015115C(actor, D_80249A4C);
            }
        }
        return 1;
    case 11:
        if (PLAYER->x <= 30.0f && PLAYER->y >= -40.0f && PLAYER->y <= -10.0f) {
            arg0->state = 12;
            arg0->timer = 0;
            func_8015122C(actor, D_80249A04, 20);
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
                func_80129FB8(arg0->x - 5.0f, arg0->y + 14.0, arg0->z + 4.0f,
                    -1.0f, -(random / 100.0 + 0.8), 1.0f, 0.0f,
                    255, 255, 255, 64, 64, 128, 160, -8,
                    randInt(50) / 1000.0 + 0.1, 11, 0);
                random = randInt(40);
                func_80129FB8(arg0->x - 5.0f, arg0->y + 14.0, arg0->z - 4.0f,
                    -1.0f, -(random / 100.0 + 0.8), -1.0f, 0.0f,
                    255, 255, 255, 64, 64, 128, 160, -8,
                    randInt(50) / 1000.0 + 0.1, 11, 0);
            }
        }
        if (timer >= 60) {
            arg0->state = 13;
            arg0->timer = 0;
            func_8015122C(actor, D_802499EC, 20);
            sndPlay(62);
            if (!D_80133A24(0xBE)) {
                func_80133980(0xBD);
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
            func_8015122C(actor, D_80249A04, 20);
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
            func_80129FB8(arg0->x - 10.0f, arg0->y + 35.0f, arg0->z,
                0.0f, 0.0f, 0.0f, 0.0f, 255, 243, 34, 255, 102, 0, 100, -6, 0.25f, 11, 0);
            func_801FD168(arg0->x - 10.0f, arg0->y + 30.0f, arg0->z,
                0.0f, 0.0f, 0.0f, 0, 0, 0, 9, 0, 0);
            break;
        case 84:
            func_801FD168(pos.x + 6.0f, pos.y - 1.0f, pos.z,
                0.5f, -0.1f, 0.0f, 0, 0, 0, 14, 0, 0);
            break;
        case 105:
            func_8015122C(actor, D_802499F8, 10);
            break;
        case 135:
            arg0->state = 15;
            arg0->timer = 0;
            func_8015122C(actor, D_80249A04, 10);
            func_80380F94(arg0->x + 20.0f, arg0->y + 15.0f, arg0->z, 0.0f, 0.0f, 0.0f, 25);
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
            func_801FD168(arg0->x + 15.0f, arg0->y + 15.0f, arg0->z, 0.0f, 0.0f, 0.0f, 0, 0x8B6, 0, 10, 0, 0);
            break;
        case 62:
            func_801FD168(arg0->x + 15.0f, arg0->y + 15.0f, arg0->z, 0.0f, 0.0f, 0.0f, 0, 0x844, 0, 10, 0, 0);
            break;
        case 64:
            func_801FD168(arg0->x + 15.0f, arg0->y + 15.0f, arg0->z, 0.0f, 0.0f, 0.0f, 0, 0x7BB, 0, 10, 0, 0);
            break;
        case 66:
            func_801FD168(arg0->x + 15.0f, arg0->y + 15.0f, arg0->z, 0.0f, 0.0f, 0.0f, 0, 0x749, 0, 10, 0, 0);
            break;
        case 68:
            func_801FD168(arg0->x + 15.0f, arg0->y + 15.0f, arg0->z, 0.0f, 0.0f, 0.0f, 0, 0x6D8, 0, 10, 0, 0);
            break;
        case 70:
            func_801FD168(arg0->x + 15.0f, arg0->y + 15.0f, arg0->z, 0.0f, 0.0f, 0.0f, 0, 0x666, 0, 10, 0, 0);
            break;
        case 75:
            arg0->state = 17;
            arg0->timer = 0;
            func_8015122C(actor, D_80249A34, 10);
            break;
        }
        break;
    case 17:
        timer = arg0->timer++;
        POINT(6);
        if (!(timer % 2)) {
            func_80129FB8(pos.x + 6.0f, pos.y, pos.z, 0.0f, 0.0f, 0.0f, 0.0f,
                255, 255, 255, 255, 0, 0, 160, -2, 0.15f, 9, 0);
            random = randInt(160);
            func_801FD168(pos.x, pos.y, pos.z, random / 100.0 + 1.4,
                -1.2f, (randInt(180) - 90) / 100.0, 0, 0, 0, 13, 0, 0);
        }
        if (!(timer % 4)) {
            func_801FD168(pos.x, pos.y, pos.z, 6.0f, -0.4f, 0.0f, 0, 0, 0, 13, 0, 0);
        }
        if (timer >= 70) {
            arg0->state = 16;
            arg0->timer = 0;
            func_8015122C(actor, D_802499E0, 10);
        }
        break;
    case 16:
        switch (arg0->timer++) {
        case 12:
            func_8015122C(actor, D_80249A1C, 5);
            break;
        case 37:
            POINT(12);
            func_801FD168(pos.x + 5.0f, pos.y, pos.z + 3.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0, 12, 0, 0);
            func_80380F94(pos.x + 5.0f, pos.y, pos.z + 3.0f, 0.0f, 0.0f, 0.0f, 29);
            break;
        case 57:
            POINT(9);
            func_801FD168(pos.x + 5.0f, pos.y, pos.z - 3.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0, 12, 0, 0);
            func_80380F94(pos.x + 5.0f, pos.y, pos.z - 3.0f, 0.0f, 0.0f, 0.0f, 29);
            break;
        case 75:
            arg0->state = 14;
            arg0->timer = 0;
            func_8015122C(actor, D_802499F8, 10);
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
            func_8015122C(actor, D_802499EC, 20);
        }
        break;
    case 18:
        POINT(12);
        if (arg0->timer >= 3) {
            if (!(arg0->timer % 2)) {
                func_80129FB8(pos.x + 6.0f, pos.y, pos.z, 0.0f, 0.0f, 0.0f, 0.0f,
                    255, 255, 255, 0, 255, 0, 180, -6, 0.2f, 11, 0);
            }
            if (func_801FD644(pos.x + 6.0f, pos.y, pos.z, 3.5f, 0x800, 2.5f, 1.0f,
                    (u32)(func_801FD780(arg0->id) * 150.0f)) ||
                func_801FD644(pos.x + 1.0f, pos.y, pos.z, 3.5f, 0x800, 2.5f, 1.0f,
                    (u32)(func_801FD780(arg0->id) * 150.0f))) {
                func_80129FB8((pos.x + 6.0f + PLAYER->x) * 0.5,
                    (PLAYER->y + 9.0f + pos.y) * 0.5, (PLAYER->z + pos.z) * 0.5,
                    0.0f, 0.0f, 0.0f, 0.0f, 255, 255, 255, 255, 0, 0, 210, -6, 0.1f, 22, 0);
                func_802467B0(PLAYER->x, PLAYER->y + 10.0f, ZBITS(PLAYER->z), 0x22D);
            }
        }
        if (arg0->timer++ >= 45) {
            arg0->state = 9;
            arg0->timer = 0;
            func_8015122C(actor, D_80249A04, 20);
        }
        break;
    case 7:
        timer = arg0->timer++;
        if (timer < 15) {
            random = randInt(40);
            func_80129FB8(arg0->x - 7.0f, arg0->y + 25.0, arg0->z + 12.0f,
                (random - 20) / 100.0, 0.0f, 1.5f, 0.0f, 255, 255, 255, 64, 64, 128, 160, -8,
                randInt(100) / 1000.0 + 0.13, 11, 0);
            random = randInt(40);
            func_80129FB8(arg0->x - 7.0f, arg0->y + 25.0, arg0->z - 12.0f,
                (random - 20) / 100.0, 0.0f, -1.5f, 0.0f, 255, 255, 255, 64, 64, 128, 160, -8,
                randInt(100) / 1000.0 + 0.13, 11, 0);
        }
        if (timer == 60) {
            sndPlay(7);
        }
        if (timer >= 90) {
            arg0->state = 8;
            arg0->timer = 0;
            func_8014ADB4(arg0->x, arg0->y - 20.0f, arg0->z, 0, 0x8075, 0, 2);
            func_8014ADB4(arg0->x - 18.0f, arg0->y, arg0->z, 0, 0x8074, 12, 0);
            for (angle = 0x400; angle != 0xC80; angle += 0x88) {
                rem = D_801FD168(arg0->x + 5.0f, arg0->y, arg0->z, 0.0f, 0.0f, 0.0f, 0, angle, 0, 32, 2, 0);
                if (rem) {
                    func_801FD260(rem, arg0);
                }
            }
            func_800208C4(54);
            func_800208C4(61);
        }
        break;
    }
    if (!(arg0->ticks % 4) && arg0->state != 11 && arg0->state != 7 && arg0->state != 8) {
        POINT(6);
        func_80129FB8(pos.x + 4.5, pos.y, pos.z, 0.0f, 0.0f, 0.0f, 0.0f,
            255, 0, 0, 255, 0, 0, 240, -10, 0.02f, 21, 0);
    }
    if (arg0->state == 9 || arg0->state == 13 || arg0->state == 14) {
        if (PLAYER->x <= arg0->x + 35.0f) {
            arg0->state = 18;
            arg0->timer = 0;
            func_8015122C(actor, D_80249A10, 10);
            SOUND(0x180);
        }
    }
    hit = func_801FD68C(arg0);
    if (hit && arg0->state != 7 && arg0->state != 8) {
        sndPlay(0x3A9);
        func_80380F94(*(f32 *)(hit + 0x90), *(f32 *)(hit + 0x94), *(f32 *)(hit + 0x98), 0.0f, 0.0f, 0.0f, 17);
        if (--arg0->health == 0) {
            arg0->state = 7;
            arg0->timer = 0;
            func_8015122C(actor, D_80249A40, 30);
            SOUND(0x17D);
            func_80133980(0xBE);
            voice = func_8012C97C(0xF7, 3);
            arg0->handle = voice;
            func_8013E5C4(*arg1, 0, &arg0->model->p->x, &arg0->model->p->y, &arg0->model->p->z);
        }
        func_801FDB3C(hit);
    }
    if (arg0->state != 0 && arg0->state != 1) {
        func_8015133C(actor, out);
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
#undef func_80129FB8
#undef ZBITS
#undef PLAYER
#undef POINT
#undef SOUND
#undef D_80006214
#undef D_8008DA88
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
#undef func_800208C4
#undef func_80133980
#undef func_8013A334
#undef func_8013E570
#undef func_8013E5C4
#undef func_8014ADB4
#undef func_8014B4A0
#undef func_8015115C
#undef func_8015122C
#undef func_801512CC
#undef func_8015133C
#undef func_80151430
#undef func_801517CC
#undef func_801C2F0C
#undef func_801C3B10
#undef func_801C3B2C
#undef func_801FD260
#undef obj112Choose_Inner
#undef obj112Choose_Outer
#undef func_802432CC_StructInner
#undef func_802432CC_StructObj
#undef func_802432CC_StructOuter
#undef func_802467B0
#define D_80006214 D_80006214__func_802432CC
#define D_8008DA88 D_8008DA88__func_802432CC
#define D_80129FB8 D_80129FB8__func_802432CC
#define D_80133A24 D_80133A24__func_802432CC
#define D_801BBCD0 D_801BBCD0__func_802432CC
#define D_801FD168 D_801FD168__func_802432CC
#define D_802499E0 D_802499E0__func_802432CC
#define D_802499EC D_802499EC__func_802432CC
#define D_802499F8 D_802499F8__func_802432CC
#define D_80249A04 D_80249A04__func_802432CC
#define D_80249A10 D_80249A10__func_802432CC
#define D_80249A1C D_80249A1C__func_802432CC
#define D_80249A34 D_80249A34__func_802432CC
#define D_80249A40 D_80249A40__func_802432CC
#define D_80249A4C D_80249A4C__func_802432CC
#define PLAYER ((func_802432CC_StructInner *)D_801BBCD0->unk2C)
#define POINT(n) gobjCollectDobjs((void *)actor); func_8013A334(&pos, D_8008DA88, *(s32 *)(actor + 0x5C), n); gobjCollectDobjs(arg0)
#define SOUND(n) func_802467B0(arg0->x, arg0->y, ZBITS(arg0->z), n)
#define ZBITS(v) (*(s32 *)&(v))
#define func_800208C4 func_800208C4__func_802432CC
#define func_80133980 func_80133980__func_802432CC
#define func_8013A334 func_8013A334__func_802432CC
#define func_8013E570 func_8013E570__func_802432CC
#define func_8013E5C4 func_8013E5C4__func_802432CC
#define func_8014ADB4 func_8014ADB4__func_802432CC
#define func_8014B4A0 func_8014B4A0__func_802432CC
#define func_8015115C func_8015115C__func_802432CC
#define func_8015122C func_8015122C__func_802432CC
#define func_801512CC func_801512CC__func_802432CC
#define func_8015133C func_8015133C__func_802432CC
#define func_80151430 func_80151430__func_802432CC
#define func_801517CC func_801517CC__func_802432CC
#define func_801C2F0C func_801C2F0C__func_802432CC
#define func_801C3B10 func_801C3B10__func_802432CC
#define func_801C3B2C func_801C3B2C__func_802432CC
#define func_801FD260 func_801FD260__func_802432CC
#define obj112Choose_Inner obj112Choose_Inner__func_802432CC
#define obj112Choose_Outer obj112Choose_Outer__func_802432CC
#define func_802467B0 func_802467B0__func_802432CC
#undef ZBITS
#undef PLAYER
#undef POINT
#undef SOUND
#undef D_80006214
#undef D_8008DA88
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
#undef func_800208C4
#undef func_80133980
#undef func_8013A334
#undef func_8013E570
#undef func_8013E5C4
#undef func_8014ADB4
#undef func_8014B4A0
#undef func_8015115C
#undef func_8015122C
#undef func_801512CC
#undef func_8015133C
#undef func_80151430
#undef func_801517CC
#undef func_801C2F0C
#undef func_801C3B10
#undef func_801C3B2C
#undef func_801FD260
#undef obj112Choose_Inner
#undef obj112Choose_Outer
#undef func_802467B0


typedef struct func_80244CA8_B {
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
} func_80244CA8_B;
typedef struct func_80244CA8_Struct {
    u8 pad0[0x30];
    func_80244CA8_B *unk30;
} func_80244CA8_Struct;
typedef struct func_80244CA8_Obj {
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
} func_80244CA8_Obj;
typedef struct func_80244CA8_G {
    u8 pad0[0xE0];
    u8 **unkE0;
} func_80244CA8_G;


#define T ((func_80244CA8_B *)((func_80244CA8_G *)D_801BBBF0)->unkE0[0xB])
#undef T
#define D_80006214 D_80006214__func_80244CA8
#define D_80164F40 D_80164F40__func_80244CA8
#define obj110Init_Struct3 obj110Init_Struct3__func_80244CA8
#define func_802467B0 func_802467B0__func_80244CA8
#define T ((func_80244CA8_B *)((func_80244CA8_G *)D_801BBBF0)->unkE0[0xB])
typedef struct obj110Init_Struct3 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} obj110Init_Struct3;
extern obj110Init_Struct3 D_80164F40;
extern s32 D_80006214(void *);
#define gobjCollectDobjs D_80006214
void func_802467B0(f32 arg0, f32 arg1, s32 arg2, s32 arg3);


typedef struct func_80244CA8_StructB {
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
} func_80244CA8_StructB;
typedef struct func_80244CA8_StructModel {
    u8 pad0[0x30];
    func_80244CA8_StructB *unk30;
} func_80244CA8_StructModel;
typedef struct func_80244CA8_StructObj {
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
} func_80244CA8_StructObj;
typedef struct func_80244CA8_StructG {
    u8 pad0[0xE0];
    u8 **unkE0;
} func_80244CA8_StructG;

#define T ((func_80244CA8_StructB *)((func_80244CA8_StructG *)D_801BBBF0)->unkE0[0xB])
void func_80244CA8(func_80244CA8_StructObj *arg0, func_80244CA8_StructModel **arg1) {
    obj110Init_Struct3 sp30;
    f32 dx;
    f32 dz;
    f32 sp24;
    f32 k;
    sp30 = D_80164F40;
    sp30.unk4 = 0x80000900;
    dobjCreate(arg0, &sp30);
    gobjCollectDobjs(arg0);
    func_8012C89C(arg0, 0, 0xD1, 0);
    (*arg1)->unk30->unk24 |= 0x400;
    (*arg1)->unk30->unk30 = (s32)D_8017AF90 | 0x40000000;
    (*arg1)->unk30->unk20 = 0.00999999978f;
    k = (*arg1)->unk30->unk20;
    (*arg1)->unk30->unk1C = k;
    (*arg1)->unk30->unk18 = k;
    (*arg1)->unk30->unk4C = D_801BBBF0[0xF32];
    (*arg1)->unk30->unk4D = D_801BBBF0[0xF33];
    (*arg1)->unk30->unk4E = D_801BBBF0[0xF34];
    (*arg1)->unk30->unk4F = D_801BBBF0[0xF35];
    (*arg1)->unk30->unk4 = arg0->unk94;
    (*arg1)->unk30->unk8 = arg0->unk98;
    (*arg1)->unk30->unkC = arg0->unk9C;
    arg0->unkA2 = func_8001EF38(T->unk4 - arg0->unk94, T->unkC - arg0->unk9C);
    dx = T->unk4 - arg0->unk94;
    dz = T->unkC - arg0->unk9C;
    sp24 = func_8002FC20(dx * dx + dz * dz) * 0.01875 * 0.9;
    arg0->unk40 = func_8001EAD0(arg0->unkA2) * sp24;
    arg0->unk48 = func_8001EB64(arg0->unkA2) * sp24;
    arg0->unk92 = 0;
    arg0->unk44 = 4.0f;
    func_802467B0(arg0->unk94, arg0->unk98, *(s32 *)&arg0->unk9C, 0x316);
}
#undef T
#undef gobjCollectDobjs
#undef D_80006214
#undef D_80164F40
#undef obj110Init_Struct3
#undef func_802467B0
#define T ((func_80244CA8_B *)((func_80244CA8_G *)D_801BBBF0)->unkE0[0xB])


typedef struct func_80244ED8_Struct2 {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    s16 unk14;
} func_80244ED8_Struct2;

typedef struct func_80244ED8_Struct1 {
    u8 pad0[0x30];
    func_80244ED8_Struct2 *unk30;
} func_80244ED8_Struct1;


s32 func_80244ED8(func_80243204_Struct *arg0, func_80244ED8_Struct1 **arg1) {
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
        func_80380F94(arg0->unk94, -20.0f, arg0->unk9C, 0.0f, 0.0f, 0.0f, 0x17);
        func_801FD644(arg0->unk94, -20.0f, arg0->unk9C, 12.0f, 0x800, 1.0f, 1.0f, func_801FD780(arg0->pad5) * 80.0f);
        func_802467B0(arg0->unk94, arg0->unk98, *(s32 *)&arg0->unk9C, 0x317);
        return 0;
    }
    func_80380F94(arg0->unk94, arg0->unk98, arg0->unk9C, 0.0f, 0.0f, 0.0f, 0x16);
    sp34 = func_801FD68C(arg0);
    if (sp34 != 0) {
        func_80380F94(arg0->unk94, arg0->unk98, arg0->unk9C, 0.0f, 0.0f, 0.0f, 0x1E);
        func_802467B0(arg0->unk94, arg0->unk98, *(s32 *)&arg0->unk9C, 0x3C8);
        func_801FDB3C(sp34);
        return 0;
    }
    if (func_801FD644(arg0->unk94, arg0->unk98, arg0->unk9C, 2.0f, 0x800, 1.0f, 1.0f, func_801FD780(arg0->pad5) * 80.0f) != 0) {
        func_80380F94(arg0->unk94, arg0->unk98, arg0->unk9C, 0.0f, 0.0f, 0.0f, 0x17);
        func_802467B0(arg0->unk94, arg0->unk98, *(s32 *)&arg0->unk9C, 0x317);
        return 0;
    }
    (*arg1)->unk30->unk4 = arg0->unk94;
    (*arg1)->unk30->unk8 = arg0->unk98;
    (*arg1)->unk30->unkC = arg0->unk9C;
    (*arg1)->unk30->unk10 = (s16)-func_8001EF38(arg0->unk44, arg0->unk40) & 0x1FFF;
    (*arg1)->unk30->unk12 = 0x800;
    (*arg1)->unk30->unk14 = 0;
    return 1;
}



typedef struct func_802452F4_StructB {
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
} func_802452F4_StructB;

typedef struct func_802452F4_StructA {
    func_802452F4_StructB *unk0;
} func_802452F4_StructA;

typedef struct func_802452F4_StructC {
    u8 pad0[0x30];
    func_802452F4_StructB *unk30;
} func_802452F4_StructC;

typedef struct func_802452F4_StructD {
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
} func_802452F4_StructD;

#define D_80006214 D_80006214__func_802452F4
#define D_80164F40 D_80164F40__func_802452F4
#define obj110Init_Struct3 obj110Init_Struct3__func_802452F4
#define func_802452F4_StructA func_802452F4_StructA__func_802452F4
#define func_802452F4_StructB func_802452F4_StructB__func_802452F4
#define func_802452F4_StructC func_802452F4_StructC__func_802452F4
#define func_802452F4_StructD func_802452F4_StructD__func_802452F4
#define func_802467B0 func_802467B0__func_802452F4
typedef struct obj110Init_Struct3 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} obj110Init_Struct3;
extern obj110Init_Struct3 D_80164F40;
extern s32 D_80006214(void *);
#define gobjCollectDobjs D_80006214
void func_802467B0(f32 arg0, f32 arg1, s32 arg2, s32 arg3);

typedef struct func_802452F4_StructB {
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
} func_802452F4_StructB;

typedef struct func_802452F4_StructA {
    func_802452F4_StructB *unk0;
} func_802452F4_StructA;

typedef struct func_802452F4_StructC {
    u8 pad0[0x30];
    func_802452F4_StructB *unk30;
} func_802452F4_StructC;

typedef struct func_802452F4_StructD {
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
} func_802452F4_StructD;

void func_802452F4(func_802452F4_StructD *arg0, func_802452F4_StructC **arg1) {
    obj110Init_Struct3 sp20[2];

    sp20[1] = D_80164F40;
    sp20[1].unk4 = 0x80000300;
    dobjCreate(arg0, &sp20[1]);
    gobjCollectDobjs(arg0);
    func_8012C89C(arg0, 0, 0xCF, 7);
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
    arg0->unk40 = func_8001EAD0((s16)arg0->unkA2) * 14.0f;
    arg0->unk48 = func_8001EB64((s16)arg0->unkA2) * 14.0f;
    arg0->unk44 = 0.0f;
    func_802467B0(arg0->unk94, arg0->unk98, *(s32 *)&arg0->unk9C, 0x314);
}
#undef gobjCollectDobjs
#undef D_80006214
#undef D_80164F40
#undef obj110Init_Struct3
#undef func_802452F4_StructA
#undef func_802452F4_StructB
#undef func_802452F4_StructC
#undef func_802452F4_StructD
#undef func_802467B0


typedef struct func_802454C8_StructA {
    u8 pad0[0x30];
    struct func_802454C8_StructB *unk30;
} func_802454C8_StructA;
typedef struct func_802454C8_StructB {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    u16 unk12;
} func_802454C8_StructB;
typedef struct func_802454C8_Obj {
    u8 pad0[0x91];
    u8 unk91;
    u8 pad92[2];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    u8 padA0[2];
    u16 unkA2;
} func_802454C8_Obj;

s32 func_802454C8(func_802454C8_Obj *arg0, func_802454C8_StructA **arg1) {
    if (D_801BBCD0->unk2C->unk4 + 60.0f <= arg0->unk94) {
        return 0;
    }
    func_801FD168(arg0->unk94, arg0->unk98, arg0->unk9C, 0.0f, 0.0f, 0.0f, 0, arg0->unkA2, 0, 0xB, 0, 0);
    if (func_801FD644(arg0->unk94, arg0->unk98, arg0->unk9C, 0.1f, 0x800, 1.0f, 1.0f, (u32)(func_801FD780(arg0->unk91) * 70.0f))) {
        func_80380F94(arg0->unk94, arg0->unk98, arg0->unk9C, 0.0f, 0.0f, 0.0f, 1);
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
} func_802456A8_Inner;
typedef struct { u8 pad[0x30]; func_802456A8_Inner *p; } func_802456A8_Outer;
typedef struct { u8 pad[0x94]; f32 f94; f32 f98; f32 f9C; u8 padA0[2]; u16 uA2; } func_802456A8_Arg;

#define D_80006214 D_80006214__func_802456A8
#define D_80164F40 D_80164F40__func_802456A8
#define obj110Init_Struct3 obj110Init_Struct3__func_802456A8
#define func_802456A8_Arg func_802456A8_Arg__func_802456A8
#define func_802456A8_Inner func_802456A8_Inner__func_802456A8
#define func_802456A8_Outer func_802456A8_Outer__func_802456A8
typedef struct obj110Init_Struct3 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} obj110Init_Struct3;
extern obj110Init_Struct3 D_80164F40;
extern s32 D_80006214(void *);
#define gobjCollectDobjs D_80006214


typedef struct {
    u8 pad0[4]; f32 f4; f32 f8; f32 fC; u8 pad10[2]; u16 u12;
    u8 pad14[4]; f32 f18; f32 f1C; f32 f20; s32 u24; u8 pad28[8]; s32 u30;
    u8 pad34[0x14]; u8 b48; u8 b49; u8 b4A; u8 b4B; u8 b4C; u8 b4D; u8 b4E;
} func_802456A8_Inner;
typedef struct { u8 pad[0x30]; func_802456A8_Inner *p; } func_802456A8_Outer;
typedef struct { u8 pad[0x94]; f32 f94; f32 f98; f32 f9C; u8 padA0[2]; u16 uA2; } func_802456A8_Arg;

typedef struct { u8 pad0[0x10]; obj110Init_Struct3 s; } func_802456A8_Frame;

void func_802456A8(func_802456A8_Arg *arg0, func_802456A8_Outer **arg1) {
    func_802456A8_Frame sp;
    sp.s = D_80164F40;
    sp.s.unk4 = 0x80000600;
    dobjCreate(arg0, &sp.s);
    gobjCollectDobjs(arg0);
    func_8012C89C(arg0, 0, 0xCF, 7);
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
#undef D_80164F40
#undef obj110Init_Struct3
#undef func_802456A8_Arg
#undef func_802456A8_Inner
#undef func_802456A8_Outer


s32 func_80245838(s32 arg0, obj110Init_Struct1 **arg1) {
    obj110Init_Struct2 *temp_v0;

    temp_v0 = (*arg1)->unk30;
    temp_v0->unk4B = temp_v0->unk4B - 0x18;
    if ((*arg1)->unk30->unk4B < 0x18) {
        return 0;
    }
    return 1;
}

#define func_802467B0 func_802467B0__func_8024587C

extern void func_802467B0(f32, f32, s32, s32);

void func_8024587C(void *arg0, s32 arg1) {
    func_802467B0(((f32 *)arg0)[0x94 / 4], ((f32 *)arg0)[0x98 / 4], ((s32 *)arg0)[0x9C / 4], 0x311);
}
#undef func_802467B0



typedef struct func_802458AC_Struct {
    u8 pad0[0x40];
    f32 unk40;
    u8 pad44[0x4D];
    u8 unk91;
    u8 pad92[2];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
} func_802458AC_Struct;

#define D_80129FB8 D_80129FB8__func_802458AC
#define D_801BBCD0 D_801BBCD0__func_802458AC
#define obj112Choose_Inner obj112Choose_Inner__func_802458AC
#define obj112Choose_Outer obj112Choose_Outer__func_802458AC
#define func_802458AC_Struct func_802458AC_Struct__func_802458AC
#define func_802467B0 func_802467B0__func_802458AC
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
#define func_80129FB8 D_80129FB8
void func_802467B0(f32 arg0, f32 arg1, s32 arg2, s32 arg3);

typedef struct func_802458AC_Struct {
    u8 pad0[0x40];
    f32 unk40;
    u8 pad44[0x4D];
    u8 unk91;
    u8 pad92[2];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
} func_802458AC_Struct;

#undef D_801BBCD0
#undef func_80129FB8
#undef obj112Choose_Inner
#undef obj112Choose_Outer
#undef func_802458AC_Struct
#undef func_802467B0
#define D_801BBCD0 D_801BBCD0__func_802458AC_37ac32da
#define func_80129FB8 func_80129FB8__func_802458AC_37ac32da
#define obj112Choose_Inner obj112Choose_Inner__func_802458AC_37ac32da
#define obj112Choose_Outer obj112Choose_Outer__func_802458AC_37ac32da
#define func_802458AC_Struct func_802458AC_Struct__func_802458AC_37ac32da
#define func_802467B0 func_802467B0__func_802458AC_37ac32da
struct obj112Choose_Inner {
    u8 pad[4];
    f32 unk4;
};
struct obj112Choose_Outer {
    u8 pad[0x2C];
    struct obj112Choose_Inner *unk2C;
};
extern struct obj112Choose_Outer *D_801BBCD0;
extern s32 func_80129FB8(f32, f32, f32, f32, f32, f32, f32, s32, s32, s32, s32, s32, s32, s32, s32, f32, s32, s32);
void func_802467B0(f32 arg0, f32 arg1, s32 arg2, s32 arg3);


#define DPRINT(args) ((void)(args))

typedef struct func_802458AC_Struct {
    u8 pad0[0x40];
    f32 unk40;
    u8 pad44[0x4D];
    u8 unk91;
    u8 pad92[2];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
} func_802458AC_Struct;

typedef struct func_802458AC_Sphere {
    f32 x, y, z;
    f32 radius;
} func_802458AC_Sphere;

s32 func_802458AC(func_802458AC_Struct *arg0, s32 arg1) {
    func_802458AC_Sphere hit;
    s32 rnd;

    arg0->unk40 = (f32) ((f64) arg0->unk40 + 0.22);
    if ((D_801BBCD0->unk2C->unk4 + 60.0f) <= arg0->unk94) {
        sndPlay(0x65B);
        return 0;
    }
    rnd = randInt(0x32);
    func_80129FB8(arg0->unk94, arg0->unk98, (f32) (((f64) rnd / 10.0) + (f64) arg0->unk9C), 0.0f, 0.0f, 0.0f, 0.0f, 0xFF, 0xFF, 0xFF, 0x6E, 0x61, 0xA8, 0xA0, -2, (f32) (((f64) randInt(0x1E) / 1000.0) + 0.26), 8, 0);
    if (func_801FD644(arg0->unk94, arg0->unk98, arg0->unk9C, 9.0f, 0x800, 1.0f, 1.0f, (u32) (func_801FD780(arg0->unk91) * 120.0f)) != 0) {
        func_80380F94(arg0->unk94, arg0->unk98, arg0->unk9C, 0.0f, 0.0f, 0.0f, 7);
        func_802467B0(arg0->unk94, arg0->unk98, *(s32 *)&arg0->unk9C, 0x3E2);
        DPRINT((hit));
        sndPlay(0x65B);
        return 0;
    }
    return 1;
}
#undef DPRINT
#undef D_801BBCD0
#undef func_80129FB8
#undef obj112Choose_Inner
#undef obj112Choose_Outer
#undef func_802458AC_Struct
#undef func_802467B0
#define D_801BBCD0 D_801BBCD0__func_802458AC
#define func_80129FB8 D_80129FB8
#define obj112Choose_Inner obj112Choose_Inner__func_802458AC
#define obj112Choose_Outer obj112Choose_Outer__func_802458AC
#define func_802458AC_Struct func_802458AC_Struct__func_802458AC
#define func_802467B0 func_802467B0__func_802458AC
#undef func_80129FB8
#undef D_80129FB8
#undef D_801BBCD0
#undef obj112Choose_Inner
#undef obj112Choose_Outer
#undef func_802458AC_Struct
#undef func_802467B0


typedef struct func_80245B20_StructB {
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
} func_80245B20_StructB;
typedef struct func_80245B20_StructA {
    u8 pad0[0x30];
    func_80245B20_StructB *unk30;
} func_80245B20_StructA;
typedef struct func_80245B20_StructP {
    u8 pad0[0x94];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
} func_80245B20_StructP;

#define D_80006214 D_80006214__func_80245B20
#define D_80164F40 D_80164F40__func_80245B20
#define obj110Init_Struct3 obj110Init_Struct3__func_80245B20
#define func_80245B20_StructA func_80245B20_StructA__func_80245B20
#define func_80245B20_StructB func_80245B20_StructB__func_80245B20
#define func_80245B20_StructP func_80245B20_StructP__func_80245B20
#define func_802467B0 func_802467B0__func_80245B20
typedef struct obj110Init_Struct3 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} obj110Init_Struct3;
extern obj110Init_Struct3 D_80164F40;
extern s32 D_80006214(void *);
#define gobjCollectDobjs D_80006214
void func_802467B0(f32 arg0, f32 arg1, s32 arg2, s32 arg3);

typedef struct func_80245B20_StructB {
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
} func_80245B20_StructB;
typedef struct func_80245B20_StructA {
    u8 pad0[0x30];
    func_80245B20_StructB *unk30;
} func_80245B20_StructA;
typedef struct func_80245B20_StructP {
    u8 pad0[0x94];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
} func_80245B20_StructP;
typedef struct func_80245B20_StructColor {
    s32 full;
    s32 dim;
} func_80245B20_StructColor;

void func_80245B20(func_80245B20_StructP *arg0, func_80245B20_StructA **arg1) {
    obj110Init_Struct3 sp;
    f32 k;
    func_80245B20_StructColor color;
    sp = D_80164F40;
    sp.unk4 = 0x80000600;
    dobjCreate(arg0, &sp);
    gobjCollectDobjs(arg0);
    func_8012C89C(arg0, 0, 3, 0);
    func_8012D918(arg0, 0x4B7, 0, 0, 0);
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
    func_802467B0(arg0->unk94, arg0->unk98, *(s32 *)&arg0->unk9C, 0x315);
}
#undef gobjCollectDobjs
#undef D_80006214
#undef D_80164F40
#undef obj110Init_Struct3
#undef func_80245B20_StructA
#undef func_80245B20_StructB
#undef func_80245B20_StructP
#undef func_802467B0


typedef struct func_80245CC0_Struct2 {
    u8 pad[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} func_80245CC0_Struct2;
typedef struct func_80245CC0_Struct1 {
    u8 pad[0x30];
    func_80245CC0_Struct2 *unk30;
} func_80245CC0_Struct1;
typedef struct func_80245CC0_Obj {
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
} func_80245CC0_Obj;


s32 func_80245CC0(func_80245CC0_Obj *arg0, func_80245CC0_Struct1 **arg1) {
    if (D_801BBCD0->unk2C->unk4 + 50.0f <= arg0->unk94) {
        return 0;
    }
    if (func_8010843C(arg0->unk94 - arg0->unk40, arg0->unk98 - arg0->unk44, arg0->unk9C - arg0->unk48, arg0->unk94, arg0->unk98, arg0->unk9C) != 0) {
        func_80129FB8(arg0->unk94, arg0->unk98, arg0->unk9C, 0.0f, 0.200000003f, 0.0f, 0.0f, 0xFF, 0xFF, 0xFF, 0x40, 0x40, 0x40, 0xA0, -2, 0.0500000007f, 9, 0);
        return 0;
    }
    if (arg0->unk3C++ >= 0x258) {
        return 0;
    }
    if (func_801FD644(arg0->unk94, arg0->unk98, arg0->unk9C, 0.45f, 0x800, 2.0f, 1.0f, (u32)(func_801FD780(arg0->unk91) * 60.0f)) != 0) {
        func_80129FB8(arg0->unk94, arg0->unk98, arg0->unk9C, 0.0f, 0.0f, 0.0f, 0.0f, 0xFF, 0xFF, 0xFF, 0xFF, 0, 0, 0xD2, -6, 0.100000001f, 0x16, 0);
        return 0;
    }
    (*arg1)->unk30->unk4 = arg0->unk94;
    (*arg1)->unk30->unk8 = arg0->unk98;
    (*arg1)->unk30->unkC = arg0->unk9C;
    return 1;
}


typedef struct func_80245F8C_StructInner {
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
} func_80245F8C_StructInner;

typedef struct func_80245F8C_StructOuter {
    u8 pad0[0x30];
    func_80245F8C_StructInner *unk30;
} func_80245F8C_StructOuter;


#define D_80006214 D_80006214__func_80245F8C
#define D_80164F40 D_80164F40__func_80245F8C
#define obj110Init_Struct3 obj110Init_Struct3__func_80245F8C
#define func_80243204_Struct func_80243204_Struct__func_80245F8C
#define func_80245F8C_StructInner func_80245F8C_StructInner__func_80245F8C
#define func_80245F8C_StructOuter func_80245F8C_StructOuter__func_80245F8C
#define func_802467B0 func_802467B0__func_80245F8C
typedef struct obj110Init_Struct3 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} obj110Init_Struct3;
extern obj110Init_Struct3 D_80164F40;
extern s32 D_80006214(void *);
#define gobjCollectDobjs D_80006214
typedef struct func_80243204_Struct {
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
} func_80243204_Struct;
void func_802467B0(f32 arg0, f32 arg1, s32 arg2, s32 arg3);


typedef struct func_80245F8C_StructInner {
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
} func_80245F8C_StructInner;

typedef struct func_80245F8C_StructOuter {
    u8 pad0[0x30];
    func_80245F8C_StructInner *unk30;
} func_80245F8C_StructOuter;

typedef struct func_80245F8C_StructLocal {
    s32 unk0;
    s32 unk4;
    obj110Init_Struct3 args;
} func_80245F8C_StructLocal;

void func_80245F8C(func_80243204_Struct *arg0, func_80245F8C_StructOuter **arg1) {
    func_80245F8C_StructLocal sp30;
    func_80245F8C_StructInner *temp_v0;
    f32 scale;

    sp30.args = D_80164F40;
    sp30.args.unk4 = 0x80000600;
    dobjCreate(arg0, &sp30.args);
    gobjCollectDobjs(arg0);
    func_8012C89C(arg0, 0, 3, 0);
    func_8012D918(arg0, 0x4B7, 0, 0, 0);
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
    func_802467B0(arg0->unk94, arg0->unk98, *(s32 *)&arg0->unk9C, 0x313);
}
#undef gobjCollectDobjs
#undef D_80006214
#undef D_80164F40
#undef obj110Init_Struct3
#undef func_80243204_Struct
#undef func_80245F8C_StructInner
#undef func_80245F8C_StructOuter
#undef func_802467B0


typedef struct func_802460E0_StructC {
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
} func_802460E0_StructC;
typedef struct func_802460E0_StructB {
    u8 pad0[0x30];
    func_802460E0_StructC *unk30;
} func_802460E0_StructB;
typedef struct func_802460E0_StructA {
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
} func_802460E0_StructA;
typedef struct func_802460E0_StructE {
    u8 pad0[4];
    f32 unk4;
    u8 pad8[4];
    f32 unkC;
} func_802460E0_StructE;
typedef struct func_802460E0_StructD {
    u8 pad0[0x2C];
    func_802460E0_StructE *unk2C;
} func_802460E0_StructD;
typedef struct func_802460E0_StructG {
    u8 pad0[0xE0];
    func_802460E0_StructD *unkE0;
} func_802460E0_StructG;


s32 func_802460E0(func_802460E0_StructA *arg0, func_802460E0_StructB **arg1) {
    f32 fv1;
    f32 fa0;
    f32 y;
    f32 z;
    f32 t;

    fv1 = arg0->unk9C;
    arg0->unk40 = arg0->unk40 + 0.35;
    fa0 = ((func_802460E0_StructG *)D_801BBBF0)->unkE0->unk2C->unkC;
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
    if (((func_802460E0_StructG *)D_801BBBF0)->unkE0->unk2C->unk4 + 50.0f <= arg0->unk94) {
        return 0;
    }
    y = arg0->unk98;
    z = arg0->unk9C;
    if (func_8010843C(arg0->unk94 - arg0->unk40, y + 5.0f - arg0->unk44, z - arg0->unk48, arg0->unk94, y, z) != 0) {
        func_801FD644(arg0->unk94, arg0->unk98, arg0->unk9C, 0.6f, 0x800, 5.0f, 1.0f, (u32)(func_801FD780(arg0->unk91) * 60.0f));
        func_80129FB8(arg0->unk94, arg0->unk98, arg0->unk9C, 0.0f, 0.0f, 0.0f, 0.0f, 0xFF, 0xFF, 0xFF, 0xFF, 0, 0, 0xD2, -6, 0.100000001f, 0x16, 0);
        return 0;
    }
    if (arg0->unk3C++ >= 0x258) {
        return 0;
    }
    if (func_801FD644(arg0->unk94, arg0->unk98, arg0->unk9C, 5.5f, 0x800, 2.0f, 1.0f, (u32)(func_801FD780(arg0->unk91) * 100.0f)) != 0) {
        func_80129FB8(arg0->unk94, arg0->unk98, arg0->unk9C, 0.0f, 0.0f, 0.0f, 0.0f, 0xFF, 0xFF, 0xFF, 0xFF, 0, 0, 0xD2, -6, 0.100000001f, 0x16, 0);
        return 0;
    }
    t = func_8001EB64(arg0->unk92) * 0.25 + 0.75;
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


typedef struct func_802467B0_StructInner {
    u8 pad[0x30];
    f32 x;
    f32 y;
    f32 z;
} func_802467B0_StructInner;

typedef struct func_802467B0_StructOuter {
    u8 pad[0x2C];
    func_802467B0_StructInner *inner;
} func_802467B0_StructOuter;

extern func_802467B0_StructOuter *D_801BBCD8;


void func_802467B0(f32 arg0, f32 arg1, s32 arg2, s32 arg3) {
    func_802467B0_StructInner *p;
    s32 value;

    p = D_801BBCD8->inner;
    value = (s32)(255.0f - func_8012FFDC(arg0, arg1, *(f32 *)&arg2, p->x, p->y, p->z) * 0.318749994f);
    if (value > 0) {
        sndPlayVol((u16)arg3, value & 0xFF);
    }
}


/* C-owned readonly prefix; private loads retain scheduling. */














/* hh-owned-pool obj112Main 8024EDCC 8024EDDC */
/* hh-owned-pool obj112CamWest 8024EDDC 8024EDE4 */
/* hh-owned-pool obj112CamMiddle 8024EDE4 8024EDF4 */
/* hh-owned-pool obj112CamEast 8024EDF4 8024EDFC */
/* hh-owned-pool func_802432CC 8024EDFC 8024F054 */
/* hh-owned-pool func_80244CA8 8024F054 8024F068 */
/* hh-owned-pool func_80244ED8 8024F068 8024F090 */
/* hh-owned-pool func_802452F4 8024F090 8024F098 */
/* hh-owned-pool func_802456A8 8024F098 8024F0A0 */
/* hh-owned-pool func_802458AC 8024F0A0 8024F0B8 */
/* hh-owned-pool func_80245B20 8024F0B8 8024F0BC */
/* hh-owned-pool func_80245CC0 8024F0BC 8024F0C8 */
/* hh-owned-pool func_80245F8C 8024F0C8 8024F0CC */
/* hh-owned-pool func_802460E0 8024F0D0 8024F100 */
/* hh-owned-pool func_802467B0 8024F100 8024F104 */


/* hh-layout-unit file016/80242080 */
/* hh-placed-function obj110Main */
/* hh-placed-function obj111CamFollowLow */
