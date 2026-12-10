#include "context.h"
extern f32 D_801EA570;
extern f64 D_801EA578;
extern f32 D_801EA580;
extern f32 D_801EA584;
extern f32 D_801EA588;
extern f32 D_801EA58C;
extern f32 D_801EA590;
extern struct demo22Cut0Task4Thread1Act1_Struct0 *D_801DAB14;
extern void func_8038D33C(f32 a0, f32 a1, s32 a2, s32 a3, f32 a4, f32 a5);
extern s32 func_801CC4D8(s32, s32, s32, s32, f32);
extern f64 func_80034C24();
extern s32 func_801C0DE4(s32, s32, f32);
extern void func_801C0EB0(s32, s32);
extern u64 func_801C0F18(s32, s32);
extern s32 func_801CE2D0(s32, s32);

typedef struct demo22Cut0Task4Thread0Act5_Struct3 { u8 pad[4]; f32 a; f32 b; f32 c; } demo22Cut0Task4Thread0Act5_Struct3;
typedef struct demo22Cut0Task4Thread0Act5_Struct2 { u8 pad[0x2C]; demo22Cut0Task4Thread0Act5_Struct3 *p; } demo22Cut0Task4Thread0Act5_Struct2;
typedef struct demo22Cut0Task4Thread0Act5_Struct1 { u8 pad[0x24]; demo22Cut0Task4Thread0Act5_Struct2 *p; } demo22Cut0Task4Thread0Act5_Struct1;
typedef struct demo22Cut0Task4Thread0Act5_Struct0 { u8 pad[8]; demo22Cut0Task4Thread0Act5_Struct1 *p; } demo22Cut0Task4Thread0Act5_Struct0;
#define demo22Cut0Task4Thread0Act5_CHAIN (((demo22Cut0Task4Thread0Act5_Struct0 *)D_801DAB14)->p->p->p)

s32 demo22Cut0Task4Thread0Act5(s32 arg0, s32 arg1) {
    f32 t;
    demo22Cut0Task4Thread0Act5_Struct3 *c;

    t = (f32)(func_80034C24(func_801C0F18(4, 0)) / 1000000.0) / 4.4000001f;
    demo22Cut0Task4Thread0Act5_CHAIN->a = t * (-2.9000001f) + 7.4000001f;
    demo22Cut0Task4Thread0Act5_CHAIN->c = t * (-42.6999969f) + 128.5f;
    if (func_801C0DE4(4, 0, 4.4000001f) != 0) {
        func_801C0EB0(4, 0);
        func_801CC4D8(0, 0x0348007A, 0, 0, 5.0f);
        return 6;
    }
    if (func_801CE2D0(0x01B8001B, 0xC) != 0 || func_801CE2D0(0x01B8001B, 0x1E) != 0) {
        c = demo22Cut0Task4Thread0Act5_CHAIN;
        func_8038D33C(c->a, c->b, *(s32 *)&c->c, 0x67C, 1.20000005f, 1.0f);
    }
    return 5;
}
