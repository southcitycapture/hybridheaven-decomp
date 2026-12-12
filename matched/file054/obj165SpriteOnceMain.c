#include "common.h"
#define HHCAT2(a, b) a##b
#define HHCAT(a, b) HHCAT2(a, b)
extern void dobjSetSegFromKind(void *, u16, s32, u8, u8);

extern s16 D_802473C4[];
extern void gobjDestroy(void *);
typedef struct obj165SpriteOnceMain_Struct { u8 pad[0x3C]; u16 unk3C; } obj165SpriteOnceMain_Struct;
void obj165SpriteOnceMain(obj165SpriteOnceMain_Struct *arg0, s32 arg1) {
    s32 t = arg0->unk3C;
    s16 v;
    arg0->unk3C++;
    if (t % 2) {
        return;
    }
    v = D_802473C4[t / 2];
    if (v >= 0) {
        dobjSetSegFromKind(arg0, 0x2DD, v, 0, 0);
    } else {
        gobjDestroy(arg0);
    }
}
