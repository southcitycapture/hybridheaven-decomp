#include "context.h"

struct playerInit_StructActor {
    u8 pad[0x35];
    u8 unk35;
    u16 unk36;
};
extern void *func_8013B570(void *, u16, u8, u8, s32);
extern u8 D_801E0960[];
extern void *gobjCreateChild(void *, void *);
void playerModelReady();
void playerInitStartPose();

#define F4 (*(u8 *)((u8 *)&D_801BBBF0 + 0xF4))
#define F7 (*(u8 *)((u8 *)&D_801BBBF0 + 0xF7))
#define C104 (*(u16 *)((u8 *)&D_801BBBF0 + 0x104))

void playerInit(struct playerInit_StructActor *arg0, s32 arg1) {
    s32 state;

    arg0->unk35 = C104;
    C104++;
    if (F7 >= 4) {
        F7 = 0;
    }
    state = F7;
    if (state != 0) {
        if (state == 1) goto c1;
        if (state == 2) goto c2;
        if (state != 3) goto done;
        goto c3;
    }
    arg0->unk36 = F4 ? 0x11C : 0x29;
    goto e1;
c1:
    arg0->unk36 = F4 ? 0x11B : 0x2C;
e1:
    goto e2;
c2:
    arg0->unk36 = F4 ? 0x2D : 0x2D;
e2:
    goto done;
c3:
    arg0->unk36 = F4 ? 0x50 : 0x50;
done:
    func_8013B570(arg0, arg0->unk36, 0, 0, playerModelReady);
    playerInitStartPose((void *)arg0, arg1);
    gobjCreateChild(arg0, D_801E0960);
}
