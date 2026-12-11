#include "common.h"
#include "common.h"

#ifndef DPRINT
#define DPRINT(args)
#endif
extern void obj078ChildACheckFlag13A();
extern void func_800179B0(void *);
extern void func_800208C4(s32);
extern void gobjSetMidProc(void *, void *);
extern void obj078ChildAPlayerAct5(s16 *arg0);
extern u8 D_80259A30[];

typedef struct obj078ChildAMessage1_Ctx { u8 pad0[0x92]; u16 unk92; } obj078ChildAMessage1_Ctx;

typedef struct obj078ChildAMessage1_Struct {
    s16 unk0;
    s32 unk4;
    f32 unk8;
    s16 unkC;
    u8 pad[0x10];
} obj078ChildAMessage1_Struct;

void obj078ChildAMessage1(obj078ChildAMessage1_Ctx *arg0) {
    obj078ChildAMessage1_Struct state;
    s32 count;

    count = arg0->unk92++;
    obj078ChildACheckFlag13A();
    if (count >= 0x78) {
        DPRINT((&state));
        func_800179B0(D_80259A30);
        func_800208C4(0x73);
        gobjSetMidProc(arg0, obj078ChildAPlayerAct5);
    }
}
