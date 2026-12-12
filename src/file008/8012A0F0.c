#include "common.h"

#define D_80175BA0 D_80175BA0__fxSpawn
#define D_80175BB4 D_80175BB4__fxSpawn
#define D_80175BC8 D_80175BC8__fxSpawn
#define D_80175BDC D_80175BDC__fxSpawn
#define D_80175BF0 D_80175BF0__fxSpawn
#define D_80175C04 D_80175C04__fxSpawn
#define D_80175C18 D_80175C18__fxSpawn
#define D_80175C2C D_80175C2C__fxSpawn
#define dobjSetPriority dobjSetPriority__fxSpawn
#define objCreateSdata objCreateSdata__fxSpawn
#define objSetScale objSetScale__fxSpawn


typedef struct fxSpawn_StructData {
    s32 words[5];
} fxSpawn_StructData;
typedef struct fxSpawn_StructObj {
    u8 pad[0x24];
    void *obj;
} fxSpawn_StructObj;
extern fxSpawn_StructData D_80175BA0;
extern fxSpawn_StructData D_80175BB4;
extern fxSpawn_StructData D_80175BC8;
extern fxSpawn_StructData D_80175BDC;
extern fxSpawn_StructData D_80175BF0;
extern fxSpawn_StructData D_80175C04;
extern fxSpawn_StructData D_80175C18;
extern fxSpawn_StructData D_80175C2C;
extern fxSpawn_StructObj *objCreateSdata(s32, fxSpawn_StructData, s32, f32, f32, f32);
extern void dobjSetPriority(void *, u32);
extern void objSetScale(fxSpawn_StructObj *, s32);

#define CREATE(data, count) \
    result = objCreateSdata(arg0, data, count, arg1, arg2, arg3); \
    if (result != NULL) { \
        dobjSetPriority(result->obj, 0x80000300); \
        objSetScale(result, arg4); \
        return result; \
    } \
    break;

fxSpawn_StructObj *fxSpawn(s32 arg0, f32 arg1, f32 arg2, f32 arg3, s32 arg4, u32 arg5)
{
    fxSpawn_StructObj *result;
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
#undef dobjSetPriority
#undef objCreateSdata
#undef objSetScale

#define D_801BBCD0 D_801BBCD0__objPlayerWithinXZ
#define objAngleToPlayer_Obj objAngleToPlayer_Obj__objPlayerWithinXZ
#define objAngleToPlayer_Vec objAngleToPlayer_Vec__objPlayerWithinXZ
#define objIsFartherXZ_StructArg objIsFartherXZ_StructArg__objPlayerWithinXZ
#define objIsFartherXZ_StructObj objIsFartherXZ_StructObj__objPlayerWithinXZ
#define objIsFartherXZ_StructVec objIsFartherXZ_StructVec__objPlayerWithinXZ
struct objAngleToPlayer_Vec {
    u8 pad0[4];
    f32 x;
    u8 pad1[4];
    f32 y;
};
struct objAngleToPlayer_Obj {
    u8 pad0[0x2C];
    struct objAngleToPlayer_Vec *vec;
};
extern struct objAngleToPlayer_Obj *D_801BBCD0;
typedef struct objIsFartherXZ_StructVec {
    u8 pad0[4];
    f32 x;
    u8 pad1[4];
    f32 y;
} objIsFartherXZ_StructVec;
typedef struct objIsFartherXZ_StructObj {
    u8 pad0[0x2C];
    objIsFartherXZ_StructVec *unk2C;
    objIsFartherXZ_StructVec *unk30;
} objIsFartherXZ_StructObj;
typedef struct objIsFartherXZ_StructArg {
    u8 pad0[0x24];
    objIsFartherXZ_StructObj *unk24;
} objIsFartherXZ_StructArg;


#undef D_801BBCD0
#undef objAngleToPlayer_Obj
#undef objAngleToPlayer_Vec
#undef objIsFartherXZ_StructArg
#undef objIsFartherXZ_StructObj
#undef objIsFartherXZ_StructVec
#define D_801BBCD0 D_801BBCD0__objPlayerWithinXZ_3d4a9eb5
#define objAngleToPlayer_Obj objAngleToPlayer_Obj__objPlayerWithinXZ_3d4a9eb5
#define objAngleToPlayer_Vec objAngleToPlayer_Vec__objPlayerWithinXZ_3d4a9eb5
#define objIsFartherXZ_StructArg objIsFartherXZ_StructArg__objPlayerWithinXZ_3d4a9eb5
#define objIsFartherXZ_StructObj objIsFartherXZ_StructObj__objPlayerWithinXZ_3d4a9eb5
#define objIsFartherXZ_StructVec objIsFartherXZ_StructVec__objPlayerWithinXZ_3d4a9eb5
struct objAngleToPlayer_Vec {
    u8 pad0[4];
    f32 x;
    u8 pad1[4];
    f32 y;
};
struct objAngleToPlayer_Obj {
    u8 pad0[0x2C];
    struct objAngleToPlayer_Vec *vec;
};
extern struct objAngleToPlayer_Obj *D_801BBCD0;
typedef struct objIsFartherXZ_StructVec {
    u8 pad0[4];
    f32 x;
    u8 pad1[4];
    f32 y;
} objIsFartherXZ_StructVec;
typedef struct objIsFartherXZ_StructObj {
    u8 pad0[0x2C];
    objIsFartherXZ_StructVec *unk2C;
    objIsFartherXZ_StructVec *unk30;
} objIsFartherXZ_StructObj;
typedef struct objIsFartherXZ_StructArg {
    u8 pad0[0x24];
    objIsFartherXZ_StructObj *unk24;
} objIsFartherXZ_StructArg;


s32 objPlayerWithinXZ(objIsFartherXZ_StructArg *arg0, f32 arg1) {
    objIsFartherXZ_StructObj *obj;
    objIsFartherXZ_StructVec *v;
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
#undef objAngleToPlayer_Obj
#undef objAngleToPlayer_Vec
#undef objIsFartherXZ_StructArg
#undef objIsFartherXZ_StructObj
#undef objIsFartherXZ_StructVec
#define D_801BBCD0 D_801BBCD0__objPlayerWithinXZ
#define objAngleToPlayer_Obj objAngleToPlayer_Obj__objPlayerWithinXZ
#define objAngleToPlayer_Vec objAngleToPlayer_Vec__objPlayerWithinXZ
#define objIsFartherXZ_StructArg objIsFartherXZ_StructArg__objPlayerWithinXZ
#define objIsFartherXZ_StructObj objIsFartherXZ_StructObj__objPlayerWithinXZ
#define objIsFartherXZ_StructVec objIsFartherXZ_StructVec__objPlayerWithinXZ
#undef D_801BBCD0
#undef objAngleToPlayer_Obj
#undef objAngleToPlayer_Vec
#undef objIsFartherXZ_StructArg
#undef objIsFartherXZ_StructObj
#undef objIsFartherXZ_StructVec

#define D_801BBCD0 D_801BBCD0__objIsPlayerNear
#define objAngleToPlayer_Obj objAngleToPlayer_Obj__objIsPlayerNear
#define objAngleToPlayer_Vec objAngleToPlayer_Vec__objIsPlayerNear
struct objAngleToPlayer_Vec {
    u8 pad0[4];
    f32 x;
    u8 pad1[4];
    f32 y;
};
struct objAngleToPlayer_Obj {
    u8 pad0[0x2C];
    struct objAngleToPlayer_Vec *vec;
};

typedef struct objIsPlayerNear_StructVec {
    u8 pad[4];
    f32 x, y, z;
} objIsPlayerNear_StructVec;

typedef struct objIsPlayerNear_StructObj {
    u8 pad[0x2C];
    objIsPlayerNear_StructVec *a, *b;
} objIsPlayerNear_StructObj;

typedef struct objIsPlayerNear_StructArg {
    u8 pad[0x24];
    objIsPlayerNear_StructObj *obj;
} objIsPlayerNear_StructArg;

extern struct objAngleToPlayer_Obj *D_801BBCD0;

s32 objIsPlayerNear(arg0, arg1)
    objIsPlayerNear_StructArg *arg0;
    s32 arg1;
{
    f32 d;
    objIsPlayerNear_StructObj *obj;
    objIsPlayerNear_StructVec *a, *b;

    obj = arg0->obj;
    a = obj->a;
    if (a != NULL) {
        b = ((objIsPlayerNear_StructObj *)D_801BBCD0)->a;
        d = (a->x - b->x) * (a->x - b->x) + (a->y - b->y) * (a->y - b->y) + (a->z - b->z) * (a->z - b->z);
        if (d < *(f32 *)&arg1 * *(f32 *)&arg1) {
            return 1;
        }
        return 0;
    }
    a = obj->b;
    b = ((objIsPlayerNear_StructObj *)D_801BBCD0)->a;
    d = (a->x - b->x) * (a->x - b->x) + (a->y - b->y) * (a->y - b->y) + (a->z - b->z) * (a->z - b->z);
    if (d < *(f32 *)&arg1 * *(f32 *)&arg1) {
        return 1;
    }
    return 0;
}
#undef D_801BBCD0
#undef objAngleToPlayer_Obj
#undef objAngleToPlayer_Vec


struct objAngleToPlayer_Vec {
    u8 pad0[4];
    f32 x;
    u8 pad1[4];
    f32 y;
};

struct objAngleToPlayer_Obj {
    u8 pad0[0x2C];
    struct objAngleToPlayer_Vec *vec;
};

struct objAngleToPlayer_Arg {
    u8 pad0[0x24];
    struct objAngleToPlayer_Obj *obj;
};

extern struct objAngleToPlayer_Obj *D_801BBCD0;
extern s16 mathAtan2Tbl13(f32, f32);

void objAngleToPlayer(struct objAngleToPlayer_Arg *arg0) {
    struct objAngleToPlayer_Vec *a;
    struct objAngleToPlayer_Vec *b;

    a = D_801BBCD0->vec;
    b = arg0->obj->vec;
    mathAtan2Tbl13(a->x - b->x, a->y - b->y);
}


typedef struct objTurnToAngle_Vec {
    u8 pad0[0x12];
    s16 unk12;
} objTurnToAngle_Vec;

typedef struct objTurnToAngle_Obj {
    u8 pad0[0x2C];
    objTurnToAngle_Vec *unk2C;
} objTurnToAngle_Obj;

typedef struct objTurnToAngle_Arg {
    u8 pad0[0x24];
    objTurnToAngle_Obj *unk24;
} objTurnToAngle_Arg;

s32 objTurnToAngle(objTurnToAngle_Arg *arg0, s16 arg1, s16 arg2) {
    objTurnToAngle_Vec *temp_v1;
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

#define B_8001EF38 B_8001EF38__objTurnToPoint
extern s32 B_8001EF38(f32, f32);


typedef struct objTurnToPoint_StructVec {
    u8 pad0[4];
    f32 x;
    u8 pad1[4];
    f32 y;
    u8 pad2[2];
    s16 angle;
} objTurnToPoint_StructVec;

typedef struct objTurnToPoint_StructObj {
    u8 pad0[0x2C];
    objTurnToPoint_StructVec *unk2C;
    objTurnToPoint_StructVec *unk30;
} objTurnToPoint_StructObj;

typedef struct objTurnToPoint_StructArg {
    u8 pad0[0x24];
    objTurnToPoint_StructObj *unk24;
} objTurnToPoint_StructArg;

#define mathAtan2Tbl13 mathAtan2Tbl13__objTurnToPoint_9662f657
#define objTurnToPoint_StructArg objTurnToPoint_StructArg__objTurnToPoint_9662f657
#define objTurnToPoint_StructObj objTurnToPoint_StructObj__objTurnToPoint_9662f657
#define objTurnToPoint_StructVec objTurnToPoint_StructVec__objTurnToPoint_9662f657

s16 mathAtan2Tbl13(f32, f32);

typedef struct objTurnToPoint_StructVec {
    u8 pad0[4];
    f32 x;
    u8 pad1[4];
    f32 z;
    u8 pad2[2];
    s16 angle;
} objTurnToPoint_StructVec;

typedef struct objTurnToPoint_StructObj {
    u8 pad0[0x2C];
    objTurnToPoint_StructVec *unk2C;
    objTurnToPoint_StructVec *unk30;
} objTurnToPoint_StructObj;

typedef struct objTurnToPoint_StructArg {
    u8 pad0[0x24];
    objTurnToPoint_StructObj *unk24;
} objTurnToPoint_StructArg;

s32 objTurnToPoint(objTurnToPoint_StructArg *arg0, f32 x, f32 z, s16 speed) {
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
    target = mathAtan2Tbl13(x - *px, z - *pz);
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
#undef mathAtan2Tbl13
#undef objTurnToPoint_StructArg
#undef objTurnToPoint_StructObj
#undef objTurnToPoint_StructVec
#undef O
#undef angle
#undef B_8001EF38


#define objTurnToPoint objTurnToPoint__decl352
extern s32 objTurnToPoint(s32, s32, s32, s16);

s32 objTurnToPlayer(s32 arg0, s16 arg1) {
    struct objAngleToPlayer_Vec *temp_v0;

    temp_v0 = D_801BBCD0->vec;
    return objTurnToPoint(arg0, *(s32 *)&temp_v0->x, *(s32 *)&temp_v0->y, arg1);
}
#undef objTurnToPoint



struct objTurnToPointOffset_B { u8 pad0[4]; f32 x; u8 pad1[4]; f32 z; u8 pad2[2]; s16 unk12; };
struct objTurnToPointOffset_M { u8 pad[0x2C]; struct objTurnToPointOffset_B *b; };
extern s32 B_8001EF38(f32, f32);
struct objTurnToPointOffset_A { u8 pad[0x24]; struct objTurnToPointOffset_M *m; };

s32 objTurnToPointOffset(struct objTurnToPointOffset_A *arg0, f32 arg1, f32 arg2, s16 arg3, s16 arg4) {
    s16 v0;
    s16 a0;
    struct objTurnToPointOffset_B *b;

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

#define func_8002FC20 func_8002FC20__objSetVelToPoint
extern f32 func_8002FC20(f32, f32);


typedef struct objSetVelToPoint_Struct {
    u8 pad0[0x24];
    struct objSetVelToPoint_Obj *obj;
    u8 pad28[0x18];
    f32 v40;
    f32 v44;
    f32 v48;
} objSetVelToPoint_Struct;
typedef struct objSetVelToPoint_Obj {
    u8 pad0[0x2C];
    f32 *a;
    f32 *b;
} objSetVelToPoint_Obj;

s32 objSetVelToPoint(objSetVelToPoint_Struct *arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4) {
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
typedef struct objIsFartherXZ_StructVec {
    u8 pad0[4];
    f32 x;
    u8 pad1[4];
    f32 y;
} objIsFartherXZ_StructVec;
typedef struct objIsFartherXZ_StructObj {
    u8 pad0[0x2C];
    objIsFartherXZ_StructVec *unk2C;
    objIsFartherXZ_StructVec *unk30;
} objIsFartherXZ_StructObj;

typedef struct objSetVelToPointXZ_StructArg {
    u8 pad0[0x24];
    objIsFartherXZ_StructObj *unk24;
    u8 pad1[0x18];
    f32 unk40;
    u8 pad2[4];
    f32 unk48;
} objSetVelToPointXZ_StructArg;

s32 objSetVelToPointXZ(objSetVelToPointXZ_StructArg *arg0, f32 arg1, f32 arg2, f32 arg3) {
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





typedef struct objIsFartherXZ_StructArg {
    u8 pad0[0x24];
    objIsFartherXZ_StructObj *unk24;
} objIsFartherXZ_StructArg;

s32 objIsFartherXZ(objIsFartherXZ_StructArg *arg0, f32 arg1, f32 arg2, f32 arg3) {
    objIsFartherXZ_StructObj *temp_v1;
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

extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
typedef struct objSetVelFromYaw_Struct { u8 pad0[0x12]; s16 unk12; } objSetVelFromYaw_Struct;
typedef struct objSetVelFromYaw_Obj { u8 pad0[0x2C]; objSetVelFromYaw_Struct *unk2C; objSetVelFromYaw_Struct *unk30; } objSetVelFromYaw_Obj;
typedef struct objSetVelFromYaw_Arg { u8 pad0[0x24]; objSetVelFromYaw_Obj *unk24; u8 pad1[0x18]; f32 unk40; u8 pad2[4]; f32 unk48; } objSetVelFromYaw_Arg;
void objSetVelFromYaw(objSetVelFromYaw_Arg *arg0, f32 arg1) {
    f32 v;
    if (arg0->unk24->unk2C != NULL) {
        v = arg0->unk24->unk2C->unk12;
    } else {
        v = arg0->unk24->unk30->unk12;
    }
    arg0->unk40 = (f64)(mathSinTbl13((s16)v) * arg1);
    arg0->unk48 = (f64)(mathCosTbl13((s16)v) * arg1);
}

#define D_801BBCD0 D_801BBCD0__plIsInFrontOf
#define objAngleToPlayer_Obj objAngleToPlayer_Obj__plIsInFrontOf
#define objAngleToPlayer_Vec objAngleToPlayer_Vec__plIsInFrontOf
struct objAngleToPlayer_Vec {
    u8 pad0[4];
    f32 x;
    u8 pad1[4];
    f32 y;
};
struct objAngleToPlayer_Obj {
    u8 pad0[0x2C];
    struct objAngleToPlayer_Vec *vec;
};
extern struct objAngleToPlayer_Obj *D_801BBCD0;
typedef struct T_playerTurnByStick_ret { /* size >= 0x18 */
    /* 0x000 */ u8 pad0[0x4];
    /* 0x004 */ f32 x; /* 182 uses */
    /* 0x008 */ f32 y; /* 117 uses */
    /* 0x00C */ f32 z; /* 169 uses */
    /* 0x010 */ s16 unk10; /* 1 use */
    /* 0x012 */ s16 angle; /* 134 uses */
    /* 0x014 */ s16 unk14; /* 1 use */
    /* 0x016 */ u8 pad16[0x2];
} T_playerTurnByStick_ret;
typedef struct T_D_801BBCD0_p0 { /* size >= 0x30 */
    /* 0x000 */ u8 pad0[0x2C];
    /* 0x02C */ struct T_playerTurnByStick_ret *inner; /* 348 uses */
} T_D_801BBCD0_p0;


#define VEC (((T_D_801BBCD0_p0 *)D_801BBCD0)->inner)
#define WRAP(v) (((v) & 0x1000) ? (((v) & 0x1FFF) - 0x2000) : ((v) & 0x1FFF))
#define ABS(v) ((v) < 0 ? -(v) : (v))

s32 plIsInFrontOf(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, u8 arg6) {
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
#undef objAngleToPlayer_Obj
#undef objAngleToPlayer_Vec



#define gColProbeTable gColProbeTable__colObjCalcProbes
#define D_801BC798 D_801BC798__colObjCalcProbes
#define D_801BC7D8 D_801BC7D8__colObjCalcProbes
#define D_801BC818 D_801BC818__colObjCalcProbes
#define D_801BC858 D_801BC858__colObjCalcProbes
#define D_801BC898 D_801BC898__colObjCalcProbes
#define D_801BC8D8 D_801BC8D8__colObjCalcProbes
#define D_801BC918 D_801BC918__colObjCalcProbes
#define mathRot2D mathRot2D__colObjCalcProbes


typedef struct colObjCalcProbes_StructVec {
    u8 pad[4];
    f32 x, y, z;
    s16 unk10, angle;
} colObjCalcProbes_StructVec;
typedef struct colObjCalcProbes_StructObj {
    u8 pad[0x2C];
    colObjCalcProbes_StructVec *a, *b;
} colObjCalcProbes_StructObj;
typedef struct colObjCalcProbes_StructArg {
    u8 pad[0x24];
    colObjCalcProbes_StructObj *obj;
    u8 pad28[4];
    u32 flags;
    u8 pad30[0x1C];
    u8 width, height, depth;
    s8 y, z;
    u8 pad51[3];
    u32 mask;
} colObjCalcProbes_StructArg;
typedef struct colObjCalcProbes_StructEntry {
    u16 flag, index;
} colObjCalcProbes_StructEntry;
extern colObjCalcProbes_StructEntry gColProbeTable[];
extern u32 D_801BC918;
extern f32 D_801BC858[];
extern f32 D_801BC898[];
extern f32 D_801BC8D8[];
extern f32 D_801BC798[];
extern f32 D_801BC7D8[];
extern f32 D_801BC818[];
extern void mathRot2D(s16, f32 *, f32 *);

void colObjCalcProbes(colObjCalcProbes_StructArg *arg0, s32 arg1)
{
    f32 *baseX, *baseY, *baseZ;
    s16 *angle;
    colObjCalcProbes_StructEntry *entry = gColProbeTable;
    colObjCalcProbes_StructObj *obj;
    f32 x, y, z;
    f32 *outX, *outY, *outZ;
    colObjCalcProbes_StructVec *vec;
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
                    mathRot2D(-*angle, &x, &z);
                    outX[entry->index] = *baseX + x;
                    outY[entry->index] = *baseY + y;
                    outZ[entry->index] = *baseZ + z;
                }
                entry++;
            }
        }
    }
}
#undef gColProbeTable
#undef D_801BC798
#undef D_801BC7D8
#undef D_801BC818
#undef D_801BC858
#undef D_801BC898
#undef D_801BC8D8
#undef D_801BC918
#undef mathRot2D


typedef struct colObjSavePos_Vec {
    u8 pad0[4];
    f32 x;
    f32 y;
    f32 z;
} colObjSavePos_Vec;

typedef struct colObjSavePos_Obj {
    u8 pad0[0x2C];
    colObjSavePos_Vec *vecA;
    colObjSavePos_Vec *vecB;
} colObjSavePos_Obj;

typedef struct colObjSavePos_Arg {
    u8 pad0[0x24];
    colObjSavePos_Obj *obj;
    u8 pad1[0x4];
    u32 flags;
    u8 pad2[0x48];
    f32 outX;
    f32 outY;
    f32 outZ;
} colObjSavePos_Arg;

void colObjSavePos(colObjSavePos_Arg *arg0) {
    colObjSavePos_Obj *temp_v0;
    colObjSavePos_Vec *var_v1;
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


extern s32 colLineTestEnemy(f32, f32, f32, f32, f32, f32);

#define colLineTestEnemy colLineTestEnemy__colSegmentHit
extern s32 colLineTestEnemy(f32, f32, f32, f32, f32, f32);

s32 colSegmentHit(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5) {
    if (colLineTestEnemy(arg0, arg1, arg2, arg3, arg4, arg5) != 0) {
        return 1;
    }
    return 0;
}
#undef colLineTestEnemy


#define D_8012B81C D_8012B81C__colObjResolve
#define gColProbeTable gColProbeTable__colObjResolve
#define gGameWork gGameWork__colObjResolve
#define colObjCalcProbes_StructArg colObjCalcProbes_StructArg__colObjResolve
#define colObjCalcProbes_StructEntry colObjCalcProbes_StructEntry__colObjResolve
#define colObjCalcProbes_StructObj colObjCalcProbes_StructObj__colObjResolve
#define colObjCalcProbes_StructVec colObjCalcProbes_StructVec__colObjResolve
typedef struct colObjCalcProbes_StructEntry {
    u16 flag, index;
} colObjCalcProbes_StructEntry;
extern colObjCalcProbes_StructEntry gColProbeTable[];
extern u8 gGameWork[];
typedef struct colObjCalcProbes_StructVec {
    u8 pad[4];
    f32 x, y, z;
    s16 unk10, angle;
} colObjCalcProbes_StructVec;
typedef struct colObjCalcProbes_StructObj {
    u8 pad[0x2C];
    colObjCalcProbes_StructVec *a, *b;
} colObjCalcProbes_StructObj;
typedef struct colObjCalcProbes_StructArg {
    u8 pad[0x24];
    colObjCalcProbes_StructObj *obj;
    u8 pad28[4];
    u32 flags;
    u8 pad30[0x1C];
    u8 width, height, depth;
    s8 y, z;
    u8 pad51[3];
    u32 mask;
} colObjCalcProbes_StructArg;


extern s32 D_8012B81C(f32, f32, f32, f32, f32, f32);
typedef struct colObjResolve_StructData {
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
} colObjResolve_StructData;
#define B (*(colObjResolve_StructData *)gGameWork)
s32 colObjResolve(colObjCalcProbes_StructArg *arg0)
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
    entry = (u16 *)gColProbeTable;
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
#undef gColProbeTable
#undef gGameWork
#undef colObjCalcProbes_StructArg
#undef colObjCalcProbes_StructEntry
#undef colObjCalcProbes_StructObj
#undef colObjCalcProbes_StructVec

extern u8 gGameWork[];

typedef struct colObjUpdate_Struct {
    u8 pad0[0x24];
    objTurnToAngle_Obj *unk24;
    u8 pad28[4];
    s32 unk2C;
    s32 unk30;
    u8 pad34[0x10];
    f32 unk44;
    u8 pad48[0x10];
    s32 unk58;
} colObjUpdate_Struct;

extern s32 colObjResolve();
extern s32 D_8001EF38(f32, f32, void *);

#define objTurnToAngle_Obj objTurnToAngle_Obj__colObjUpdate
#define objTurnToAngle_Vec objTurnToAngle_Vec__colObjUpdate
#define colObjResolve colObjResolve__colObjUpdate
#define colObjUpdate_Struct colObjUpdate_Struct__colObjUpdate
typedef struct objTurnToAngle_Vec {
    u8 pad0[0x12];
    s16 unk12;
} objTurnToAngle_Vec;
typedef struct objTurnToAngle_Obj {
    u8 pad0[0x2C];
    objTurnToAngle_Vec *unk2C;
} objTurnToAngle_Obj;


typedef struct colObjUpdate_Struct {
    u8 pad0[0x24];
    objTurnToAngle_Obj *unk24;
    u8 pad28[4];
    s32 unk2C;
    s32 unk30;
    u8 pad34[0x10];
    f32 unk44;
    u8 pad48[0x10];
    s32 unk58;
} colObjUpdate_Struct;
extern s16 colObjResolve();

void colObjUpdate(colObjUpdate_Struct *arg0) {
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
        r = colObjResolve();
        v = r;
        arg0->unk58 = *(s32 *)(gGameWork + 0xD2C);
        if (r != 0) {
            if (v & 0x21F) {
                arg0->unk30 |= 4;
                arg0->unk44 = 0.0f;
            }
            if (v & 0x1E0) {
                if (*(s32 *)(gGameWork + 0xD3C) != 0x21) {
                    arg0->unk30 |= 8;
                } else {
                    arg0->unk30 |= 0x80;
                }
            }
            if (v & 0x20) {
                y = ((u16)D_8001EF38((f32)(u32)-*(s32 *)(gGameWork + 0xD38), (f32)*(u32 *)(gGameWork + 0xD30), gGameWork) + 0x1800);
                a = (arg0->unk24->unk2C->unk12 - (s16)y - 0x1000) & 0x1FFF;
                if (a < 0x400 || (a >= 0x1C01 && a < 0x1FFF)) {
                    if (*(s32 *)(gGameWork + 0xD3C) != 0x21) {
                        arg0->unk30 |= 0x10;
                    } else {
                        arg0->unk30 |= 0x40;
                    }
                }
            }
        }
    }
}
#undef objTurnToAngle_Obj
#undef objTurnToAngle_Vec
#undef colObjResolve
#undef colObjUpdate_Struct


s32 colLineTest(f32, f32, s32, s32, f32, f32);

void colSnapToGround(f32 arg0, f32 arg1, s32 arg2, void *arg3, void *arg4, void *arg5) {
    s32 *p2;
    f32 *p4;
    f32 *p5;
    f32 *p3;

    p2 = &arg2;
    p4 = arg4;
    p5 = arg5;
    p3 = arg3;
    if (colLineTest(arg0, arg1, *p2, *(s32 *)p3, *p4, *p5) == 1) {
        *p3 = *(f32 *)(gGameWork + 0x374);
        *p4 = *(f32 *)(gGameWork + 0x378);
        *p5 = *(f32 *)(gGameWork + 0x37C);
    }
}


typedef struct objDropToGround_Struct {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    s32 unkC;
} objDropToGround_Struct;

typedef struct objDropToGround_Mid {
    u8 pad0[0x2C];
    objDropToGround_Struct *unk2C;
} objDropToGround_Mid;

typedef struct objDropToGround_Outer {
    u8 pad0[0x24];
    objDropToGround_Mid *unk24;
} objDropToGround_Outer;


void objDropToGround(objDropToGround_Outer *arg0) {
    objDropToGround_Struct *temp_v0;

    temp_v0 = arg0->unk24->unk2C;
    temp_v0->unk8 = temp_v0->unk8 - 20.0f;
    temp_v0 = arg0->unk24->unk2C;
    colSnapToGround(temp_v0->unk4, temp_v0->unk8 + 40.0f, temp_v0->unkC, &temp_v0->unk4, &temp_v0->unk8, &temp_v0->unkC);
}


typedef struct objAttachKindData_StructData {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    s16 unk14;
} objAttachKindData_StructData;

typedef struct objAttachKindData_StructSub {
    u8 pad0[0x30];
    objAttachKindData_StructData *unk30;
} objAttachKindData_StructSub;

typedef struct objAttachKindData_StructArg {
    u8 pad0[0x24];
    objAttachKindData_StructSub *unk24;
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
} objAttachKindData_StructArg;

typedef struct objAttachKindData_StructEntry {
    u16 *unk0;
    s32 *unk4;
} objAttachKindData_StructEntry;

extern objAttachKindData_StructEntry *gKindTable[];
extern s32 resSegToAddr();

void objAttachKindData(objAttachKindData_StructArg *arg0, s32 arg1, s32 arg2) {
    objAttachKindData_StructEntry *temp_v0;

    arg0->unk2C |= 0x800;
    temp_v0 = gKindTable[arg1];
    arg0->unk74 = resSegToAddr(*temp_v0->unk0, temp_v0->unk4[arg2], arg2);
    arg0->unk78 = arg0->unk24->unk30->unk4;
    arg0->unk7C = arg0->unk24->unk30->unk8;
    arg0->unk80 = arg0->unk24->unk30->unkC;
    arg0->unk84 = arg0->unk24->unk30->unk10;
    arg0->unk86 = arg0->unk24->unk30->unk12;
    arg0->unk88 = arg0->unk24->unk30->unk14;
}


typedef struct roomDobjSetFogColor_StructInner {
    u8 pad0[0x24];
    s32 unk24;
    u8 pad1[0x8];
    void *unk30;
    u8 pad2[0x18];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} roomDobjSetFogColor_StructInner;

typedef struct roomDobjSetFogColor_StructOuter {
    u8 pad0[0x30];
    roomDobjSetFogColor_StructInner *unk30;
} roomDobjSetFogColor_StructOuter;

extern void *gProcDobjs[];
extern u8 gModelSetupDlLitFog[];

void roomDobjSetFogColor(s32 arg0) {
    roomDobjSetFogColor_StructOuter **temp_v0;

    temp_v0 = (roomDobjSetFogColor_StructOuter **) &gProcDobjs[arg0];
    (*temp_v0)->unk30->unk24 = (*temp_v0)->unk30->unk24 | 0x400;
    (*temp_v0)->unk30->unk30 = gModelSetupDlLitFog;
    (*temp_v0)->unk30->unk4C = gGameWork[0xF32];
    (*temp_v0)->unk30->unk4D = gGameWork[0xF33];
    (*temp_v0)->unk30->unk4E = gGameWork[0xF34];
    (*temp_v0)->unk30->unk4F = gGameWork[0xF35];
}


void obj001Main(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}


void obj003Main(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}


extern void gobjDestroy();

void obj002Main(s32 arg0, s32 arg1) {
    s32 *p;
    p = &arg1;
    gobjDestroy(arg0, *p);
}





/* hh-owned-pool fxSpawn 8018CE98 8018CEB8 */
/* hh-owned-pool colObjCalcProbes 8018CEB8 8018CF38 */

/* Readonly diagnostics, formerly D_8018CDF0.s. */
const u8 D_8018CDF0[0xA8] =
    "\266\365\244\255DOBJ\244\254\244\242\244\352\244\336\244\273\244\363\n\000\000\000"
    "explode : \266\365\244\255\243\307\243\317\243\302\243\312\244\254%d\244\350\244\352\276\257\244\312\244\244\244\316\244\307\245\273\245\303\245\310\244\267\244\336\244\273\244\363\n\000"
    "\316\245\260\312\306\342\244\313\244\317\244\244\244\303\244\277\244\351 %f %f %f %f\n\000"
    "\300\265\314\314\244\313\315\350\244\306\244\244\244\353\244\253\244\316\245\306\245\271\245\310%x\n\000"
    "\300\265\314\314\244\362\270\376\244\244\244\306\244\244\244\353\244\253\245\306\245\271\245\310%x\n";
/* hh-placed-function colObjResolve */
