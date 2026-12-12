#include "context.h"
extern void playerMoveCrawl(void *, s32, void *, u16, s32);
extern s32 D_80010550(s32, void *);
void playerDemoRun(playerDemoPlace_Arg0 *arg0, s32 arg1) {
    playerDemoPlace_S1 *t;
    u16 r;
    t = arg0->unk5C;
    gGameWork.unkE8->unk2C->unk24 = 1.0f;
    gGameWork.unkE0->unk2C->unk12 = 0x1E;
    r = D_80010550(arg1, t);
    playerMoveCrawl(arg0, arg1, t, r, 1);
}
