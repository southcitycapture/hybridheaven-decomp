#include "common.h"
extern u8 D_8008DA88[];
extern u8 D_801BC025[];
extern s32 D_801DB164;
extern s32 D_801DB168;
extern s32 D_801DB16C;
extern s32 D_801DB170;
extern s32 D_801DB174;
extern u8 D_801E1398;
extern void gobjSetMidProc(void *, void (*)(void));
extern s32 func_80010550(void *, void *);
extern s32 demoActorsWaiting();
struct demo00Actor2BIsAtMotionFrame_Struct {
    s32 unk0;
    u16 unk4;
};
struct demo00Actor2BMain_StructA { s32 a, b, c; };
struct demo00Actor2BMain_StructB { s32 a, b; f32 c; };
extern s32 func_80011140();
extern void func_8013A28C();
extern void demo00Actor2BFadeStep();
extern s32 gobjCollectDobjs(void *);
extern struct demo00Actor2BIsAtMotionFrame_Struct D_801E13A8;

struct demo00Actor2BMain_StructP { u8 pad[0x5C]; s32 u5C, u60, u64; };
struct demo00Actor2BMain_StructQ { u8 pad[0x76]; u8 u76; };
struct demo00Actor2BMain_StructS { u8 pad[0x2C]; struct demo00Actor2BMain_StructP *u2C; };
struct demo00Actor2BMain_StructR { u8 pad[4]; struct demo00Actor2BMain_StructS *u4; };
struct demo00Actor2BMain_StructT { u8 pad[0x5C]; struct demo00Actor2BMain_StructQ *u5C; };

extern u8 D_801D182C[];
extern s32 func_80129554(void *, s32, s32);

void demo00Actor2BMain(struct demo00Actor2BMain_StructT *arg0, struct demo00Actor2BMain_StructR *arg1) {
    struct demo00Actor2BMain_StructB *p;
    struct demo00Actor2BMain_StructQ *q;

    if (demoActorsWaiting() != 0) {
        gobjSetMidProc(arg0, (void (*)(void))D_801D182C);
        return;
    }
    if (D_801DB164 != 0) {
        gobjCollectDobjs((s32)arg0);
        func_8013A28C(D_8008DA88, *(struct demo00Actor2BMain_StructA *)D_801DB164);
        q = arg0->u5C;
        q->u76 = 1;
        D_801DB164 = 0;
    }
    p = (struct demo00Actor2BMain_StructB *)D_801DB168;
    if (p != 0) {
        if (func_80011140(arg1, arg0->u5C, *p, (u32)p->c) != 0) {
            D_801DB168 = 0;
        }
    } else {
        if (func_80010550(arg1, arg0->u5C) != 0) {
            D_801DB16C = 1;
        } else {
            D_801DB16C = 0;
        }
        *(struct demo00Actor2BMain_StructA *)&D_801E13A8 = *(struct demo00Actor2BMain_StructA *)&arg1->u4->u2C->u5C;
        *(struct demo00Actor2BMain_StructA *)&D_801E1398 = *(struct demo00Actor2BMain_StructA *)(D_801BC025 + 3);
    }
    if (D_801DB170 != 0 && func_80129554(arg0, 0xFF, 0x6E) != 0) {
        D_801DB170 = 0;
    }
    if (D_801DB174 != 0) {
        demo00Actor2BFadeStep((s32)arg0);
    }
}
