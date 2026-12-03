#include "common.h"

#undef func_801DB480
#define func_80010550 func_80010550__func_801DB480
#define func_80011140 func_80011140__func_801DB480
#define func_80011590 func_80011590__func_801DB480
#define func_8013A1B4 func_8013A1B4__func_801DB480

typedef struct func_801DB480_StructV {
    s32 a;
    u16 b;
    u16 c;
    f32 d;
} func_801DB480_StructV;
typedef struct func_801DB480_StructI {
    s32 unk0;
    u16 unk4;
    u16 unk6;
    struct func_801DB480_StructI *unk8;
    u16 unkC;
} func_801DB480_StructI;
typedef struct func_801DB480_StructS {
    u8 pad[0x1C];
    func_801DB480_StructV v;
    u8 pad2[0x7C - 0x28];
    func_801DB480_StructI *unk7C;
    u16 unk80;
    u16 unk82;
} func_801DB480_StructS;
typedef struct func_801DB480_StructO {
    u8 pad[0x5C];
    func_801DB480_StructS *unk5C;
} func_801DB480_StructO;
extern s32 func_80010550(s32, void *);
extern s32 func_80011140(s32, void *, func_801DB480_StructV, s32);
extern s16 func_80011590(u16);
extern void func_8013A1B4(s32, func_801DB480_StructV, s32);

s32 func_801DB480(s32 arg0, s32 arg1, f32 arg2, u8 arg3) {
    func_801DB480_StructS *s0;
    func_801DB480_StructI *s1;
    func_801DB480_StructV loc;
    u16 st;
    func_801DB480_StructI *t0;
    func_801DB480_StructV *v;

    s0 = ((func_801DB480_StructO *)arg0)->unk5C;
    st = s0->unk80;
    s1 = s0->unk7C;
    t0 = s1->unk8;
    v = &s0->v;
#define ARG3 (*(u8 *)&arg3)
    if (st == 2) {
        v->a = s1->unk0;
        v->b = func_80011590(s1->unkC);
        v->c = s1->unk4;
        if (ARG3 != 0) {
            v->c ^= 0x10;
        }
        v->d = arg2;
        func_8013A1B4(arg1, *v, 0xE3FFFF);
        st = s0->unk80 = 0;
    }
    if (st == 0) {
        if (func_80010550(arg1, s0) != 0) {
            if (t0 == 0) {
                return 1;
            }
            if (s1->unk6 != 0) {
                s0->unk80 = 1;
            } else {
                s0->unk7C = t0;
                s0->unk80 = 2;
            }
        }
    } else if (st == 3) {
        loc.a = s1->unk0;
        loc.b = func_80011590(s1->unkC);
        loc.c = s1->unk4;
        if (ARG3 != 0) {
            loc.c ^= 0x10;
        }
        loc.d = arg2;
        if (func_80011140(arg1, s0, loc, s0->unk82) != 0) {
            s0->unk7C = s1;
            s0->unk80 = 0;
        }
    } else {
        loc.a = t0->unk0;
        loc.b = func_80011590(t0->unkC);
        loc.c = t0->unk4;
        if (ARG3 != 0) {
            loc.c ^= 0x10;
        }
        loc.d = arg2;
        if (func_80011140(arg1, s0, loc, s1->unk6) != 0) {
            s0->unk7C = t0;
            s0->unk80 = 0;
        }
    }
    return 0;
}
#undef ARG3
#undef func_80010550
#undef func_80011140
#undef func_80011590
#undef func_8013A1B4
#define func_801DB480 func_801DB480__decl


typedef struct func_801DB6B8_StructA {
    u8 pad[0x10];
    f32 unk10;
    u8 pad2[0x1C];
    u32 unk30;
} func_801DB6B8_StructA;

#define func_801DB480 func_801DB480__decl
void func_801DB480(s32 arg0, s32 arg1, f32 arg2, s32 arg3);
extern s32 D_801BBCCC;
extern func_801DB6B8_StructA D_801BC03C;
extern func_801DB6B8_StructA D_801BC3D8;

void func_801DB6B8(s32 arg0, s32 arg1, u8 arg2) {
    func_801DB6B8_StructA *var_v0;
    s32 var_a3;
    f64 var_dbl;
    f32 var_fv0;

    if (arg0 == D_801BBCCC) {
        var_v0 = &D_801BC03C;
    } else {
        var_v0 = &D_801BC3D8;
    }
    if (arg2) {
        var_fv0 = (f32) (f64) var_v0->unk10;
    } else {
        var_dbl = 1.0;
        var_fv0 = (f32) var_dbl;
    }
    if (((u32) (var_v0->unk30 << 9) >> 0x1E) == 3) {
        var_a3 = 1;
    } else {
        var_a3 = 0;
    }
    func_801DB480(arg0, arg1, var_fv0, var_a3);
}


void func_801DB74C(f32 arg0, f32 *arg1, f32 *arg2) {
    if (*arg1 < arg0) {
        *arg1 = arg0;
        return;
    }
    if (arg0 < *arg2) {
        *arg2 = arg0;
    }
}

#define func_801DB868_StructObj func_801DB868_StructObj__func_801DB788
#define func_801DB868_StructVec func_801DB868_StructVec__func_801DB788
typedef struct func_801DB868_StructVec {
    f32 x;
    f32 y;
    f32 z;
} func_801DB868_StructVec;
typedef struct func_801DB868_StructObj {
    u8 pad[0xC];
    u16 unkC;
    u8 pad2[0x74 - 0xE];
    u8 unk74;
    u8 pad3[0xB0 - 0x75];
    func_801DB868_StructVec unkB0;
    func_801DB868_StructVec unkBC;
    func_801DB868_StructVec unkC8;
    func_801DB868_StructVec unkD4;
} func_801DB868_StructObj;

void func_801DB788(func_801DB868_StructVec arg0, func_801DB868_StructObj *arg1, f32 arg2, f32 arg3, s32 arg4)
{
  f32 sp2C;
  f32 sp28;
  f32 sp24;
  f32 sp20;
  u8 *p = (u8 *) arg1;
  sp2C = arg0.x - (*((f32 *) (p + 0xA4)));
  sp28 = arg0.z - (*((f32 *) (p + 0xAC)));
  sp24 = (sp2C * arg3) + (sp28 * arg2);
  func_801DB74C(sp24, (f32 *) (p + 0xB0), (f32 *) (p + 0xBC));
  sp20 = ((-sp2C) * arg2) + (sp28 * arg3);
  sp2C = sp24;
  func_801DB74C(sp20, (f32 *) (p + 0xB8), (f32 *) (p + 0xC4));
  if (((u8) arg4) != 0)
  {
    func_801DB74C(arg0.y, (f32 *) (p + 0xCC), (f32 *) (p + 0xD8));
    func_801DB74C(sp2C, (f32 *) (p + 0xC8), (f32 *) (p + 0xD4));
    func_801DB74C(sp20, (f32 *) (p + 0xD0), (f32 *) (p + 0xDC));
  }
}
#undef func_801DB868_StructObj
#undef func_801DB868_StructVec


typedef struct func_801DB868_StructVec {
    f32 x;
    f32 y;
    f32 z;
} func_801DB868_StructVec;

typedef struct func_801DB868_StructModel {
    u8 pad[0x12];
    s16 unk12;
    u8 pad2[0xA4 - 0x14];
    func_801DB868_StructVec unkA4;
} func_801DB868_StructModel;

typedef struct func_801DB868_StructElem {
    u8 pad[0x18];
    s32 unk18;
    s32 unk1C;
    u8 pad2[2];
    u8 unk22;
    u8 pad3[0x2C - 0x23];
    func_801DB868_StructModel *unk2C;
} func_801DB868_StructElem;

typedef struct func_801DB868_StructObj {
    u8 pad[0xC];
    u16 unkC;
    u8 pad2[0x74 - 0xE];
    u8 unk74;
    u8 pad3[0xB0 - 0x75];
    func_801DB868_StructVec unkB0;
    func_801DB868_StructVec unkBC;
    func_801DB868_StructVec unkC8;
    func_801DB868_StructVec unkD4;
} func_801DB868_StructObj;

typedef struct func_801DB868_StructGlobal {
    u8 pad[0xDC];
    s32 unkDC;
    u8 pad2[0x1031 - 0xE0];
    u8 unk1031;
} func_801DB868_StructGlobal;

f32 func_8001EAD0(s16);
f32 func_8001EB64(s16);
s32 func_80126944(void);
void func_8013A334(func_801DB868_StructVec *, func_801DB868_StructElem **, func_801DB868_StructObj *, u16);
#define func_801DB788 func_801DB788__decl102
void func_801DB788(func_801DB868_StructVec, func_801DB868_StructObj *, f32, f32, s32);
void func_802261CC(s32, func_801DB868_StructElem **);
extern func_801DB868_StructGlobal D_801BBBF0;

#undef func_801DB788
#define D_801BBBF0 D_801BBBF0__func_801DB868
#define D_801BC03C D_801BC03C__func_801DB868
#define D_801BC3D8 D_801BC3D8__func_801DB868
#define func_8013A334 func_8013A334__func_801DB868
#define func_801DB6B8_StructA func_801DB6B8_StructA__func_801DB868
#define func_801DB788 func_801DB788__func_801DB868
#define func_801DB868_StructElem func_801DB868_StructElem__func_801DB868
#define func_801DB868_StructGlobal func_801DB868_StructGlobal__func_801DB868
#define func_801DB868_StructModel func_801DB868_StructModel__func_801DB868
#define func_801DB868_StructObj func_801DB868_StructObj__func_801DB868
#define func_801DB868_StructVec func_801DB868_StructVec__func_801DB868
#define func_802261CC func_802261CC__func_801DB868
typedef struct func_801DB868_StructGlobal {
    u8 pad[0xDC];
    s32 unkDC;
    u8 pad2[0x1031 - 0xE0];
    u8 unk1031;
} func_801DB868_StructGlobal;
extern func_801DB868_StructGlobal D_801BBBF0;
typedef struct func_801DB6B8_StructA {
    u8 pad[0x10];
    f32 unk10;
    u8 pad2[0x1C];
    u32 unk30;
} func_801DB6B8_StructA;
extern func_801DB6B8_StructA D_801BC03C;
extern func_801DB6B8_StructA D_801BC3D8;
typedef struct func_801DB868_StructVec {
    f32 x;
    f32 y;
    f32 z;
} func_801DB868_StructVec;
typedef struct func_801DB868_StructObj {
    u8 pad[0xC];
    u16 unkC;
    u8 pad2[0x74 - 0xE];
    u8 unk74;
    u8 pad3[0xB0 - 0x75];
    func_801DB868_StructVec unkB0;
    func_801DB868_StructVec unkBC;
    func_801DB868_StructVec unkC8;
    func_801DB868_StructVec unkD4;
} func_801DB868_StructObj;
void func_801DB788(func_801DB868_StructVec arg0, func_801DB868_StructObj *arg1, f32 arg2, f32 arg3, s32 arg4);


typedef struct func_801DB868_StructModel {
    u8 pad[0x12];
    s16 unk12;
    u8 pad2[0xA4 - 0x14];
    func_801DB868_StructVec unkA4;
} func_801DB868_StructModel;

typedef struct func_801DB868_StructElem {
    u8 pad[0x18];
    s32 unk18;
    s32 unk1C;
    u8 pad2[2];
    u8 unk22;
    u8 pad3[0x2C - 0x23];
    func_801DB868_StructModel *unk2C;
} func_801DB868_StructElem;

void func_8013A334(func_801DB868_StructVec *, func_801DB868_StructElem **, func_801DB868_StructObj *, u16);
void func_802261CC(s32, func_801DB868_StructElem **);

#undef D_801BBBF0
#undef D_801BC03C
#undef D_801BC3D8
#undef func_8013A334
#undef func_801DB6B8_StructA
#undef func_801DB788
#undef func_801DB868_StructElem
#undef func_801DB868_StructGlobal
#undef func_801DB868_StructModel
#undef func_801DB868_StructObj
#undef func_801DB868_StructVec
#undef func_802261CC
#define D_801BBBF0 D_801BBBF0__func_801DB868_43f99332
#define D_801BC03C D_801BC03C__func_801DB868_43f99332
#define D_801BC3D8 D_801BC3D8__func_801DB868_43f99332
#define func_8013A334 func_8013A334__func_801DB868_43f99332
#define func_801DB6B8_StructA func_801DB6B8_StructA__func_801DB868_43f99332
#define func_801DB788 func_801DB788__func_801DB868_43f99332
#define func_801DB868_StructElem func_801DB868_StructElem__func_801DB868_43f99332
#define func_801DB868_StructGlobal func_801DB868_StructGlobal__func_801DB868_43f99332
#define func_801DB868_StructModel func_801DB868_StructModel__func_801DB868_43f99332
#define func_801DB868_StructObj func_801DB868_StructObj__func_801DB868_43f99332
#define func_801DB868_StructVec func_801DB868_StructVec__func_801DB868_43f99332
#define func_802261CC func_802261CC__func_801DB868_43f99332
typedef struct func_801DB868_StructGlobal {
    u8 pad[0xDC];
    s32 unkDC;
    u8 pad2[0x1031 - 0xE0];
    u8 unk1031;
} func_801DB868_StructGlobal;
extern func_801DB868_StructGlobal D_801BBBF0;
typedef struct func_801DB6B8_StructA {
    u8 pad[0x10];
    f32 unk10;
    u8 pad2[0x1C];
    u32 unk30;
} func_801DB6B8_StructA;
extern func_801DB6B8_StructA D_801BC03C;
extern func_801DB6B8_StructA D_801BC3D8;
typedef struct func_801DB868_StructVec {
    f32 x;
    f32 y;
    f32 z;
} func_801DB868_StructVec;
typedef struct func_801DB868_StructObj {
    u8 pad[0xC];
    u16 unkC;
    u8 pad2[0x74 - 0xE];
    u8 unk74;
    u8 pad3[0xB0 - 0x75];
    func_801DB868_StructVec unkB0;
    func_801DB868_StructVec unkBC;
    func_801DB868_StructVec unkC8;
    func_801DB868_StructVec unkD4;
} func_801DB868_StructObj;
void func_801DB788(func_801DB868_StructVec arg0, func_801DB868_StructObj *arg1, f32 arg2, f32 arg3, s32 arg4);


typedef struct func_801DB868_StructModel {
    u8 pad[0x12];
    s16 unk12;
    u8 pad2[0xA4 - 0x14];
    func_801DB868_StructVec unkA4;
} func_801DB868_StructModel;

typedef struct func_801DB868_StructElem {
    u8 pad[0x18];
    s32 unk18;
    s32 unk1C;
    u8 pad2[2];
    u8 unk22;
    u8 pad3[0x2C - 0x23];
    func_801DB868_StructModel *unk2C;
} func_801DB868_StructElem;

typedef struct func_801DB868_StructUnit {
    u8 pad[0x392];
    u8 unk392;
} func_801DB868_StructUnit;

void func_8013A334(func_801DB868_StructVec *, func_801DB868_StructElem **, func_801DB868_StructObj *, u16);
void func_802261CC(s32, func_801DB868_StructElem **);

void func_801DB868(func_801DB868_StructElem **arg0, func_801DB868_StructObj *arg1) {
    func_801DB868_StructVec v;
    f32 c;
    f32 s;
    s16 angle;
    s32 i;
    s32 flag;
    func_801DB868_StructUnit *unit;
    s32 id;
    s16 raw;
    s32 state;

    raw = arg0[0]->unk2C->unk12;
    angle = -raw;
    c = func_8001EAD0(angle);
    s = func_8001EB64(angle);
    arg1->unkB0.x = arg1->unkB0.y = arg1->unkB0.z = 0.0f;
    arg1->unkD4 = arg1->unkC8 = arg1->unkBC = arg1->unkB0;
    for (i = 7; i < arg1->unkC; i++) {
        if (arg0[i]->unk22 != 0) {
            if (arg0[i]->unk1C == 0) {
                arg1->unkB0.x = arg1->unkB0.y = arg1->unkB0.z = 0.0f;
                arg1->unkD4 = arg1->unkC8 = arg1->unkBC = arg1->unkB0;
                return;
            }
            func_8013A334(&v, arg0, arg1, i);
            if (i == 9 || i == 12 || i == 15 || i == 18 || i == 19 || i == 20 || i == 21) {
                flag = 0;
            } else {
                flag = 1;
            }
            func_801DB788(v, arg1, c, s, flag);
        }
    }
    func_8013A334(&v, arg0, arg1, 26);
    func_801DB788(v, arg1, c, s, 1);
    func_8013A334(&v, arg0, arg1, 27);
    func_801DB788(v, arg1, c, s, 1);
    v = arg0[9]->unk2C->unkA4;
    func_801DB788(v, arg1, c, s, 0);
    v = arg0[12]->unk2C->unkA4;
    func_801DB788(v, arg1, c, s, 0);
    v = arg0[15]->unk2C->unkA4;
    func_801DB788(v, arg1, c, s, 0);
    v = arg0[18]->unk2C->unkA4;
    func_801DB788(v, arg1, c, s, 0);
    v = arg0[6]->unk2C->unkA4;
    func_801DB788(v, arg1, c, s, 1);
    v = arg0[1]->unk2C->unkA4;
    func_801DB788(v, arg1, c, s, 1);
    if (arg1->unkC >= 24) {
        v = arg0[24]->unk2C->unkA4;
        func_801DB788(v, arg1, c, s, 0);
    }
    state = func_80126944();
    if (state == 1 && arg1->unk74 != 4 && D_801BBBF0.unk1031 > 0 && D_801BBBF0.unk1031 < 14) {
        id = arg0[0]->unk18;
        if (id == D_801BBBF0.unkDC) {
            unit = (func_801DB868_StructUnit *)&D_801BC03C;
        } else {
            unit = (func_801DB868_StructUnit *)&D_801BC3D8;
        }
        unit->unk392 = 6;
        func_802261CC(id, arg0);
    }
}
#undef D_801BBBF0
#undef D_801BC03C
#undef D_801BC3D8
#undef func_8013A334
#undef func_801DB6B8_StructA
#undef func_801DB788
#undef func_801DB868_StructElem
#undef func_801DB868_StructGlobal
#undef func_801DB868_StructModel
#undef func_801DB868_StructObj
#undef func_801DB868_StructVec
#undef func_802261CC
#define D_801BBBF0 D_801BBBF0__func_801DB868
#define D_801BC03C D_801BC03C__func_801DB868
#define D_801BC3D8 D_801BC3D8__func_801DB868
#define func_8013A334 func_8013A334__func_801DB868
#define func_801DB6B8_StructA func_801DB6B8_StructA__func_801DB868
#define func_801DB788 func_801DB788__func_801DB868
#define func_801DB868_StructElem func_801DB868_StructElem__func_801DB868
#define func_801DB868_StructGlobal func_801DB868_StructGlobal__func_801DB868
#define func_801DB868_StructModel func_801DB868_StructModel__func_801DB868
#define func_801DB868_StructObj func_801DB868_StructObj__func_801DB868
#define func_801DB868_StructVec func_801DB868_StructVec__func_801DB868
#define func_802261CC func_802261CC__func_801DB868
#undef D_801BBBF0
#undef D_801BC03C
#undef D_801BC3D8
#undef func_8013A334
#undef func_801DB6B8_StructA
#undef func_801DB788
#undef func_801DB868_StructElem
#undef func_801DB868_StructGlobal
#undef func_801DB868_StructModel
#undef func_801DB868_StructObj
#undef func_801DB868_StructVec
#undef func_802261CC
#define func_801DB788 func_801DB788__decl102
#undef func_801DB788


extern void *D_801E15B8[];

struct func_801DBE94_Inner {
    u8 pad[0x75];
    u8 unk75;
};

struct func_801DBE94_Struct {
    u8 pad[0x5C];
    struct func_801DBE94_Inner *unk5C;
};

s32 func_801DBE94(struct func_801DBE94_Struct *arg0, u8 arg1) {
    struct func_801DBE94_Inner *temp_v0;
    u8 var_v1;

    arg1 &= 0xFF;
    temp_v0 = arg0->unk5C;
    if (arg1 >= 3) {
        arg1 = 0;
    }
    var_v1 = temp_v0->unk75;
    if (var_v1 >= 0xA) {
        temp_v0->unk75 = 0;
        var_v1 = temp_v0->unk75;
    }
    return ((s32 *) D_801E15B8[var_v1])[arg1];
}

/* Readonly diagnostics, formerly D_801E3BD0.s. */
const u8 D_801E3BD0[0x140] =
    "posi  x %f z %f\n\000\000\000\000"
    "d[%d]->gmtx is  NULL\n\000\000\000"
    "md->xyz_max x:%f y:%f z:%f\n\000"
    "md->xyz_min x:%f y:%f z:%f\n\000"
    "md->xyz_max_bt_at x:%f y:%f z:%f\n\000\000\000"
    "md->xyz_min_bt_at x:%f y:%f z:%f\n\000\000\000"
    "kind = %d  Error  \263\272\305\366\244\271\244\353 kind \244\254\244\242\244\352\244\336\244\273\244\363\241\243\271\275\244\250\244\313\244\267\244\306\244\252\244\255\244\336\244\271\n\000\000\000"
    "mot_type = %d  Error  \263\272\305\366\244\271\244\353 type \244\254\244\242\244\352\244\336\244\273\244\363\241\243\245\316\241\274\245\336\245\353\245\277\245\244\245\327\244\313\244\267\244\306\244\252\244\255\244\336\244\271\n";

#define D_801BBBF0 D_801BBBF0__func_801DBEE4
#define D_801E3D10 D_801E3D10__func_801DBEE4
#define D_801E3D18 D_801E3D18__func_801DBEE4
#define func_8002FC20 func_8002FC20__func_801DBEE4
#define func_80108480 func_80108480__func_801DBEE4
#define func_801DB868_StructGlobal func_801DB868_StructGlobal__func_801DBEE4
typedef struct func_801DB868_StructGlobal {
    u8 pad[0xDC];
    s32 unkDC;
    u8 pad2[0x1031 - 0xE0];
    u8 unk1031;
} func_801DB868_StructGlobal;
extern func_801DB868_StructGlobal D_801BBBF0;


typedef struct func_801DBEE4_StructVec { f32 x, y, z; } func_801DBEE4_StructVec;
typedef struct func_801DBEE4_StructObj {
    u8 pad[0xA4];
    func_801DBEE4_StructVec pos;
    f32 b0, b4, b8, bc, c0, c4;
} func_801DBEE4_StructObj;
typedef struct func_801DBEE4_StructArg {
    u8 pad[0x5C];
    func_801DBEE4_StructObj *obj;
} func_801DBEE4_StructArg;
typedef struct func_801DBEE4_StructModel {
    u8 pad[4];
    f32 x, y, z;
    u8 pad2[2];
    s16 angle;
} func_801DBEE4_StructModel;
typedef struct func_801DBEE4_StructElem {
    u8 pad[0x2C];
    func_801DBEE4_StructModel *model;
} func_801DBEE4_StructElem;
extern f32 func_8002FC20(f32);
extern s32 func_80108480(f32, f32, f32, f32, f32, f32);
extern f32 D_801E3D10;
extern f64 D_801E3D18;

s32 func_801DBEE4(func_801DBEE4_StructArg *arg0, func_801DBEE4_StructElem **arg1) {
    s32 i;
    u8 hit;
    func_801DBEE4_StructVec pos;
    s32 test;
    func_801DBEE4_StructObj *obj;
    func_801DBEE4_StructModel *model;
    func_801DBEE4_StructVec best;
    func_801DBEE4_StructVec delta;
    f32 maxdist;
    f32 dist;
    f32 cosine;
    f32 sine;
    f32 x, y, z;
    f32 dx, dz;
    f32 a, b;
    f32 len = 2.0f, factor;
#define ex dx
#define ey b

    obj = arg0->obj;
    model = (*arg1)->model;
    pos = obj->pos;
    sine = func_8001EAD0(model->angle);
    cosine = func_8001EB64(model->angle);
    hit = 0;
    i = 0;
    if (D_801BBBF0.unk1031 < 5) return 0;
    maxdist = 0.0f;
    do {
        pos = obj->pos;
        x = model->x;
        y = model->y;
        z = model->z;
        switch (i) {
        case 0:
            b = (obj->c4 + obj->b8) / len;
            a = obj->b0;
            break;
        case 1:
            b = (obj->c4 + obj->b8) / len;
            a = obj->bc;
            break;
        case 2:
            a = (obj->bc + obj->b0) / len;
            b = obj->b8;
            break;
        case 3:
        default:
            a = (obj->bc + obj->b0) / len;
            b = obj->c4;
            break;
        }
        dx = a * cosine + b * sine;
        dz = -a * sine + b * cosine;
        pos.x += dx;
        x += dx;
        pos.z += dz;
        z += dz;
        pos.y += 5.0;
        y += 5.0;
        test = func_80108480(pos.x, pos.y, pos.z, x, y, z);
        i++;
        if (test) {
            ex = *(f32 *)((u8 *)&D_801BBBF0 + 0x380) - pos.x;
            ey = *(f32 *)((u8 *)&D_801BBBF0 + 0x384) - pos.y;
            hit = 1;
            delta.z = *(f32 *)((u8 *)&D_801BBBF0 + 0x388) - pos.z;
            delta.y = ey;
            delta.x = ex;
            dist = ex*ex + ey*ey + delta.z*delta.z;
            if (maxdist < dist) {
                maxdist = dist;
                best = delta;
            }
        }
    } while (i != 4);
    if (hit == 0) return 0;
    len = func_8002FC20(dist);
    if ((f64)len <= 1.0) len = D_801E3D10;
    factor = 1.0 - D_801E3D18 / (f64)len;
    model->x = obj->pos.x + delta.x * factor;
    model->y = obj->pos.y + delta.y * factor;
    model->z = obj->pos.z + delta.z * factor;
    return 1;
}
#undef ex
#undef ey
#undef D_801BBBF0
#undef D_801E3D10
#undef D_801E3D18
#undef func_8002FC20
#undef func_80108480
#undef func_801DB868_StructGlobal

/* Readonly constants retained after the last ASM donor became C. */
static const f32 D_801E3D10__rodata[] = {10000.0f};
static const f64 D_801E3D18__rodata[] = {0.1};
