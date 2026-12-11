#include "common.h"



struct objAngleToPlayer2_Arg {
    u8 pad0[0x24];
    struct objAngleToPlayer2_Obj *obj;
};

extern struct objAngleToPlayer2_Obj *D_801BBCD0;
extern s16 func_8001EF38(f32, f32);

void objAngleToPlayer2(struct objAngleToPlayer2_Arg *arg0) {
    struct objAngleToPlayer2_Vec *a;
    struct objAngleToPlayer2_Vec *b;

    a = D_801BBCD0->vec;
    b = arg0->obj->vec;
    func_8001EF38(a->x - b->x, a->y - b->y);
}
