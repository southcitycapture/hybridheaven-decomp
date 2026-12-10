#include "context.h"

struct demo20Cut0Task4Thread0Act1_StructRet {
    u8 pad0[0xC];
    s32 unkC;
};

extern void *gobjCreateChild(void *, s32 *);
extern void func_801CEDBC(s32 arg0);
extern void func_801CEDC8(s32 arg0);
extern void func_801D367C(s32 arg0);
extern void func_801D2094(s32 arg0);
extern void func_801D20A0(s32 arg0);
extern void func_801CC530(void);
struct demo20Cut0Task4Thread0Act2_StructA;
extern struct demo20Cut0Task4Thread0Act2_StructA *D_801DAB14;
extern u8 func_801DAAF0[];
extern void func_8038D28C(s32 arg0);
extern u8 func_801DAC30[];
extern u8 D_801DAD14[];
extern u8 D_801DB360[];
extern u8 D_801DB184[];
extern u8 D_801DB300[];
extern u8 D_801DB320[];

#define N(p) (*(s32 *)((p) + 8))
#define ROOT (*(s32 *)(func_801DAAF0 + 0x24))

s32 demo20Cut0Task4Thread0Act1(s32 arg0, s32 arg1) {
    if (((struct demo20Cut0Task4Thread0Act1_StructRet *)demoGetTask(3))->unkC < 2) {
        return 1;
    }
    gobjCreateChild(ROOT, func_801DAC30 + 0x2C);
    func_801CEDBC(1);
    func_801CEDC8(1);
    gobjCreateChild(N((s32)D_801DAB14), D_801DAD14);
    func_801D367C(0);
    gobjCreateChild(N(N(ROOT)), D_801DB360);
    func_801D2094(0);
    func_801D20A0(0);
    gobjCreateChild(N(N(N((s32)D_801DAB14))), D_801DB184);
    gobjCreateChild(N(N(N(N(ROOT)))), D_801DB300);
    gobjCreateChild(N(N(N(N(N((s32)D_801DAB14))))), D_801DB320);
    func_801CC530();
    func_8038D28C(8);
    return 2;
}
