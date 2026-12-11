#include "context.h"

extern void obj078ChildACheckFlag13A();
extern s32 func_800178E8(void);
extern s32 func_801C2F0C(u16, void *);
extern void obj078ChildAPlayerAct4B(void *arg0);

typedef struct obj078ChildAPlayerAct5_Struct {
    s16 unk0;
    s32 unk4;
    f32 unk8;
    s16 unkC;
    u8 pad[0x10];
} obj078ChildAPlayerAct5_Struct;

void obj078ChildAPlayerAct5(s16 *arg0) {
    obj078ChildAPlayerAct5_Struct sp18;

    obj078ChildACheckFlag13A();
    if (func_800178E8() != 0) {
        sp18.unk0 = 0x1000;
        sp18.unk4 = 0x03480027;
        sp18.unkC = 0xA;
        sp18.unk8 = 4.0f;
        func_801C2F0C(5, &sp18);
        arg0[0x92 / 2] = 0;
        gobjSetMidProc(arg0, obj078ChildAPlayerAct4B);
    }
}
