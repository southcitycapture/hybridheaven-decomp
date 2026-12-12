#include "common.h"
extern void (*gObj022KindSetupProcs[])(void *, s32);
extern void gobjSetMidProc(void *, void *);
extern void battleCmdCancel(void *, s32);


struct battleCmdCButtonTechListCancelFade_Node {
    u8 pad0[0x10];
    struct battleCmdCButtonTechListCancelFade_Node *unk10;
    u8 pad14[0x30 - 0x14];
    struct battleCmdCButtonTechListCancelFade_Sub *unk30;
};
struct battleCmdCButtonTechListCancelFade_Sub {
    u8 pad0[0xB];
    u8 unkB;
};
struct battleCmdCButtonTechListCancelFade_Obj {
    u8 pad0[0x24];
    struct battleCmdCButtonTechListCancelFade_Node *unk24;
    u8 pad28[0x98 - 0x28];
    u8 *unk98;
};
extern void D_8023A9D8();
extern void D_8023B3CC(s32);
extern void D_80147D60();

#define arg0 ((struct battleCmdCButtonTechListCancelFade_Obj *)argp)
void battleCmdCButtonTechListCancelFade(void *argp, s32 arg1) {
    u8 *a3;
    s16 t;
    struct battleCmdCButtonTechListCancelFade_Node *p;

    p = arg0->unk24;
    a3 = arg0->unk98;
    if (arg0->unk24 != NULL) {
        t = arg0->unk24->unk30->unkB;
    }
    t = t - 0x19;
    if (t > 0) {
        arg1 = (u32)t;
        D_8023A9D8(t & 0xFF, t, arg1, a3);
        D_8023B3CC(t & 0xFF);
        while (p != NULL) {
            if (t < p->unk30->unkB) {
                p->unk30->unkB = arg1;
            }
            p = p->unk10;
        }
    } else {
        D_80147D60(8, t, arg0, a3);
        *(s16 *)(a3 + 0x44) = 0xA;
        gobjSetMidProc(arg0, battleCmdCancel);
    }
}
#undef arg0
