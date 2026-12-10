#include "context.h"

typedef struct demo08Cut0Task4Thread0Act19_StructC { u8 pad[4]; f32 u4; f32 u8; f32 uC; } demo08Cut0Task4Thread0Act19_StructC;
typedef struct demo08Cut0Task4Thread0Act19_StructB { u8 pad[0x2C]; demo08Cut0Task4Thread0Act19_StructC *u2C; } demo08Cut0Task4Thread0Act19_StructB;
typedef struct demo08Cut0Task4Thread0Act19_StructA { u8 pad[0x24]; demo08Cut0Task4Thread0Act19_StructB *u24; } demo08Cut0Task4Thread0Act19_StructA;
typedef struct demo08Cut0Task4Thread0Act19_Struct { u8 pad[8]; demo08Cut0Task4Thread0Act19_StructA *u8; } demo08Cut0Task4Thread0Act19_Struct;

extern s32 func_801C1088(s32, s32, s32);
extern void func_801C10D8(s32, s32);
extern u32 func_801C1134(s32, s32);
extern void func_8038D33C(f32 arg0, f32 arg1, s32 arg2, s32 arg3, f32 arg4, f32 arg5);
#define G ((demo08Cut0Task4Thread0Act19_Struct *)D_801DAB14)

s32 demo08Cut0Task4Thread0Act19(s32 arg0, s32 arg1) {
    f32 t;
    demo08Cut0Task4Thread0Act19_StructC *p;

    if ((func_801C1088(4, 0, 0x37) != 0) && (func_801CE284() != 0)) {
        func_801C10D8(4, 0);
        return 0x14;
    }
    t = (f32) func_801C1134(4, 0) / 55.0f;
    G->u8->u24->u2C->u4 = (-2.7000008f) * t + -51.5f;
    G->u8->u24->u2C->uC = (3.2000122f) * t + (295.0f);
    if ((func_801CE2D0(0x02A80023, 0x1E) != 0) || (func_801CE2D0(0x02A80023, 0x32) != 0)) {
        p = G->u8->u24->u2C;
        func_8038D33C(p->u4, p->u8, *(s32 *)&p->uC, 0x665, (1.2f), 1.0f);
    }
    return 0x13;
}
