#include "context.h"

extern s32 func_801C1088(s32, s32, s32);
extern void func_801C10D8(s32, s32);
extern s32 func_801C1134(s32, s32);
extern f32 D_801E7948;

typedef struct demo25Cut0Task4Thread3Act19_StructVals {
    u8 pad[4];
    f32 x;
    f32 y;
    f32 z;
} demo25Cut0Task4Thread3Act19_StructVals;

typedef struct demo25Cut0Task4Thread3Act19_StructNode {
    u8 pad[8];
    struct demo25Cut0Task4Thread3Act19_StructNode *next;
    u8 padC[0x18];
    struct demo25Cut0Task4Thread3Act19_StructNode *obj;
    u8 pad28[4];
    demo25Cut0Task4Thread3Act19_StructVals *vals;
} demo25Cut0Task4Thread3Act19_StructNode;

#define VALS (((demo25Cut0Task4Thread3Act19_StructNode *)func_801DAAF0[9])->next->next->next->next->obj->vals)

s32 demo25Cut0Task4Thread3Act19(s32 arg0, s32 arg1) {
    demo25Cut0Task4Thread3Act19_StructVals *p;
    f32 ratio;

    ratio = (f32)(u32)func_801C1134(4, 3) / 75.0f;
    VALS->z = -20.0f * ratio + 69.0f;
    if (func_801D7634(0x01B80047, 6) || func_801D7634(0x01B80047, 0x24)) {
        p = VALS;
        func_8038D33C(p->x, p->y, *(s32 *)&p->z, 0x654, 1.20000005f, 1.0f);
    }
    if (func_801C1088(4, 3, 0x4B)) {
        func_801C10D8(4, 3);
        return 0x14;
    }
    return 0x13;
}
