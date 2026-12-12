#include "context.h"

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
