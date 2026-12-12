#include "common.h"

struct doorType15Idle_Struct {
    u8 pad0[0x36];
    u16 unk36;
    u8 pad1[0x3C];
    s32 unk74;
    u8 pad2[0x18];
    u8 unk90;
};

s32 kindGetAddr(u16, u16);
void objSetSeg9FromKind(void *, s32, s32);
s32 evtFlagTest(s32);
extern u8 D_8018295A[];
extern u8 D_8018295C[];

void doorType15Idle(void *arg0, s32 arg1) {
    struct doorType15Idle_Struct *s = arg0;

    if (evtFlagTest(3) != 0) {
        s->unk74 = kindGetAddr(s->unk36, *(u16 *)(D_8018295A + s->unk90 * 0x14));
        objSetSeg9FromKind(arg0, 0x78, 1);
        return;
    }
    s->unk74 = kindGetAddr(s->unk36, *(u16 *)(D_8018295C + s->unk90 * 0x14));
    objSetSeg9FromKind(arg0, 0x78, 0);
}
