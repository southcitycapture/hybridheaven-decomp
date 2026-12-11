#include "context.h"

struct demoActor57BMain_Struct { s32 a; s32 b; f32 c; };
struct demoActor57BMain_In { u8 pad[0x76]; u8 f; };
struct demoActor57BMain_Obj { u8 pad[0x5C]; struct demoActor57BMain_In *p; };
extern s32 demoActorsWaiting();
extern void func_8013A28C(void *, struct demoActor57BMain_Struct);
extern s32 func_80011140(s32, void *, struct demoActor57BMain_Struct, u32);
extern s32 func_80010550(s32, void *);
extern s32 func_80129554(void *, s32, s32);
extern void demoActor57BTalkAnimStep(void *);
extern u8 D_801BC025[];
extern u8 D_801D0818[];

void demoActor57BMain(struct demoActor57BMain_Obj *arg0, s32 arg1) {
    struct demoActor57BMain_Struct *s;
    struct demoActor57BMain_In *q;
    if (demoActorsWaiting() != 0) {
        gobjSetMidProc(arg0, D_801D0818);
        return;
    }
    if (D_801DAFD8 != 0) {
        gobjCollectDobjs((s32)arg0);
        func_8013A28C(&D_8008DA88, *(struct demoActor57BMain_Struct *)D_801DAFD8);
        q = arg0->p;
        q->f = 1;
        D_801DAFD8 = 0;
    }
    s = (struct demoActor57BMain_Struct *)D_801DAFDC;
    if (s != 0) {
        if (func_80011140(arg1, arg0->p, *s, (u32)s->c) != 0) {
            D_801DAFDC = 0;
        }
    } else {
        if (func_80010550(arg1, arg0->p) != 0) {
            D_801DAFE4 = 1;
        } else {
            D_801DAFE4 = 0;
        }
        *(struct demoActor57BMain_Struct *)&D_801E1308 = *(struct demoActor57BMain_Struct *)(D_801BC025 + 3);
    }
    if (D_801DAFEC != 0 && func_80129554(arg0, 0xFF, 0x40) != 0) {
        D_801DAFEC = 0;
    }
    if (D_801DAFC0 != 0) {
        demoActor57BTalkAnimStep(arg0);
    }
}
