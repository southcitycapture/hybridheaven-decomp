#include "common.h"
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
