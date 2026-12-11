#include "context.h"
typedef struct demo10Actor2CMain_V { s32 a; s32 b; f32 c; } demo10Actor2CMain_V;
typedef struct demo10Actor2CMain_O { u8 pad[0x5C]; struct demo10Actor2CMain_P *unk5C; } demo10Actor2CMain_O;
typedef struct demo10Actor2CMain_P { u8 pad[0x76]; u8 unk76; } demo10Actor2CMain_P;
typedef struct demo10Actor2CMain_A { u8 pad[4]; struct demo10Actor2CMain_B *unk4; } demo10Actor2CMain_A;
typedef struct demo10Actor2CMain_B { u8 pad[0x2C]; u8 *unk2C; } demo10Actor2CMain_B;
typedef struct demo10Actor2CMain_W { s32 a; s32 b; s32 c; } demo10Actor2CMain_W;
extern s32 demoActorsWaiting();
extern void func_8013A28C(void *, demo10Actor2CMain_W);
extern s32 func_80010550(void *, void *);
extern s32 func_80011140(void *, void *, demo10Actor2CMain_V, u32);
extern s32 func_80129554(void *, s32, s32);
extern void demo10Actor2CFaceAnimStep(void *);
extern s32 gobjCollectDobjs(void *);
void demo10Actor2CFadeStep(s32 arg0);
struct demo10Actor2CIsAtMotionFrame_Struct;
extern struct demo10Actor2CIsAtMotionFrame_Struct D_801E1748;
extern u8 D_8008DA88[];
extern u8 D_801D672C[];
extern u8 D_801BC025[];
extern u8 D_801E1748_[];

void demo10Actor2CMain(demo10Actor2CMain_O *arg0, demo10Actor2CMain_A *arg1) {
    demo10Actor2CMain_V *v;
    demo10Actor2CMain_P *p;
    if (demoActorsWaiting() != 0) {
        gobjSetMidProc(arg0, D_801D672C);
        return;
    }
    if (D_801DB968 != 0) {
        gobjCollectDobjs((s32)arg0);
        func_8013A28C(D_8008DA88, *(demo10Actor2CMain_W *)D_801DB968);
        p = arg0->unk5C;
        p->unk76 = 1;
        D_801DB968 = 0;
    }
    v = (demo10Actor2CMain_V *)D_801DB96C;
    if (v != 0) {
        if (func_80011140(arg1, arg0->unk5C, *v, (u32)v->c) != 0) {
            D_801DB96C = 0;
        }
    } else {
        if (func_80010550(arg1, arg0->unk5C) != 0) {
            D_801DB970 = 1;
        } else {
            D_801DB970 = 0;
        }
        *(demo10Actor2CMain_W *)&D_801E1748 = *(demo10Actor2CMain_W *)(arg1->unk4->unk2C + 0x5C);
        *(demo10Actor2CMain_W *)&D_801E1738 = *(demo10Actor2CMain_W *)(D_801BC025 + 3);
    }
    if (D_801DB974 != 0) {
        if (func_80129554(arg0, 0xFF, 0x6E) != 0) {
            D_801DB974 = 0;
        }
    }
    if (D_801DB978 != 0) {
        demo10Actor2CFadeStep((s32)arg0);
    }
    if (D_801DB950 != 0) {
        demo10Actor2CFaceAnimStep(arg0);
    }
}
