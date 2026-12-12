#include "context.h"

struct demo09ScreenTintInit_Inner {
    u8 pad[0x30];
    s32 unk30;
};

struct demo09ScreenTintInit_Outer {
    u8 pad[0x30];
    struct demo09ScreenTintInit_Inner *unk30;
};

extern s32 D_801DA788;
extern s32 D_801D94A8;
extern s32 D_801D9528;
extern s32 D_801D95A8;
extern s32 dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
s32 mainIsHiRes(void);
s32 gfxIsHiResVariant1(void);
extern void gobjSetMidProc(s32 arg0, void (*arg1)(void));
extern void demo09ScreenTintMain(s32 arg0, void **arg1);

void demo09ScreenTintInit(s32 arg0, struct demo09ScreenTintInit_Outer **arg1) {
    dobjCreate(arg0, &D_801DA788);
    gobjCollectDobjs(arg0);
    if (mainIsHiRes() != 0) {
        if (gfxIsHiResVariant1() != 0) {
            (*arg1)->unk30->unk30 = (s32) &D_801D95A8 | 0x40000000;
        } else {
            (*arg1)->unk30->unk30 = (s32) &D_801D9528 | 0x40000000;
        }
    } else {
        (*arg1)->unk30->unk30 = (s32) &D_801D94A8 | 0x40000000;
    }
    gobjSetMidProc(arg0, demo09ScreenTintMain);
}
