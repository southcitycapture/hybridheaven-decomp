#include "context.h"
extern void gobjSetMidProc(void *, void *);

typedef struct obj064PlayerAct5_Obj {
    u8 pad[0x3C];
    s16 unk3C;
} obj064PlayerAct5_Obj;

typedef struct obj064PlayerAct5_Struct {
    s16 unk0;
    s32 unk4;
    f32 unk8;
    s16 unkC;
    u8 pad[0x10];
} obj064PlayerAct5_Struct;

extern s32 func_801C3044();
extern s32 func_801C2F0C(u16, void *);
extern void obj064PlayerAct2B();

void obj064PlayerAct5(void *arg0, void *arg1) {
    obj064PlayerAct5_Struct sp18;

    if (func_801C3044() == 0) {
        sp18.unk0 = 0x1100;
        sp18.unk4 = 0x0348007A;
        sp18.unkC = 0x14;
        sp18.unk8 = 5.0f;
        func_801C2F0C(5, &sp18);
        ((obj064PlayerAct5_Obj *)arg0)->unk3C = 0;
        gobjSetMidProc(arg0, obj064PlayerAct2B);
    }
}
