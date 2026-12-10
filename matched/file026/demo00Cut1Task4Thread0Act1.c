#include "context.h"

extern struct demo00Cut2Task4Thread0Act4_StructA func_801DAAF0;
extern void *gobjCreateChild(void *, s32 *);
extern void func_801CC530(void);
extern void func_801D03E0(s32 a);
extern void func_801D03EC(s32 a);
extern void func_801D048C(s32 a);

struct demo00Cut1Task4Thread0Act1_Struct {
    u8 pad0[0x8];
    struct demo00Cut1Task4Thread0Act1_Struct *unk8;
};

struct demo00Cut1Task4Thread0Act1_Root {
    u8 pad0[0x24];
    struct demo00Cut1Task4Thread0Act1_Struct *unk24;
};

extern void func_801CEDBC(s32 a);
extern void func_801CEDC8(s32 a);
extern u8 D_801DAD14[];
extern u8 D_801DADE8[];
extern u8 D_801DB130[];

s32 demo00Cut1Task4Thread0Act1(s32 arg0, s32 arg1) {
    gobjCreateChild(((struct demo00Cut1Task4Thread0Act1_Root *)&func_801DAAF0)->unk24, D_801DB130);
    func_801CEDBC(0);
    func_801CEDC8(0);
    gobjCreateChild(((struct demo00Cut1Task4Thread0Act1_Root *)&func_801DAAF0)->unk24->unk8, D_801DAD14);
    gobjCreateChild(((struct demo00Cut1Task4Thread0Act1_Root *)&func_801DAAF0)->unk24->unk8->unk8, D_801DADE8);
    func_801D048C(0);
    func_801D03E0(0);
    func_801D03EC(0);
    gobjCreateChild(((struct demo00Cut1Task4Thread0Act1_Root *)&func_801DAAF0)->unk24->unk8->unk8->unk8, func_801DAEE8 + 0x1C);
    func_801CC530();
    return 2;
}
