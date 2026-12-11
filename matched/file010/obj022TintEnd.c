#include "common.h"

struct obj022TintEnd_StructInner {
    u8 pad0[0x24];
    s32 unk24;
    u8 pad1[0xA8 - 0x28];
    s32 unkA8;
    u8 unkAC;
    u8 unkAD;
};

struct obj022TintEnd_StructOuter {
    u8 pad0[0xC];
    struct obj022TintEnd_StructInner *unkC;
};

void gobjDestroy(void *);
void dobjSetPriority(s32, s32);
void gobjRestoreDobjDls(void *);
extern s32 obj022GlowStop(void *);

void obj022TintEnd(struct obj022TintEnd_StructOuter *arg0, s32 arg1) {
    obj022GlowStop(arg0->unkC->unkA8);
    dobjSetPriority(arg0->unkC->unk24, 0x80000900);
    gobjRestoreDobjDls(arg0->unkC);
    arg0->unkC->unkAD = 0;
    gobjDestroy(arg0);
}
