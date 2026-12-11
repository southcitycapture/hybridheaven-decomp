#include "common.h"
#define CAT2(a, b) a##b
#define CAT(a, b) CAT2(a, b)
extern void gobjSetMidProc(void *, void *);
void a05DemoPlayerAct1(s32 arg0, s32 arg1);


struct a05DemoDelay_StructB {
    u8 pad[0x12];
    s16 unk12;
};
struct a05DemoDelay_StructA {
    u8 pad[0x30];
    struct a05DemoDelay_StructB *unk30;
};
struct a05DemoDelay_StructC {
    u8 pad[0x3C];
    u16 unk3C;
    u8 pad2[0x5E];
    u16 unk9C;
};

void a05DemoDelay(struct a05DemoDelay_StructC *arg0, struct a05DemoDelay_StructA **arg1) {
    arg0->unk9C = (s16)(arg0->unk9C + 0x2D) & 0x1FFF;
    (*arg1)->unk30->unk12 = arg0->unk9C;
    if (arg0->unk3C++ >= 0x5A) {
        gobjSetMidProc(arg0, a05DemoPlayerAct1);
    }
}
