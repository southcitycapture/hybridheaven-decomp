#include "common.h"

#define D_80175BA0 D_80175BA0__func_8012A0F0
#define D_80175BB4 D_80175BB4__func_8012A0F0
#define D_80175BC8 D_80175BC8__func_8012A0F0
#define D_80175BDC D_80175BDC__func_8012A0F0
#define D_80175BF0 D_80175BF0__func_8012A0F0
#define D_80175C04 D_80175C04__func_8012A0F0
#define D_80175C18 D_80175C18__func_8012A0F0
#define D_80175C2C D_80175C2C__func_8012A0F0
#define func_800062F8 func_800062F8__func_8012A0F0
#define func_8012C5F0 func_8012C5F0__func_8012A0F0
#define func_8012C71C func_8012C71C__func_8012A0F0


typedef struct func_8012A0F0_StructData {
    s32 words[5];
} func_8012A0F0_StructData;
typedef struct func_8012A0F0_StructObj {
    u8 pad[0x24];
    void *obj;
} func_8012A0F0_StructObj;
extern func_8012A0F0_StructData D_80175BA0;
extern func_8012A0F0_StructData D_80175BB4;
extern func_8012A0F0_StructData D_80175BC8;
extern func_8012A0F0_StructData D_80175BDC;
extern func_8012A0F0_StructData D_80175BF0;
extern func_8012A0F0_StructData D_80175C04;
extern func_8012A0F0_StructData D_80175C18;
extern func_8012A0F0_StructData D_80175C2C;
extern func_8012A0F0_StructObj *func_8012C5F0(s32, func_8012A0F0_StructData, s32, f32, f32, f32);
extern void func_800062F8(void *, u32);
extern void func_8012C71C(func_8012A0F0_StructObj *, s32);

#define CREATE(data, count) \
    result = func_8012C5F0(arg0, data, count, arg1, arg2, arg3); \
    if (result != NULL) { \
        func_800062F8(result->obj, 0x80000300); \
        func_8012C71C(result, arg4); \
        return result; \
    } \
    break;

func_8012A0F0_StructObj *func_8012A0F0(s32 arg0, f32 arg1, f32 arg2, f32 arg3, s32 arg4, u32 arg5)
{
    func_8012A0F0_StructObj *result;
    switch (arg5) {
    case 0: CREATE(D_80175BA0, 4)
    case 1: CREATE(D_80175BB4, 4)
    case 2: CREATE(D_80175BC8, 4)
    case 3: CREATE(D_80175BDC, 6)
    case 4: CREATE(D_80175BF0, 4)
    case 5: CREATE(D_80175C04, 4)
    case 6: CREATE(D_80175C18, 4)
    case 7: CREATE(D_80175C2C, 6)
    }
    return NULL;
}
#undef CREATE
#undef D_80175BA0
#undef D_80175BB4
#undef D_80175BC8
#undef D_80175BDC
#undef D_80175BF0
#undef D_80175C04
#undef D_80175C18
#undef D_80175C2C
#undef func_800062F8
#undef func_8012C5F0
#undef func_8012C71C

#define D_801BBCD0 D_801BBCD0__func_8012A564
#define func_8012A72C_Obj func_8012A72C_Obj__func_8012A564
#define func_8012A72C_Vec func_8012A72C_Vec__func_8012A564
#define func_8012AE54_StructArg func_8012AE54_StructArg__func_8012A564
#define func_8012AE54_StructObj func_8012AE54_StructObj__func_8012A564
#define func_8012AE54_StructVec func_8012AE54_StructVec__func_8012A564
struct func_8012A72C_Vec {
    u8 pad0[4];
    f32 x;
    u8 pad1[4];
    f32 y;
};
struct func_8012A72C_Obj {
    u8 pad0[0x2C];
    struct func_8012A72C_Vec *vec;
};
extern struct func_8012A72C_Obj *D_801BBCD0;
typedef struct func_8012AE54_StructVec {
    u8 pad0[4];
    f32 x;
    u8 pad1[4];
    f32 y;
} func_8012AE54_StructVec;
typedef struct func_8012AE54_StructObj {
    u8 pad0[0x2C];
    func_8012AE54_StructVec *unk2C;
    func_8012AE54_StructVec *unk30;
} func_8012AE54_StructObj;
typedef struct func_8012AE54_StructArg {
    u8 pad0[0x24];
    func_8012AE54_StructObj *unk24;
} func_8012AE54_StructArg;


#undef D_801BBCD0
#undef func_8012A72C_Obj
#undef func_8012A72C_Vec
#undef func_8012AE54_StructArg
#undef func_8012AE54_StructObj
#undef func_8012AE54_StructVec
#define D_801BBCD0 D_801BBCD0__func_8012A564_3d4a9eb5
#define func_8012A72C_Obj func_8012A72C_Obj__func_8012A564_3d4a9eb5
#define func_8012A72C_Vec func_8012A72C_Vec__func_8012A564_3d4a9eb5
#define func_8012AE54_StructArg func_8012AE54_StructArg__func_8012A564_3d4a9eb5
#define func_8012AE54_StructObj func_8012AE54_StructObj__func_8012A564_3d4a9eb5
#define func_8012AE54_StructVec func_8012AE54_StructVec__func_8012A564_3d4a9eb5
struct func_8012A72C_Vec {
    u8 pad0[4];
    f32 x;
    u8 pad1[4];
    f32 y;
};
struct func_8012A72C_Obj {
    u8 pad0[0x2C];
    struct func_8012A72C_Vec *vec;
};
extern struct func_8012A72C_Obj *D_801BBCD0;
typedef struct func_8012AE54_StructVec {
    u8 pad0[4];
    f32 x;
    u8 pad1[4];
    f32 y;
} func_8012AE54_StructVec;
typedef struct func_8012AE54_StructObj {
    u8 pad0[0x2C];
    func_8012AE54_StructVec *unk2C;
    func_8012AE54_StructVec *unk30;
} func_8012AE54_StructObj;
typedef struct func_8012AE54_StructArg {
    u8 pad0[0x24];
    func_8012AE54_StructObj *unk24;
} func_8012AE54_StructArg;


s32 func_8012A564(func_8012AE54_StructArg *arg0, f32 arg1) {
    func_8012AE54_StructObj *obj;
    func_8012AE54_StructVec *v;
    f32 d;

    obj = arg0->unk24;
    v = obj->unk2C;
    if (v != NULL) {
        d = (v->x - D_801BBCD0->vec->x) * (v->x - D_801BBCD0->vec->x) +
            (v->y - D_801BBCD0->vec->y) * (v->y - D_801BBCD0->vec->y);

        if (arg1 * arg1 > d) {
            return 1;
        }
        return 0;
    }
    v = obj->unk30;
    d = (v->x - D_801BBCD0->vec->x) * (v->x - D_801BBCD0->vec->x) +
        (v->y - D_801BBCD0->vec->y) * (v->y - D_801BBCD0->vec->y);

    if (arg1 * arg1 > d) {
        return 1;
    }
    return 0;
}
#undef D_801BBCD0
#undef func_8012A72C_Obj
#undef func_8012A72C_Vec
#undef func_8012AE54_StructArg
#undef func_8012AE54_StructObj
#undef func_8012AE54_StructVec
#define D_801BBCD0 D_801BBCD0__func_8012A564
#define func_8012A72C_Obj func_8012A72C_Obj__func_8012A564
#define func_8012A72C_Vec func_8012A72C_Vec__func_8012A564
#define func_8012AE54_StructArg func_8012AE54_StructArg__func_8012A564
#define func_8012AE54_StructObj func_8012AE54_StructObj__func_8012A564
#define func_8012AE54_StructVec func_8012AE54_StructVec__func_8012A564
#undef D_801BBCD0
#undef func_8012A72C_Obj
#undef func_8012A72C_Vec
#undef func_8012AE54_StructArg
#undef func_8012AE54_StructObj
#undef func_8012AE54_StructVec

#define D_801BBCD0 D_801BBCD0__func_8012A630
#define func_8012A72C_Obj func_8012A72C_Obj__func_8012A630
#define func_8012A72C_Vec func_8012A72C_Vec__func_8012A630
struct func_8012A72C_Vec {
    u8 pad0[4];
    f32 x;
    u8 pad1[4];
    f32 y;
};
struct func_8012A72C_Obj {
    u8 pad0[0x2C];
    struct func_8012A72C_Vec *vec;
};

typedef struct func_8012A630_StructVec {
    u8 pad[4];
    f32 x, y, z;
} func_8012A630_StructVec;

typedef struct func_8012A630_StructObj {
    u8 pad[0x2C];
    func_8012A630_StructVec *a, *b;
} func_8012A630_StructObj;

typedef struct func_8012A630_StructArg {
    u8 pad[0x24];
    func_8012A630_StructObj *obj;
} func_8012A630_StructArg;

extern struct func_8012A72C_Obj *D_801BBCD0;

s32 func_8012A630(arg0, arg1)
    func_8012A630_StructArg *arg0;
    s32 arg1;
{
    f32 d;
    func_8012A630_StructObj *obj;
    func_8012A630_StructVec *a, *b;

    obj = arg0->obj;
    a = obj->a;
    if (a != NULL) {
        b = ((func_8012A630_StructObj *)D_801BBCD0)->a;
        d = (a->x - b->x) * (a->x - b->x) + (a->y - b->y) * (a->y - b->y) + (a->z - b->z) * (a->z - b->z);
        if (d < *(f32 *)&arg1 * *(f32 *)&arg1) {
            return 1;
        }
        return 0;
    }
    a = obj->b;
    b = ((func_8012A630_StructObj *)D_801BBCD0)->a;
    d = (a->x - b->x) * (a->x - b->x) + (a->y - b->y) * (a->y - b->y) + (a->z - b->z) * (a->z - b->z);
    if (d < *(f32 *)&arg1 * *(f32 *)&arg1) {
        return 1;
    }
    return 0;
}
#undef D_801BBCD0
#undef func_8012A72C_Obj
#undef func_8012A72C_Vec


struct func_8012A72C_Vec {
    u8 pad0[4];
    f32 x;
    u8 pad1[4];
    f32 y;
};

struct func_8012A72C_Obj {
    u8 pad0[0x2C];
    struct func_8012A72C_Vec *vec;
};

struct func_8012A72C_Arg {
    u8 pad0[0x24];
    struct func_8012A72C_Obj *obj;
};

extern struct func_8012A72C_Obj *D_801BBCD0;
extern s16 func_8001EF38(f32, f32);

void func_8012A72C(struct func_8012A72C_Arg *arg0) {
    struct func_8012A72C_Vec *a;
    struct func_8012A72C_Vec *b;

    a = D_801BBCD0->vec;
    b = arg0->obj->vec;
    func_8001EF38(a->x - b->x, a->y - b->y);
}


typedef struct func_8012A774_Vec {
    u8 pad0[0x12];
    s16 unk12;
} func_8012A774_Vec;

typedef struct func_8012A774_Obj {
    u8 pad0[0x2C];
    func_8012A774_Vec *unk2C;
} func_8012A774_Obj;

typedef struct func_8012A774_Arg {
    u8 pad0[0x24];
    func_8012A774_Obj *unk24;
} func_8012A774_Arg;

s32 func_8012A774(func_8012A774_Arg *arg0, s16 arg1, s16 arg2) {
    func_8012A774_Vec *temp_v1;
    s16 temp_v0;
    s32 temp_a3;
    s32 var_a0;

    temp_v1 = arg0->unk24->unk2C;
    temp_v0 = temp_v1->unk12;
    temp_a3 = temp_v0 - arg1;
    if (temp_a3 < 0) {
        var_a0 = -temp_a3;
    } else {
        var_a0 = temp_a3;
    }
    if (arg2 >= (var_a0 & 0x1FFF)) {
        temp_v1->unk12 = arg1;
        return 1;
    }
    if (((arg1 - temp_v0) & 0x1FFF) >= 0x1000) {
        temp_v1->unk12 = (s16) (temp_v0 - arg2);
    } else {
        temp_v1->unk12 = (s16) (temp_v0 + arg2);
    }
    return 0;
}

#define B_8001EF38 B_8001EF38__func_8012A7F4
extern s32 B_8001EF38(f32, f32);


typedef struct func_8012A7F4_StructVec {
    u8 pad0[4];
    f32 x;
    u8 pad1[4];
    f32 y;
    u8 pad2[2];
    s16 angle;
} func_8012A7F4_StructVec;

typedef struct func_8012A7F4_StructObj {
    u8 pad0[0x2C];
    func_8012A7F4_StructVec *unk2C;
    func_8012A7F4_StructVec *unk30;
} func_8012A7F4_StructObj;

typedef struct func_8012A7F4_StructArg {
    u8 pad0[0x24];
    func_8012A7F4_StructObj *unk24;
} func_8012A7F4_StructArg;

#define func_8001EF38 func_8001EF38__func_8012A7F4_9662f657
#define func_8012A7F4_StructArg func_8012A7F4_StructArg__func_8012A7F4_9662f657
#define func_8012A7F4_StructObj func_8012A7F4_StructObj__func_8012A7F4_9662f657
#define func_8012A7F4_StructVec func_8012A7F4_StructVec__func_8012A7F4_9662f657

s16 func_8001EF38(f32, f32);

typedef struct func_8012A7F4_StructVec {
    u8 pad0[4];
    f32 x;
    u8 pad1[4];
    f32 z;
    u8 pad2[2];
    s16 angle;
} func_8012A7F4_StructVec;

typedef struct func_8012A7F4_StructObj {
    u8 pad0[0x2C];
    func_8012A7F4_StructVec *unk2C;
    func_8012A7F4_StructVec *unk30;
} func_8012A7F4_StructObj;

typedef struct func_8012A7F4_StructArg {
    u8 pad0[0x24];
    func_8012A7F4_StructObj *unk24;
} func_8012A7F4_StructArg;

s32 func_8012A7F4(func_8012A7F4_StructArg *arg0, f32 x, f32 z, s16 speed) {
    f32 *px;
    f32 *pz;
    s16 target;
    s16 diff;
    s32 mag;
    s16 *angle;
    f64 step;

    if (arg0->unk24->unk2C != NULL) {
        px = &arg0->unk24->unk2C->x;
        pz = &arg0->unk24->unk2C->z;
        angle = &arg0->unk24->unk2C->angle;
    } else {
        px = &arg0->unk24->unk30->x;
        pz = &arg0->unk24->unk30->z;
        angle = &arg0->unk24->unk30->angle;
    }
    target = func_8001EF38(x - *px, z - *pz);
    step = speed;
    diff = target - *angle;
    if (diff & 0x1000) {
        diff = (diff & 0x1FFF) - 0x2000;
    } else {
        diff = diff & 0x1FFF;
    }
    mag = (diff < 0) ? -diff : diff;
    if (mag < step) {
        *angle = target;
        return 0;
    }
    if (diff >= 0) {
        *angle += step;
        *angle &= 0x1FFF;
        return 1;
    }
    *angle -= step;
    *angle &= 0x1FFF;
    return 2;
}
#undef func_8001EF38
#undef func_8012A7F4_StructArg
#undef func_8012A7F4_StructObj
#undef func_8012A7F4_StructVec
#undef O
#undef angle
#undef B_8001EF38


#define func_8012A7F4 func_8012A7F4__decl352
extern s32 func_8012A7F4(s32, s32, s32, s16);

s32 func_8012A94C(s32 arg0, s16 arg1) {
    struct func_8012A72C_Vec *temp_v0;

    temp_v0 = D_801BBCD0->vec;
    return func_8012A7F4(arg0, *(s32 *)&temp_v0->x, *(s32 *)&temp_v0->y, arg1);
}
#undef func_8012A7F4



struct func_8012A988_B { u8 pad0[4]; f32 x; u8 pad1[4]; f32 z; u8 pad2[2]; s16 unk12; };
struct func_8012A988_M { u8 pad[0x2C]; struct func_8012A988_B *b; };
extern s32 B_8001EF38(f32, f32);
struct func_8012A988_A { u8 pad[0x24]; struct func_8012A988_M *m; };

s32 func_8012A988(struct func_8012A988_A *arg0, f32 arg1, f32 arg2, s16 arg3, s16 arg4) {
    s16 v0;
    s16 a0;
    struct func_8012A988_B *b;

    b = arg0->m->b;
    v0 = (B_8001EF38(arg1 - b->x, arg2 - b->z) + arg4) & 0x1FFF;
    b = arg0->m->b;
    a0 = v0 - b->unk12;
    if (a0 & 0x1000) {
        a0 = (a0 & 0x1FFF) - 0x2000;
    } else {
        a0 = a0 & 0x1FFF;
    }
    if ((f64)(a0 < 0 ? -a0 : a0) < (f64)arg3) {
        b->unk12 = v0;
        return 0;
    }
    if (a0 >= 0) {
        b->unk12 = (s32)((f64)b->unk12 + (f64)arg3);
        b = arg0->m->b;
        b->unk12 &= 0x1FFF;
        return 1;
    }
    b->unk12 = (s32)((f64)b->unk12 - (f64)arg3);
    b = arg0->m->b;
    b->unk12 &= 0x1FFF;
    return 2;
}

#define func_8002FC20 func_8002FC20__func_8012AAE8
extern f32 func_8002FC20(f32, f32);


typedef struct func_8012AAE8_Struct {
    u8 pad0[0x24];
    struct func_8012AAE8_Obj *obj;
    u8 pad28[0x18];
    f32 v40;
    f32 v44;
    f32 v48;
} func_8012AAE8_Struct;
typedef struct func_8012AAE8_Obj {
    u8 pad0[0x2C];
    f32 *a;
    f32 *b;
} func_8012AAE8_Obj;

s32 func_8012AAE8(func_8012AAE8_Struct *arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4) {
    f32 *x, *y, *z;
    f32 d, curx, cury, curz;

    if (arg0->obj->a != NULL) {
        x = arg0->obj->a + 1; y = arg0->obj->a + 2; z = arg0->obj->a + 3;
    } else {
        x = arg0->obj->b + 1; y = arg0->obj->b + 2; z = arg0->obj->b + 3;
    }
    d = func_8002FC20((arg1 - *x) * (arg1 - *x) + (arg2 - *y) * (arg2 - *y) + (arg3 - *z) * (arg3 - *z), arg2 - *y);
    if (d * arg4 == 0.0f) {
        arg0->v40 = 0.0f;
        arg0->v44 = 0.0f;
        arg0->v48 = 0.0f;
        return 0;
    }
    arg0->v40 = ((arg1 - *x) / d) * arg4;
    arg0->v44 = ((arg2 - *y) / d) * arg4;
    arg0->v48 = ((arg3 - *z) / d) * arg4;
    curx = *x;
    if ((arg1 - ((f64)arg0->v40 + curx)) * (f64)(arg1 - curx) < 0.0 ||
        (cury = *y, (arg2 - ((f64)arg0->v44 + cury)) * (f64)(arg2 - cury) < 0.0) ||
        (curz = *z, (arg3 - ((f64)arg0->v48 + curz)) * (f64)(arg3 - curz) < 0.0)) {
        *x = arg1;
        *y = arg2;
        *z = arg3;
        arg0->v40 = 0.0f;
        arg0->v44 = 0.0f;
        arg0->v48 = 0.0f;
        return 0;
    }
    return 1;
}
#undef func_8002FC20

extern f32 func_8002FC20(f32, f32);
typedef struct func_8012AE54_StructVec {
    u8 pad0[4];
    f32 x;
    u8 pad1[4];
    f32 y;
} func_8012AE54_StructVec;
typedef struct func_8012AE54_StructObj {
    u8 pad0[0x2C];
    func_8012AE54_StructVec *unk2C;
    func_8012AE54_StructVec *unk30;
} func_8012AE54_StructObj;

typedef struct func_8012ACDC_StructArg {
    u8 pad0[0x24];
    func_8012AE54_StructObj *unk24;
    u8 pad1[0x18];
    f32 unk40;
    u8 pad2[4];
    f32 unk48;
} func_8012ACDC_StructArg;

s32 func_8012ACDC(func_8012ACDC_StructArg *arg0, f32 arg1, f32 arg2, f32 arg3) {
    f32 *px;
    f32 *py;
    f32 d;
    f32 t;
    f32 t2;

    if (arg0->unk24->unk2C != NULL) {
        px = &arg0->unk24->unk2C->x;
        py = &arg0->unk24->unk2C->y;
    } else {
        px = &arg0->unk24->unk30->x;
        py = &arg0->unk24->unk30->y;
    }
    d = func_8002FC20((arg1 - *px) * (arg1 - *px) + (arg2 - *py) * (arg2 - *py), arg2);
    if (d * arg3 == 0.0f) {
        arg0->unk40 = 0.0f;
        arg0->unk48 = 0.0f;
        return 0;
    }
    arg0->unk40 = ((arg1 - *px) / d) * arg3;
    arg0->unk48 = ((arg2 - *py) / d) * arg3;
    t2 = *px;
    if ((((f64)arg1 - ((f64)arg0->unk40 + (f64)t2)) * (f64)(arg1 - t2)) < 0.0
        || (t = *py, (((f64)arg2 - ((f64)arg0->unk48 + (f64)t)) * (f64)(arg2 - t)) < 0.0)) {
        *px = arg1;
        *py = arg2;
        arg0->unk40 = 0.0f;
        arg0->unk48 = 0.0f;
        return 0;
    }
    return 1;
}





typedef struct func_8012AE54_StructArg {
    u8 pad0[0x24];
    func_8012AE54_StructObj *unk24;
} func_8012AE54_StructArg;

s32 func_8012AE54(func_8012AE54_StructArg *arg0, f32 arg1, f32 arg2, f32 arg3) {
    func_8012AE54_StructObj *temp_v1;
    f32 *var_a0;
    f32 *var_a1;
    f32 temp_fv0;
    f32 temp_fv1;

    temp_v1 = arg0->unk24;
    if (temp_v1->unk2C != NULL) {
        var_a0 = &temp_v1->unk2C->x;
        var_a1 = &temp_v1->unk2C->y;
    } else {
        var_a0 = &temp_v1->unk30->x;
        var_a1 = &temp_v1->unk30->y;
    }
    temp_fv0 = arg2 - *var_a1;
    temp_fv1 = arg1 - *var_a0;
    temp_fv0 = func_8002FC20((temp_fv0 * temp_fv0) + (temp_fv1 * temp_fv1), arg2);
    if (arg3 < temp_fv0) {
        return 1;
    }
    return 0;
}

extern f32 func_8001EAD0(s16);
extern f32 func_8001EB64(s16);
typedef struct func_8012AEE0_Struct { u8 pad0[0x12]; s16 unk12; } func_8012AEE0_Struct;
typedef struct func_8012AEE0_Obj { u8 pad0[0x2C]; func_8012AEE0_Struct *unk2C; func_8012AEE0_Struct *unk30; } func_8012AEE0_Obj;
typedef struct func_8012AEE0_Arg { u8 pad0[0x24]; func_8012AEE0_Obj *unk24; u8 pad1[0x18]; f32 unk40; u8 pad2[4]; f32 unk48; } func_8012AEE0_Arg;
void func_8012AEE0(func_8012AEE0_Arg *arg0, f32 arg1) {
    f32 v;
    if (arg0->unk24->unk2C != NULL) {
        v = arg0->unk24->unk2C->unk12;
    } else {
        v = arg0->unk24->unk30->unk12;
    }
    arg0->unk40 = (f64)(func_8001EAD0((s16)v) * arg1);
    arg0->unk48 = (f64)(func_8001EB64((s16)v) * arg1);
}

#define D_801BBCD0 D_801BBCD0__func_8012AF88
#define func_8012A72C_Obj func_8012A72C_Obj__func_8012AF88
#define func_8012A72C_Vec func_8012A72C_Vec__func_8012AF88
struct func_8012A72C_Vec {
    u8 pad0[4];
    f32 x;
    u8 pad1[4];
    f32 y;
};
struct func_8012A72C_Obj {
    u8 pad0[0x2C];
    struct func_8012A72C_Vec *vec;
};
extern struct func_8012A72C_Obj *D_801BBCD0;
typedef struct T_func_801EFE0C_ret { /* size >= 0x18 */
    /* 0x000 */ u8 pad0[0x4];
    /* 0x004 */ f32 x; /* 182 uses */
    /* 0x008 */ f32 y; /* 117 uses */
    /* 0x00C */ f32 z; /* 169 uses */
    /* 0x010 */ s16 unk10; /* 1 use */
    /* 0x012 */ s16 angle; /* 134 uses */
    /* 0x014 */ s16 unk14; /* 1 use */
    /* 0x016 */ u8 pad16[0x2];
} T_func_801EFE0C_ret;
typedef struct T_D_801BBCD0_p0 { /* size >= 0x30 */
    /* 0x000 */ u8 pad0[0x2C];
    /* 0x02C */ struct T_func_801EFE0C_ret *inner; /* 348 uses */
} T_D_801BBCD0_p0;


#define VEC (((T_D_801BBCD0_p0 *)D_801BBCD0)->inner)
#define WRAP(v) (((v) & 0x1000) ? (((v) & 0x1FFF) - 0x2000) : ((v) & 0x1FFF))
#define ABS(v) ((v) < 0 ? -(v) : (v))

s32 func_8012AF88(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, u8 arg6) {
    s16 d;
    s16 a;

    if (arg5 * arg5 < (arg0 - VEC->x) * (arg0 - VEC->x) + (arg1 - VEC->y) * (arg1 - VEC->y) + (arg2 - VEC->z) * (arg2 - VEC->z)) {
        return 0;
    }
    a = WRAP(B_8001EF38(arg0 - arg3, arg2 - arg4));
    d = WRAP((s16)(B_8001EF38(VEC->x - arg3, VEC->z - arg4) - a));
    if (ABS(d) > 0x200) {
        return 0;
    }
    if (arg6 == 0) {
        d = VEC->angle - a + 0x1000;
        d = WRAP(d);
        if (ABS(d) > 0x400) {
            return 0;
        }
    }
    return 1;
}
#undef VEC
#undef WRAP
#undef ABS
#undef D_801BBCD0
#undef func_8012A72C_Obj
#undef func_8012A72C_Vec



#define D_80176020 D_80176020__func_8012B1E4
#define D_801BC798 D_801BC798__func_8012B1E4
#define D_801BC7D8 D_801BC7D8__func_8012B1E4
#define D_801BC818 D_801BC818__func_8012B1E4
#define D_801BC858 D_801BC858__func_8012B1E4
#define D_801BC898 D_801BC898__func_8012B1E4
#define D_801BC8D8 D_801BC8D8__func_8012B1E4
#define D_801BC918 D_801BC918__func_8012B1E4
#define func_80130C40 func_80130C40__func_8012B1E4


typedef struct func_8012B1E4_StructVec {
    u8 pad[4];
    f32 x, y, z;
    s16 unk10, angle;
} func_8012B1E4_StructVec;
typedef struct func_8012B1E4_StructObj {
    u8 pad[0x2C];
    func_8012B1E4_StructVec *a, *b;
} func_8012B1E4_StructObj;
typedef struct func_8012B1E4_StructArg {
    u8 pad[0x24];
    func_8012B1E4_StructObj *obj;
    u8 pad28[4];
    u32 flags;
    u8 pad30[0x1C];
    u8 width, height, depth;
    s8 y, z;
    u8 pad51[3];
    u32 mask;
} func_8012B1E4_StructArg;
typedef struct func_8012B1E4_StructEntry {
    u16 flag, index;
} func_8012B1E4_StructEntry;
extern func_8012B1E4_StructEntry D_80176020[];
extern u32 D_801BC918;
extern f32 D_801BC858[];
extern f32 D_801BC898[];
extern f32 D_801BC8D8[];
extern f32 D_801BC798[];
extern f32 D_801BC7D8[];
extern f32 D_801BC818[];
extern void func_80130C40(s16, f32 *, f32 *);

void func_8012B1E4(func_8012B1E4_StructArg *arg0, s32 arg1)
{
    f32 *baseX, *baseY, *baseZ;
    s16 *angle;
    func_8012B1E4_StructEntry *entry = D_80176020;
    func_8012B1E4_StructObj *obj;
    f32 x, y, z;
    f32 *outX, *outY, *outZ;
    func_8012B1E4_StructVec *vec;
    f32 divisor = 2.0f;

    if (arg0->flags & 0x100) {
        D_801BC918 = arg0->mask;
        if (arg1) {
            outX = D_801BC858;
            outY = D_801BC898;
            outZ = D_801BC8D8;
        } else {
            outX = D_801BC798;
            outY = D_801BC7D8;
            outZ = D_801BC818;
        }
        obj = arg0->obj;
        if (obj != NULL) {
            vec = obj->a;
            if (vec != NULL) {
                baseX = &vec->x;
                baseY = &vec->y;
                baseZ = &vec->z;
                angle = &vec->angle;
            } else {
                baseX = &obj->b->x;
                baseY = &obj->b->y;
                baseZ = &obj->b->z;
                angle = &obj->b->angle;
            }
            while (entry->flag != 0) {
                if (entry->flag & D_801BC918) {
                    switch (entry->flag) {
                    case 1:
                        x = 0.0f;
                        y = arg0->y;
                        z = arg0->z;
                        break;
                    case 2:
                        x = 0.0f;
                        y = arg0->y;
                        z = arg0->z + (f32)(u32)arg0->depth;
                        break;
                    case 4:
                        x = -(f32)(u32)arg0->width;
                        y = arg0->y;
                        z = arg0->z;
                        break;
                    case 8:
                        x = (f32)(u32)arg0->width;
                        y = arg0->y;
                        z = arg0->z;
                        break;
                    case 16:
                        x = 0.0f;
                        y = arg0->y;
                        z = arg0->z - (f32)(u32)arg0->depth;
                        break;
                    case 32:
                        x = 0.0f;
                        y = arg0->y + (f32)(u32)arg0->height / divisor;
                        z = arg0->z + (f32)(u32)arg0->depth;
                        break;
                    case 64:
                        x = -(f32)(u32)arg0->width;
                        y = arg0->y + (f32)(u32)arg0->height / divisor;
                        z = arg0->z;
                        break;
                    case 128:
                        x = (f32)(u32)arg0->width;
                        y = arg0->y + (f32)(u32)arg0->height / divisor;
                        z = arg0->z;
                        break;
                    case 256:
                        x = 0.0f;
                        y = arg0->y + (f32)(u32)arg0->height / divisor;
                        z = arg0->z - (f32)(u32)arg0->depth;
                        break;
                    case 512:
                        x = 0.0f;
                        y = arg0->y + (f32)(u32)arg0->height;
                        z = arg0->z;
                        break;
                    case 1024:
                        x = 0.0f;
                        y = arg0->y;
                        z = arg0->z;
                        break;
                    }
                    func_80130C40(-*angle, &x, &z);
                    outX[entry->index] = *baseX + x;
                    outY[entry->index] = *baseY + y;
                    outZ[entry->index] = *baseZ + z;
                }
                entry++;
            }
        }
    }
}
#undef D_80176020
#undef D_801BC798
#undef D_801BC7D8
#undef D_801BC818
#undef D_801BC858
#undef D_801BC898
#undef D_801BC8D8
#undef D_801BC918
#undef func_80130C40


typedef struct func_8012B7C0_Vec {
    u8 pad0[4];
    f32 x;
    f32 y;
    f32 z;
} func_8012B7C0_Vec;

typedef struct func_8012B7C0_Obj {
    u8 pad0[0x2C];
    func_8012B7C0_Vec *vecA;
    func_8012B7C0_Vec *vecB;
} func_8012B7C0_Obj;

typedef struct func_8012B7C0_Arg {
    u8 pad0[0x24];
    func_8012B7C0_Obj *obj;
    u8 pad1[0x4];
    u32 flags;
    u8 pad2[0x48];
    f32 outX;
    f32 outY;
    f32 outZ;
} func_8012B7C0_Arg;

void func_8012B7C0(func_8012B7C0_Arg *arg0) {
    func_8012B7C0_Obj *temp_v0;
    func_8012B7C0_Vec *var_v1;
    f32 var_fv0;
    f32 var_fv1;
    f32 var_fa0;

    if (arg0->flags & 0x400) {
        temp_v0 = arg0->obj;
        if (temp_v0 != NULL) {
            var_v1 = temp_v0->vecA;
            if (var_v1 != NULL) {
                var_fv0 = var_v1->x;
                var_fv1 = var_v1->y;
                var_fa0 = var_v1->z;
            } else {
                var_v1 = temp_v0->vecB;
                var_fv0 = var_v1->x;
                var_fv1 = var_v1->y;
                var_fa0 = var_v1->z;
            }
            arg0->outX = var_fv0;
            arg0->outY = var_fv1;
            arg0->outZ = var_fa0;
        }
    }
}


extern s32 func_8010854C(s32, s32, s32, s32, f32, f32);

#define func_8010854C func_8010854C__func_8012B81C
extern s32 func_8010854C(f32, f32, f32, f32, f32, f32);

s32 func_8012B81C(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5) {
    if (func_8010854C(arg0, arg1, arg2, arg3, arg4, arg5) != 0) {
        return 1;
    }
    return 0;
}
#undef func_8010854C

/* hh-block asm/nonmatchings/file008/8012A0F0/_ro_regular_8641ecc9d1a98d43.s {"functions":[],"rodata":[],"rodata_bytes":[2149109688,5686984,8],"rodata_section":".rodata"} */
#pragma GLOBAL_ASM("asm/nonmatchings/file008/8012A0F0/_ro_regular_8641ecc9d1a98d43.s")

#define D_8012B81C D_8012B81C__func_8012B85C
#define D_80176020 D_80176020__func_8012B85C
#define D_801BBBF0 D_801BBBF0__func_8012B85C
#define func_8012B1E4_StructArg func_8012B1E4_StructArg__func_8012B85C
#define func_8012B1E4_StructEntry func_8012B1E4_StructEntry__func_8012B85C
#define func_8012B1E4_StructObj func_8012B1E4_StructObj__func_8012B85C
#define func_8012B1E4_StructVec func_8012B1E4_StructVec__func_8012B85C
typedef struct func_8012B1E4_StructEntry {
    u16 flag, index;
} func_8012B1E4_StructEntry;
extern func_8012B1E4_StructEntry D_80176020[];
extern u8 D_801BBBF0[];
typedef struct func_8012B1E4_StructVec {
    u8 pad[4];
    f32 x, y, z;
    s16 unk10, angle;
} func_8012B1E4_StructVec;
typedef struct func_8012B1E4_StructObj {
    u8 pad[0x2C];
    func_8012B1E4_StructVec *a, *b;
} func_8012B1E4_StructObj;
typedef struct func_8012B1E4_StructArg {
    u8 pad[0x24];
    func_8012B1E4_StructObj *obj;
    u8 pad28[4];
    u32 flags;
    u8 pad30[0x1C];
    u8 width, height, depth;
    s8 y, z;
    u8 pad51[3];
    u32 mask;
} func_8012B1E4_StructArg;


extern s32 D_8012B81C(f32, f32, f32, f32, f32, f32);
typedef struct func_8012B85C_StructData {
    u8 pad0[0x11E];
    s16 sx[9], sy[9], sz[9];
    u8 pad154[0x206];
    u8 b35A, pad35B;
    f32 f35C, f360, f364, f368, f36C, f370;
    u8 pad374[0x834];
    f32 qx[16], qy[16], qz[16], x[16], y[16], z[16];
    u32 mask;
    s32 result;
    u32 o30, o34, o38;
    s32 o3C;
} func_8012B85C_StructData;
#define B (*(func_8012B85C_StructData *)D_801BBBF0)
s32 func_8012B85C(func_8012B1E4_StructArg *arg0)
{
    f32 *coords[7];
#define px coords[2]
#define py coords[1]
#define pz coords[0]
    u16 *entry;
    f32 dx, dy, dz;
    s32 vec;
    f32 a, b;
    f32 divisor = 2.0f;

    B.result = 0;
    entry = (u16 *)D_80176020;
    dx = dz = dy = 0.0f;
    if (arg0->obj != NULL) {
        vec = (s32)arg0->obj->a;
        if (vec != 0) {
            px = (f32 *)(vec + 4);
            py = (f32 *)(vec + 8);
            pz = (f32 *)(vec + 0xC);
        } else {
            vec = (s32)arg0->obj->b;
            px = (f32 *)(vec + 4);
            py = (f32 *)(vec + 8);
            pz = (f32 *)(vec + 0xC);
        }
        for (; entry[0] != 0; entry += 2) {
            if (B.mask & entry[0]) {
            if (arg0->flags & 0x2000) {
                B.sx[entry[1]] = B.x[entry[1]];
                B.sy[entry[1]] = B.y[entry[1]];
                B.sz[entry[1]] = B.z[entry[1]];
            }
            switch (entry[0]) {
            case 1: case 2: case 4: case 8: case 0x10:
                D_8012B81C(*px, (*py + (f32)arg0->height / (f32)2) + ((s8)*(u8 *)&arg0->y), *pz,
                           B.x[entry[1]], B.y[entry[1]] - 1.0, B.z[entry[1]]);
                a = (B.f368 < 0.0f) ? -B.f368 : B.f368;
                b = (dx < 0.0f) ? -dx : dx;
                if (b < a) dx = B.f368;
                if (dy < B.f36C) dy = B.f36C;
                a = (B.f370 < 0.0f) ? -B.f370 : B.f370;
                b = (dz < 0.0f) ? -dz : dz;
                if (b < a) dz = B.f370;
                if (B.f36C != 0.0f) B.result |= entry[0];
                break;
            case 0x20: case 0x40: case 0x80: case 0x100:
                D_8012B81C(*px, (*py + (f32)arg0->height / (f32)2) + ((s8)*(u8 *)&arg0->y), *pz,
                           B.x[entry[1]], B.y[entry[1]] - 1.0, B.z[entry[1]]);
                a = (B.f368 < 0.0f) ? -B.f368 : B.f368;
                b = (dx < 0.0f) ? -dx : dx;
                if (b < a) dx = B.f368;
                a = (B.f370 < 0.0f) ? -B.f370 : B.f370;
                b = (dz < 0.0f) ? -dz : dz;
                if (b < a) dz = B.f370;
                if (B.f368 != 0.0f || B.f370 != 0.0f) B.result |= entry[0];
                if (entry[0] == 0x20) {
                    B.o30 = B.f35C;
                    B.o34 = B.f360;
                    B.o38 = B.f364;
                    B.o3C = B.b35A;
                }
                break;
            case 0x200:
                D_8012B81C(B.qx[entry[1]], B.qy[entry[1]], B.qz[entry[1]],
                           B.x[entry[1]], B.y[entry[1]] + 1.0, B.z[entry[1]]);
                if (B.f36C != 0.0f) {
                    if (B.f36C < dy) dy = B.f36C;
                    B.result |= entry[0];
                }
                break;
            }
            }
        }
    }
    if (arg0->flags & 0x200) {
        *px += dx;
        *py += dy;
        *pz += dz;
        return *(u16 *)((u8 *)&B.result + 2);
    }
    return 0;
}
#undef B
#undef px
#undef py
#undef pz
#undef D_8012B81C
#undef D_80176020
#undef D_801BBBF0
#undef func_8012B1E4_StructArg
#undef func_8012B1E4_StructEntry
#undef func_8012B1E4_StructObj
#undef func_8012B1E4_StructVec

extern u8 D_801BBBF0[];

typedef struct func_8012BFA0_Struct {
    u8 pad0[0x24];
    func_8012A774_Obj *unk24;
    u8 pad28[4];
    s32 unk2C;
    s32 unk30;
    u8 pad34[0x10];
    f32 unk44;
    u8 pad48[0x10];
    s32 unk58;
} func_8012BFA0_Struct;

extern s32 func_8012B85C();
extern s32 D_8001EF38(f32, f32, void *);

#define func_8012A774_Obj func_8012A774_Obj__func_8012BFA0
#define func_8012A774_Vec func_8012A774_Vec__func_8012BFA0
#define func_8012B85C func_8012B85C__func_8012BFA0
#define func_8012BFA0_Struct func_8012BFA0_Struct__func_8012BFA0
typedef struct func_8012A774_Vec {
    u8 pad0[0x12];
    s16 unk12;
} func_8012A774_Vec;
typedef struct func_8012A774_Obj {
    u8 pad0[0x2C];
    func_8012A774_Vec *unk2C;
} func_8012A774_Obj;


typedef struct func_8012BFA0_Struct {
    u8 pad0[0x24];
    func_8012A774_Obj *unk24;
    u8 pad28[4];
    s32 unk2C;
    s32 unk30;
    u8 pad34[0x10];
    f32 unk44;
    u8 pad48[0x10];
    s32 unk58;
} func_8012BFA0_Struct;
extern s16 func_8012B85C();

void func_8012BFA0(func_8012BFA0_Struct *arg0) {
    s16 r;
    u32 v;
    s32 y;
    u16 a;

    if (arg0->unk2C & 0x100) {
        if (arg0->unk30 & 4) {
            arg0->unk30 |= 2;
        } else {
            arg0->unk30 &= ~2;
        }
        arg0->unk30 &= ~4;
        arg0->unk30 &= ~0xD8;
        r = func_8012B85C();
        v = r;
        arg0->unk58 = *(s32 *)(D_801BBBF0 + 0xD2C);
        if (r != 0) {
            if (v & 0x21F) {
                arg0->unk30 |= 4;
                arg0->unk44 = 0.0f;
            }
            if (v & 0x1E0) {
                if (*(s32 *)(D_801BBBF0 + 0xD3C) != 0x21) {
                    arg0->unk30 |= 8;
                } else {
                    arg0->unk30 |= 0x80;
                }
            }
            if (v & 0x20) {
                y = ((u16)D_8001EF38((f32)(u32)-*(s32 *)(D_801BBBF0 + 0xD38), (f32)*(u32 *)(D_801BBBF0 + 0xD30), D_801BBBF0) + 0x1800);
                a = (arg0->unk24->unk2C->unk12 - (s16)y - 0x1000) & 0x1FFF;
                if (a < 0x400 || (a >= 0x1C01 && a < 0x1FFF)) {
                    if (*(s32 *)(D_801BBBF0 + 0xD3C) != 0x21) {
                        arg0->unk30 |= 0x10;
                    } else {
                        arg0->unk30 |= 0x40;
                    }
                }
            }
        }
    }
}
#undef func_8012A774_Obj
#undef func_8012A774_Vec
#undef func_8012B85C
#undef func_8012BFA0_Struct


s32 func_8010843C(f32, f32, s32, s32, f32, f32);

void func_8012C148(f32 arg0, f32 arg1, s32 arg2, void *arg3, void *arg4, void *arg5) {
    s32 *p2;
    f32 *p4;
    f32 *p5;
    f32 *p3;

    p2 = &arg2;
    p4 = arg4;
    p5 = arg5;
    p3 = arg3;
    if (func_8010843C(arg0, arg1, *p2, *(s32 *)p3, *p4, *p5) == 1) {
        *p3 = *(f32 *)(D_801BBBF0 + 0x374);
        *p4 = *(f32 *)(D_801BBBF0 + 0x378);
        *p5 = *(f32 *)(D_801BBBF0 + 0x37C);
    }
}


typedef struct func_8012C1BC_Struct {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    s32 unkC;
} func_8012C1BC_Struct;

typedef struct func_8012C1BC_Mid {
    u8 pad0[0x2C];
    func_8012C1BC_Struct *unk2C;
} func_8012C1BC_Mid;

typedef struct func_8012C1BC_Outer {
    u8 pad0[0x24];
    func_8012C1BC_Mid *unk24;
} func_8012C1BC_Outer;


void func_8012C1BC(func_8012C1BC_Outer *arg0) {
    func_8012C1BC_Struct *temp_v0;

    temp_v0 = arg0->unk24->unk2C;
    temp_v0->unk8 = temp_v0->unk8 - 20.0f;
    temp_v0 = arg0->unk24->unk2C;
    func_8012C148(temp_v0->unk4, temp_v0->unk8 + 40.0f, temp_v0->unkC, &temp_v0->unk4, &temp_v0->unk8, &temp_v0->unkC);
}


typedef struct func_8012C228_StructData {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    s16 unk14;
} func_8012C228_StructData;

typedef struct func_8012C228_StructSub {
    u8 pad0[0x30];
    func_8012C228_StructData *unk30;
} func_8012C228_StructSub;

typedef struct func_8012C228_StructArg {
    u8 pad0[0x24];
    func_8012C228_StructSub *unk24;
    u8 pad1[0x4];
    s32 unk2C;
    u8 pad2[0x44];
    s32 unk74;
    f32 unk78;
    f32 unk7C;
    f32 unk80;
    s16 unk84;
    s16 unk86;
    s16 unk88;
} func_8012C228_StructArg;

typedef struct func_8012C228_StructEntry {
    u16 *unk0;
    s32 *unk4;
} func_8012C228_StructEntry;

extern func_8012C228_StructEntry *D_80171CEC[];
s32 func_8000522C(u16, s32, s32);

void func_8012C228(func_8012C228_StructArg *arg0, s32 arg1, s32 arg2) {
    func_8012C228_StructEntry *temp_v0;

    arg0->unk2C |= 0x800;
    temp_v0 = D_80171CEC[arg1];
    arg0->unk74 = func_8000522C(*temp_v0->unk0, temp_v0->unk4[arg2], arg2);
    arg0->unk78 = arg0->unk24->unk30->unk4;
    arg0->unk7C = arg0->unk24->unk30->unk8;
    arg0->unk80 = arg0->unk24->unk30->unkC;
    arg0->unk84 = arg0->unk24->unk30->unk10;
    arg0->unk86 = arg0->unk24->unk30->unk12;
    arg0->unk88 = arg0->unk24->unk30->unk14;
}


typedef struct func_8012C2DC_StructInner {
    u8 pad0[0x24];
    s32 unk24;
    u8 pad1[0x8];
    void *unk30;
    u8 pad2[0x18];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} func_8012C2DC_StructInner;

typedef struct func_8012C2DC_StructOuter {
    u8 pad0[0x30];
    func_8012C2DC_StructInner *unk30;
} func_8012C2DC_StructOuter;

extern void *D_8008DA88[];
extern u8 D_8017AF38[];

void func_8012C2DC(s32 arg0) {
    func_8012C2DC_StructOuter **temp_v0;

    temp_v0 = (func_8012C2DC_StructOuter **) &D_8008DA88[arg0];
    (*temp_v0)->unk30->unk24 = (*temp_v0)->unk30->unk24 | 0x400;
    (*temp_v0)->unk30->unk30 = D_8017AF38;
    (*temp_v0)->unk30->unk4C = D_801BBBF0[0xF32];
    (*temp_v0)->unk30->unk4D = D_801BBBF0[0xF33];
    (*temp_v0)->unk30->unk4E = D_801BBBF0[0xF34];
    (*temp_v0)->unk30->unk4F = D_801BBBF0[0xF35];
}


void func_8012C360(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}


void func_8012C36C(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}


extern void func_80005700(s32 arg0, s32 arg1);

void func_8012C378(s32 arg0, s32 arg1) {
    s32 *p;
    p = &arg1;
    func_80005700(arg0, *p);
}


/* Original readonly objects; named loads retain their original addresses. */



/* hh-owned-pool func_8012A0F0 8018CE98 8018CEB8 */
/* hh-owned-pool func_8012B1E4 8018CEB8 8018CF38 */

static const unsigned char rodata_8012A0F0_8018CDF0[] = {
    0xB6, 0xF5, 0xA4, 0xAD, 0x44, 0x4F, 0x42, 0x4A, 0xA4, 0xAC, 0xA4, 0xA2, 0xA4, 0xEA, 0xA4, 0xDE,
    0xA4, 0xBB, 0xA4, 0xF3, 0x0A, 0x00, 0x00, 0x00, 0x65, 0x78, 0x70, 0x6C, 0x6F, 0x64, 0x65, 0x20,
    0x3A, 0x20, 0xB6, 0xF5, 0xA4, 0xAD, 0xA3, 0xC7, 0xA3, 0xCF, 0xA3, 0xC2, 0xA3, 0xCA, 0xA4, 0xAC,
    0x25, 0x64, 0xA4, 0xE8, 0xA4, 0xEA, 0xBE, 0xAF, 0xA4, 0xCA, 0xA4, 0xA4, 0xA4, 0xCE, 0xA4, 0xC7,
    0xA5, 0xBB, 0xA5, 0xC3, 0xA5, 0xC8, 0xA4, 0xB7, 0xA4, 0xDE, 0xA4, 0xBB, 0xA4, 0xF3, 0x0A, 0x00,
    0xCE, 0xA5, 0xB0, 0xCA, 0xC6, 0xE2, 0xA4, 0xCB, 0xA4, 0xCF, 0xA4, 0xA4, 0xA4, 0xC3, 0xA4, 0xBF,
    0xA4, 0xE9, 0x20, 0x25, 0x66, 0x20, 0x25, 0x66, 0x20, 0x25, 0x66, 0x20, 0x25, 0x66, 0x0A, 0x00,
    0xC0, 0xB5, 0xCC, 0xCC, 0xA4, 0xCB, 0xCD, 0xE8, 0xA4, 0xC6, 0xA4, 0xA4, 0xA4, 0xEB, 0xA4, 0xAB,
    0xA4, 0xCE, 0xA5, 0xC6, 0xA5, 0xB9, 0xA5, 0xC8, 0x25, 0x78, 0x0A, 0x00, 0xC0, 0xB5, 0xCC, 0xCC,
    0xA4, 0xF2, 0xB8, 0xFE, 0xA4, 0xA4, 0xA4, 0xC6, 0xA4, 0xA4, 0xA4, 0xEB, 0xA4, 0xAB, 0xA5, 0xC6,
    0xA5, 0xB9, 0xA5, 0xC8, 0x25, 0x78, 0x0A, 0x00,
};
/* hh-placed-function func_8012B85C */
/* hh-rodata-layout [464,[[0,456,8],[8,0,456]]] */
