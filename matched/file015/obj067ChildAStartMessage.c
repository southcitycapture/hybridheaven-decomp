#include "context.h"

struct obj067ChildAStartMessage_Struct {
    u8 pad[0x90];
    u16 unk90;
};

extern s32 func_8015115C(void *, void *);
extern void obj067ChildAMessage2();
extern u8 D_802545D4[];
extern u8 D_8025422C[];

void obj067ChildAStartMessage(struct obj067ChildAStartMessage_Struct *arg0, s32 arg1) {
    if (arg0->unk90++ >= 0x1C) {
        func_800179B0(D_802545D4);
        func_8015115C(D_8025A2E4, D_8025422C);
        arg0->unk90 = 0;
        gobjSetMidProc(arg0, obj067ChildAMessage2);
    }
}
