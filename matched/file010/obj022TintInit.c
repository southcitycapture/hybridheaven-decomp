#include "context.h"
void gobjSetMidProc(void *, s32);                    /* extern */
void dobjSetPriority(s32, s32);
extern void (*gObj022KindSetupProcs[])(void *, s32);

extern void gobjSetPausable(void *);
extern void gobjSaveDobjFlags(void *p);
extern void gobjOverrideDobjDls(void *p, s32 v);
extern s32 obj022GlowSpawn(void *);
extern s32 obj022GetTintDelay(s32 v);
extern u8 D_80216DE0[];
extern s16 D_8021B0C0;
extern void obj022TintDelay();

struct obj022TintInit_Sub {
    u8 pad0[0x24];
    s32 unk24;
    u8 pad28[0xA8 - 0x28];
    s32 unkA8;
    u8 padAC;
    u8 unkAD;
};

struct obj022TintInit_Obj {
    u8 pad0[0xC];
    struct obj022TintInit_Sub *unkC;
    u8 pad10[0x3C - 0x10];
    s16 unk3C;
};

void obj022TintInit(struct obj022TintInit_Obj *arg0, s32 arg1) {
    s32 sp24;

    sp24 = arg0->unkC->unkA8;
    gobjSetPausable(arg0);
    arg0->unkC->unkAD = 1;
    gobjSaveDobjFlags(arg0->unkC);
    dobjSetPriority(arg0->unkC->unk24, 0x800002FE);
    gobjOverrideDobjDls(arg0->unkC, (s32) D_80216DE0 | 0x40000000);
    arg0->unk3C = obj022GetTintDelay(sp24) * 0x1E;
    D_8021B0C0 = -0x800;
    obj022GlowSpawn(sp24);
    gobjSetMidProc(arg0, (s32) obj022TintDelay);
}
