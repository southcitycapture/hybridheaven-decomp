#include "common.h"

#define obj059Main obj059Main__obj059Init
void gobjSetMidProc(s32, void *);

extern void obj059Main();

extern s32 func_80133A24(s32);
void obj059Init(s32 arg0, s32 arg1) {
    if (func_80133A24(0x75) == 0) {
        gobjSetMidProc(arg0, obj059Main);
    }
}
#undef obj059Main

#define obj059CamLineBF obj059CamLineBF__obj059Main
void func_800179B0(void *);

typedef struct obj059Main_Inner {
    u8 pad[0x40];
    f32 a;
    u8 pad2[0x4];
    f32 b;
} obj059Main_Inner;

typedef struct obj059Main_Struct {
    u8 pad[0xDC];
    obj059Main_Inner *inner;
} obj059Main_Struct;

extern obj059Main_Struct D_801BBBF0;
extern u8 D_80252A44[];
extern void obj059CamLineBF();
extern s32 func_801C3D20(f32, f32, f32);
extern void func_80133980(s32);
extern void func_801C3B2C(s32);
extern void func_801C3B10(s32);
extern void func_801FBB30();

void obj059Main(s32 arg0, s32 arg1) {
    if (func_801C3D20(-400.0f, 200.0f, 50.0f) != 0) {
        func_80133980(0x75);
        func_801C3B2C(2);
        func_801C3B10(1);
        D_801BBBF0.inner->a = 0.0f;
        D_801BBBF0.inner->b = 0.0f;
        func_800179B0(D_80252A44);
        func_801FBB30();
        gobjSetMidProc(arg0, obj059CamLineBF);
    }
}
#undef obj059CamLineBF

/* Original EUC-JP diagnostic strings and alignment bytes. */
static const u8 hh_strings_80258BD0[] = {
    0x2F, 0x68, 0x64, 0x69, 0x73, 0x6B, 0x31, 0x2F, 0x75, 0x2F, 0x6E, 0x75,
    0x36, 0x34, 0x2F, 0x72, 0x7A, 0x30, 0x31, 0x31, 0x5F, 0x75, 0x73, 0x61,
    0x2F, 0x6D, 0x61, 0x69, 0x6E, 0x2F, 0x67, 0x61, 0x6D, 0x65, 0x2F, 0x73,
    0x6F, 0x75, 0x72, 0x63, 0x65, 0x2F, 0x61, 0x30, 0x33, 0x5F, 0x73, 0x30,
    0x35, 0x70, 0x72, 0x6F, 0x76, 0x64, 0x65, 0x6D, 0x6F, 0x2E, 0x63, 0x00,
};
#define obj059Message1 obj059Message1__obj059CamLineBF

extern s32 func_801C2FF8();
extern void sndPlay(s32);
extern s32 func_8011AAF4(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
void obj059Message1(s32 arg0, s32 arg1);
extern u8 D_80258BD0[];

typedef struct obj059CamLineBF_Struct {
    f32 x, y, z;
    s16 a;
    s32 b;
    f32 w;
    s16 c;
    s16 d;
} obj059CamLineBF_Struct;

typedef struct obj059CamLineBF_StructState {
    u8 pad[0x1E8];
    f32 a, b, c, d, e, f;
} obj059CamLineBF_StructState;

extern s32 func_800178E8(void);
extern s32 D_801C2F0C();
void obj059CamLineBF(s32 arg0, s32 arg1) {
    obj059CamLineBF_StructState *p;
    obj059CamLineBF_Struct s;

    if (func_800178E8() != 0 && func_801C2FF8() != 0) {
        s.x = (-415.0f);
        s.y = 200.0f;
        s.z = 0.150000006f;
        s.w = 1.0f;
        s.a = 0x1100;
        s.b = 0x0168003E;
        s.c = 0;
        s.d = 0x78;
        D_801C2F0C(2, &s);
        p = (obj059CamLineBF_StructState *)&D_801BBBF0;
        p->a = (-357.799988f);
        p->b = (-163.100006f);
        p->c = 217.600006f;
        p->d = (-413.5f);
        p->e = (-154.199997f);
        p->f = 186.100006f;
        func_8011AAF4(D_80258BD0, 0xBF, arg0, 0, 1, 0.0f, p->a, p->b, p->c, 0.0f, p->d, p->e, p->f, 0.0f, 35.0f, -1, -1);
        sndPlay(7);
        gobjSetMidProc(arg0, (void *)obj059Message1);
    }
}
#undef obj059Message1

#define obj059WaitPlayerAct obj059WaitPlayerAct__obj059Message1
extern s32 func_801C2F0C(u16, void *);
s32 func_801C3044();

extern void func_800208C4(s32);
extern u8 D_80252A84[];
extern void obj059WaitPlayerAct();

struct obj059Message1_Struct {
    s16 a;
    s32 b;
    f32 c;
    s16 d;
    u8 pad[0x10];
};

void obj059Message1(s32 arg0, s32 arg1) {
    struct obj059Message1_Struct sp18;

    if (func_801C3044() == 0) {
        sp18.a = 0x1000;
        sp18.b = 0x03480017;
        sp18.d = 0x14;
        sp18.c = 1.0f;
        func_801C2F0C(3, (s16 *)&sp18);
        func_800179B0(D_80252A84);
        func_800208C4(0x7C);
        gobjSetMidProc(arg0, (void *)obj059WaitPlayerAct);
    }
}
#undef obj059WaitPlayerAct


struct obj059WaitPlayerAct_StructParams {
    s16 a;
    s32 b;
    f32 c;
    s16 d;
    u8 pad[0x10];
};
struct obj059WaitPlayerAct_StructState {
    u8 pad[0x1E8];
    f32 a, b, c, d, e, f;
};
#define S ((struct obj059WaitPlayerAct_StructState *)&D_801BBBF0)

extern void obj059PlayerActs();

extern s32 D_801C2F0C();
typedef struct obj059WaitPlayerAct_Arg0 {
    u8 pad0[0x3C];
    s16 unk3C;
} obj059WaitPlayerAct_Arg0;
void obj059WaitPlayerAct(obj059WaitPlayerAct_Arg0 *arg0, s32 arg1) {
    struct obj059WaitPlayerAct_StructParams params;

    if (func_801C3044() == 0) {
        params.a = 0;
        params.b = 0x03480017;
        params.c = 3.0f;
        D_801C2F0C(4, &params.a);
        arg0->unk3C = 0;
        S->a = (-367.799988f);
        S->b = (-143.100006f);
        S->c = 187.600006f;
        S->d = (-413.5f);
        S->e = (-154.199997f);
        S->f = 201.100006f;
        gobjSetMidProc(arg0, obj059PlayerActs);
    }
}


/* Original EUC-JP diagnostic strings and alignment bytes. */
static const u8 hh_strings_80258C48[] = {
    0x2F, 0x68, 0x64, 0x69, 0x73, 0x6B, 0x31, 0x2F, 0x75, 0x2F, 0x6E, 0x75,
    0x36, 0x34, 0x2F, 0x72, 0x7A, 0x30, 0x31, 0x31, 0x5F, 0x75, 0x73, 0x61,
    0x2F, 0x6D, 0x61, 0x69, 0x6E, 0x2F, 0x67, 0x61, 0x6D, 0x65, 0x2F, 0x73,
    0x6F, 0x75, 0x72, 0x63, 0x65, 0x2F, 0x61, 0x30, 0x33, 0x5F, 0x73, 0x30,
    0x35, 0x70, 0x72, 0x6F, 0x76, 0x64, 0x65, 0x6D, 0x6F, 0x2E, 0x63, 0x00,
    0x2F, 0x68, 0x64, 0x69, 0x73, 0x6B, 0x31, 0x2F, 0x75, 0x2F, 0x6E, 0x75,
    0x36, 0x34, 0x2F, 0x72, 0x7A, 0x30, 0x31, 0x31, 0x5F, 0x75, 0x73, 0x61,
    0x2F, 0x6D, 0x61, 0x69, 0x6E, 0x2F, 0x67, 0x61, 0x6D, 0x65, 0x2F, 0x73,
    0x6F, 0x75, 0x72, 0x63, 0x65, 0x2F, 0x61, 0x30, 0x33, 0x5F, 0x73, 0x30,
    0x35, 0x70, 0x72, 0x6F, 0x76, 0x64, 0x65, 0x6D, 0x6F, 0x2E, 0x63, 0x00,
};
/* Original EUC-JP diagnostic strings and alignment bytes. */
static const u8 hh_strings_80258C0C[] = {
    0x2F, 0x68, 0x64, 0x69, 0x73, 0x6B, 0x31, 0x2F, 0x75, 0x2F, 0x6E, 0x75,
    0x36, 0x34, 0x2F, 0x72, 0x7A, 0x30, 0x31, 0x31, 0x5F, 0x75, 0x73, 0x61,
    0x2F, 0x6D, 0x61, 0x69, 0x6E, 0x2F, 0x67, 0x61, 0x6D, 0x65, 0x2F, 0x73,
    0x6F, 0x75, 0x72, 0x63, 0x65, 0x2F, 0x61, 0x30, 0x33, 0x5F, 0x73, 0x30,
    0x35, 0x70, 0x72, 0x6F, 0x76, 0x64, 0x65, 0x6D, 0x6F, 0x2E, 0x63, 0x00,
};
#define D_801BBBF0 D_801BBBF0__obj059PlayerActs
#define D_80258C0C D_80258C0C__obj059PlayerActs
#define gobjSetMidProc gobjSetMidProc__obj059PlayerActs
#define obj059Main_Inner obj059Main_Inner__obj059PlayerActs
#define obj059Main_Struct obj059Main_Struct__obj059PlayerActs
#define obj059Message2 obj059Message2__obj059PlayerActs
#define obj059PlayerAct1_StructA obj059PlayerAct1_StructA__obj059PlayerActs
#define obj059PlayerAct1_StructB obj059PlayerAct1_StructB__obj059PlayerActs
typedef struct obj059Main_Inner {
    u8 pad[0x40];
    f32 a;
    u8 pad2[0x4];
    f32 b;
} obj059Main_Inner;
typedef struct obj059Main_Struct {
    u8 pad[0xDC];
    obj059Main_Inner *inner;
} obj059Main_Struct;
extern obj059Main_Struct D_801BBBF0;
extern void gobjSetMidProc(void *, s32);
typedef struct obj059PlayerAct1_StructB {
    u8 pad0[4];
    f32 f4, f8, fC;
    u8 pad10[2];
    s16 s12;
    u8 pad14[0x1C];
    f32 f30, f34, f38, f3C, f40, f44;
} obj059PlayerAct1_StructB;
typedef struct obj059PlayerAct1_StructA {
    u8 pad[0x2C];
    obj059PlayerAct1_StructB *p;
} obj059PlayerAct1_StructA;


typedef struct obj059PlayerActs_StructState {
    u8 pad[0x3C];
    u16 state;
} obj059PlayerActs_StructState;
typedef struct obj059PlayerActs_StructGlobal {
    u8 pad[0xE0];
    obj059PlayerAct1_StructA *p;
    u8 pad2[0x104];
    f32 x, y, z, a, b, c;
} obj059PlayerActs_StructGlobal;
typedef struct obj059PlayerActs_StructParams {
    s16 a;
    s32 b;
    f32 c;
    s16 d;
    u8 pad[12];
} obj059PlayerActs_StructParams;
extern u8 D_80258C0C[];
extern void obj059Message2();

void obj059PlayerActs(obj059PlayerActs_StructState *arg0, s32 arg1)
{
  obj059PlayerActs_StructGlobal *g;
  obj059PlayerActs_StructParams sp60;
  
  if ((arg0->state != 0) && (arg0->state != 2))
  {
    goto skip;
  }
  ((obj059PlayerActs_StructGlobal *) (&D_801BBBF0))->p->p->s12 += 22;
  skip:
  g = (obj059PlayerActs_StructGlobal *) (&D_801BBBF0);

  func_8011AAF4(D_80258C0C, 0x106, (s32) arg0, 0, 2, 0.15f, g->x, g->y, g->z, 0.1f, g->a, g->b, g->c, 0.0f, 35.0f, -1, -1);
  if (func_801C3044() == 0)
  {
    switch (arg0->state)
    {
      case 0:
      {
        sp60.a = 0;
        sp60.b = 0x3480014;
        sp60.c = 1.0f;
        sp60.d = 20;
        func_801C2F0C(3, &sp60.a);
        goto done;
      }

      case 1:
      {
        sp60.a = 0;
        sp60.b = 0x3480014;
        sp60.c = 3.0f;
        func_801C2F0C(4, &sp60.a);
        goto done;
      }

      case 2:
      {
        sp60.a = 0;
        sp60.b = 0x3480015;
        sp60.c = 1.0f;
        sp60.d = 20;
        func_801C2F0C(3, &sp60.a);
        goto done;
      }

      case 3:
      {
        sp60.a = 0;
        sp60.b = 0x3480015;
        sp60.c = 3.0f;
        func_801C2F0C(4, &sp60.a);
        goto done;
      }

      case 4:
      {
        sp60.a = 0x1100;
        sp60.b = 0x348007A;
        sp60.c = 5.0f;
        sp60.d = 20;
        func_801C2F0C(5, &sp60.a);
        gobjSetMidProc((s32) arg0, obj059Message2);
      }

    }

    done:
    arg0->state++;

  }
}
#undef D_801BBBF0
#undef D_80258C0C
#undef gobjSetMidProc
#undef obj059Main_Inner
#undef obj059Main_Struct
#undef obj059Message2
#undef obj059PlayerAct1_StructA
#undef obj059PlayerAct1_StructB



#define D_80252B64 D_80252B64__obj059Message2
#define D_80258C48 D_80258C48__obj059Message2
#define D_80258C84 D_80258C84__obj059Message2
#define D_80258D50 D_80258D50__obj059Message2
#define D_80258D54 D_80258D54__obj059Message2
#define D_80258D58 D_80258D58__obj059Message2
#define D_80258D5C D_80258D5C__obj059Message2
#define D_80258D60 D_80258D60__obj059Message2
#define D_80258D64 D_80258D64__obj059Message2
#define D_80258D68 D_80258D68__obj059Message2
#define D_80258D6C D_80258D6C__obj059Message2
#define func_800178E8 func_800178E8__obj059Message2
#define obj059PlayerAct3 obj059PlayerAct3__obj059Message2
#define obj059WaitPlayerAct2_StructGlobal obj059WaitPlayerAct2_StructGlobal__obj059Message2
struct obj059WaitPlayerAct2_StructGlobal {
    u8 pad[0x1E8];
    f32 x, y, z;
};
#define G ((struct obj059WaitPlayerAct2_StructGlobal *)&D_801BBBF0)
s32 func_800178E8();
extern void obj059PlayerAct3();
extern u8 D_80252B64[];
extern u8 D_80258C48[];
extern u8 D_80258C84[];
extern f32 D_80258D50;
extern f32 D_80258D54;
extern f32 D_80258D58;
extern f32 D_80258D5C;
extern f32 D_80258D60;
extern f32 D_80258D64;
extern f32 D_80258D68;
extern f32 D_80258D6C;

struct obj059Message2_Struct {
    u8 pad[0x1E8];
    f32 f1E8, f1EC, f1F0, f1F4, f1F8, f1FC;
};
struct obj059Message2_Pkt {
    f32 f0, f4, f8;
    s16 hC;
    u8 pad[2];
    s32 s10;
    f32 f14;
    s16 h18, h1A;
    s32 pad2;
};

void obj059Message2(s32 arg0, s32 arg1) {
    struct obj059Message2_Pkt p;
    extern s32 D_8011AAF4(u8 *, s32, s32, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
#define G (*(struct obj059Message2_Struct *)&D_801BBBF0)

    if (func_800178E8() != 0 && D_8011AAF4(D_80258C48, 0x14C, arg0, 0, 2, 0.10000000149011612f, G.f1E8, G.f1EC, G.f1F0, 4294967296.0f, G.f1F4, G.f1F8, G.f1FC, 0.0f, 35.0f, -1, -1) == 0) {
        G.f1E8 = -399.1000061035156f;
        G.f1EC = -110.69999694824219f;
        G.f1F0 = 201.0f;
        G.f1F4 = -420.20001220703125f;
        G.f1F8 = -151.60000610351562f;
        G.f1FC = 188.89999389648438f;
        func_8011AAF4(D_80258C84, 0x157, arg0, 0, 1, 0.0f, G.f1E8, G.f1EC, G.f1F0, 0.0f, G.f1F4, G.f1F8, G.f1FC, 0.0f, 35.0f, -1, -1);
        p.hC = 0x1100;
        p.s10 = 0x0168003E;
        p.h18 = 0;
        p.h1A = 0x5A;
        p.f0 = -425.0f;
        p.f4 = 188.0f;
        p.f8 = 0.15000000596046448f;
        p.f14 = 1.0f;
        func_801C2F0C(2, (s16 *)&p);
        func_800179B0(D_80252B64);
        gobjSetMidProc(arg0, (void *)obj059PlayerAct3);
    }
}
#undef G
#undef D_80252B64
#undef D_80258C48
#undef D_80258C84
#undef D_80258D50
#undef D_80258D54
#undef D_80258D58
#undef D_80258D5C
#undef D_80258D60
#undef D_80258D64
#undef D_80258D68
#undef D_80258D6C
#undef func_800178E8
#undef obj059PlayerAct3
#undef obj059WaitPlayerAct2_StructGlobal

#define obj059PlayerAct4 obj059PlayerAct4__obj059PlayerAct3

void obj059PlayerAct4();

struct obj059PlayerAct3_Struct {
    s16 a;
    s32 b;
    f32 c;
    s16 d;
    u8 pad[0x10];
};

void obj059PlayerAct3(s32 arg0, s32 arg1) {
    struct obj059PlayerAct3_Struct s;

    if (func_801C3044() == 0) {
        s.a = 0;
        s.b = 0x03480017;
        s.d = 0x14;
        s.c = 1.0f;
        func_801C2F0C(3, &s.a);
        gobjSetMidProc(arg0, obj059PlayerAct4);
    }
}
#undef obj059PlayerAct4

#define obj059WaitPlayerAct2 obj059WaitPlayerAct2__obj059PlayerAct4

struct obj059PlayerAct4_Struct {
    s16 a;
    s32 b;
    f32 c;
    s16 d;
    u8 pad[0x10];
};

extern void obj059WaitPlayerAct2();

void obj059PlayerAct4(s32 arg0, s32 arg1) {
    struct obj059PlayerAct4_Struct sp18;

    if (func_801C3044() == 0) {
        sp18.a = 0;
        sp18.b = 0x03480017;
        sp18.c = 3.0f;
        func_801C2F0C(4, &sp18.a);
        gobjSetMidProc(arg0, obj059WaitPlayerAct2);
    }
}
#undef obj059WaitPlayerAct2

#define func_80248108 func_80248108__obj059WaitPlayerAct2

extern s32 D_801C2F0C(s32, void *);
void func_80248108(s32 arg0, s32 arg1);

struct obj059WaitPlayerAct2_Struct {
    s16 a;
    s32 b;
    f32 c;
    s16 d;
    u8 pad[0x10];
};

struct obj059WaitPlayerAct2_StructGlobal {
    u8 pad[0x1E8];
    f32 x, y, z;
};

struct obj059WaitPlayerAct2_StructArg {
    u8 pad[0x3C];
    s16 state;
};

#define G ((struct obj059WaitPlayerAct2_StructGlobal *)&D_801BBBF0)

void obj059WaitPlayerAct2(struct obj059WaitPlayerAct2_StructArg *arg0, s32 arg1) {
    struct obj059WaitPlayerAct2_Struct data;

    if (func_801C3044() == 0) {
        data.a = 0x1100;
        data.b = 0x0348007A;
        data.d = 0x14;
        data.c = 5.0f;
        D_801C2F0C(5, &data.a);
        arg0->state = 0;
        G->x = (-367.799988f);
        G->y = (-143.100006f);
        G->z = 187.600006f;
        gobjSetMidProc((s32)arg0, func_80248108);
    }
}
#undef func_80248108

#define obj059WaitMessage obj059WaitMessage__func_80248108

s32 func_800178E8();
extern u8 D_80252DEC[];
void obj059WaitMessage();

void func_80248108(s32 arg0, s32 arg1) {
    if (func_800178E8() != 0) {
        func_800179B0(D_80252DEC);
        gobjSetMidProc(arg0, obj059WaitMessage);
    }
}
#undef obj059WaitMessage

#define obj059PlayerAct1 obj059PlayerAct1__obj059WaitMessage

extern void obj059PlayerAct1();

void obj059WaitMessage(s32 arg0, s32 arg1) {
    if (func_800178E8() != 0) {
        sndPlay(7);
        gobjSetMidProc(arg0, obj059PlayerAct1);
    }
}
#undef obj059PlayerAct1

/* Original EUC-JP diagnostic strings and alignment bytes. */
static const u8 hh_strings_80258CC0[] = {
    0x2F, 0x68, 0x64, 0x69, 0x73, 0x6B, 0x31, 0x2F, 0x75, 0x2F, 0x6E, 0x75,
    0x36, 0x34, 0x2F, 0x72, 0x7A, 0x30, 0x31, 0x31, 0x5F, 0x75, 0x73, 0x61,
    0x2F, 0x6D, 0x61, 0x69, 0x6E, 0x2F, 0x67, 0x61, 0x6D, 0x65, 0x2F, 0x73,
    0x6F, 0x75, 0x72, 0x63, 0x65, 0x2F, 0x61, 0x30, 0x33, 0x5F, 0x73, 0x30,
    0x35, 0x70, 0x72, 0x6F, 0x76, 0x64, 0x65, 0x6D, 0x6F, 0x2E, 0x63, 0x00,
};
typedef struct obj059PlayerAct1_StructB {
    u8 pad0[4];
    f32 f4, f8, fC;
    u8 pad10[2];
    s16 s12;
    u8 pad14[0x1C];
    f32 f30, f34, f38, f3C, f40, f44;
} obj059PlayerAct1_StructB;
typedef struct obj059PlayerAct1_StructA {
    u8 pad[0x2C];
    obj059PlayerAct1_StructB *p;
} obj059PlayerAct1_StructA;

extern void gobjDestroy(s32);
extern f32 func_8001EAD0(s16);
extern f32 func_8001EB64(s16);
extern s32 func_801C3DC8(s32, f32, f32, f32, f32, f32, f32, f32, f32);
extern void func_801FBB20(void);
extern obj059PlayerAct1_StructA *D_801BBCD0;
extern obj059PlayerAct1_StructA *D_801BBCD8;
extern u8 D_80258CC0[];

void obj059PlayerAct1(s32 arg0, s32 arg1) {
    s32 result;
    f32 sinYaw;

    sinYaw = func_8001EAD0(D_801BBCD0->p->s12);
    result = func_801C3DC8(arg0, (f32)((f64)D_801BBCD0->p->f4 - (f64)sinYaw * 20.0), D_801BBCD0->p->f8 + 20.0f,
                      (f32)((f64)D_801BBCD0->p->fC - (f64)func_8001EB64(D_801BBCD0->p->s12) * 20.0),
                      D_801BBCD0->p->f4, D_801BBCD0->p->f8 + 17.0f, D_801BBCD0->p->fC, 0.200000003f, 35.0f);
    if (result == 0) {
        func_8011AAF4(D_80258CC0, 0x1CB, arg0, 2, 1, 0.0f, D_801BBCD8->p->f30, D_801BBCD8->p->f34, D_801BBCD8->p->f38, 0.0f, D_801BBCD8->p->f3C, D_801BBCD8->p->f40, D_801BBCD8->p->f44, 0.0f, 35.0f, -1, -1);
        func_801C2F0C(1, 0);
        func_801FBB20();
        func_800208C4(0x26);
        func_800208C4(0x33);
        gobjDestroy(arg0);
    }
}

