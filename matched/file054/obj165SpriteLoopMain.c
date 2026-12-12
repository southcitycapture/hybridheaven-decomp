#include "context.h"

struct obj165SpriteLoopMain_Struct {
    u8 pad[0x3C];
    u16 unk3C;
};

extern void dobjSetSegFromKind(void *, u16, s32, u8, u8);
extern s16 D_802473F0[];

void obj165SpriteLoopMain(void *arg0, s32 arg1) {
    struct obj165SpriteLoopMain_Struct *s;
    s32 temp_v1;

    s = arg0;
    temp_v1 = s->unk3C++;
    dobjSetSegFromKind(arg0, 0x2DD, D_802473F0[temp_v1 % 8], 0, 0);
}
