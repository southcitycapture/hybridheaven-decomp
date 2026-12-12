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
