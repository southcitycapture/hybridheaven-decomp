#include "common.h"
#include "common.h"

#ifndef DPRINT
#define DPRINT(args)
#endif
extern void func_8025799C();
extern void func_800179B0(void *);
extern void func_800208C4(s32);
extern void gobjSetMidProc(void *, void *);
extern void func_80255204(s16 *arg0);
extern u8 D_80259A30[];

typedef struct func_802551A0_Ctx { u8 pad0[0x92]; u16 unk92; } func_802551A0_Ctx;

typedef struct func_802551A0_Struct {
    s16 unk0;
    s32 unk4;
    f32 unk8;
    s16 unkC;
    u8 pad[0x10];
} func_802551A0_Struct;

void func_802551A0(func_802551A0_Ctx *arg0) {
    func_802551A0_Struct state;
    s32 count;

    count = arg0->unk92++;
    func_8025799C();
    if (count >= 0x78) {
        DPRINT((&state));
        func_800179B0(D_80259A30);
        func_800208C4(0x73);
        gobjSetMidProc(arg0, func_80255204);
    }
}
