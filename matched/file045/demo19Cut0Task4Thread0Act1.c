#include "context.h"
extern struct demo19Cut1Task4Thread0Act1_Root func_801DAAF0;
struct demo19Cut1Task4Thread0Act1_Node {
    u8 pad0[0x8];
    struct demo19Cut1Task4Thread0Act1_Node *unk8;
};
struct demo19Cut1Task4Thread0Act1_Root {
    u8 pad0[0x24];
    struct demo19Cut1Task4Thread0Act1_Node *unk24;
};
extern void *gobjCreateChild(void *, s32 *);
extern void func_801CC530();
extern void func_801CEDBC();
extern void func_801CEDC8();
extern u8 D_801DAD14[];

s32 demo19Cut0Task4Thread0Act1(s32 arg0, s32 arg1) {
    gobjCreateChild(func_801DAAF0.unk24, func_801DAC30 + 0x2C);
    func_801CEDBC(0);
    func_801CEDC8(0);
    gobjCreateChild(func_801DAAF0.unk24->unk8, D_801DAD14);
    func_801CC530();
    return 2;
}
