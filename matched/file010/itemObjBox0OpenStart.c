#include "context.h"

extern f32 D_80219610;

struct itemObjBox0OpenStart_Struct {
    u8 pad0[0xA2];
    u16 unkA2;
    u8 pad1[0xAC - 0xA4];
    f32 unkAC;
};

void itemObjBox0OpenStart(struct itemObjBox0OpenStart_Struct *arg0) {
    arg0->unkAC = 0.400000006f;
    arg0->unkA2 = 0;
}
