#include "context.h"

typedef struct battleShotFadeOut_Struct {
    u8 pad0[0x4C];
    u16 unk4C;
    u16 unk4E;
    u8 pad1[0x6C - 0x50];
    s32 unk6C;
    f32 unk70;
    f32 unk74;
    u8 pad2[0x7C - 0x78];
    u8 unk7C;
    u8 pad3[0x80 - 0x7D];
    f32 unk80;
    f32 unk84;
    f32 unk88;
    u8 pad4[0x90 - 0x8C];
    void *unk90;
} battleShotFadeOut_Struct;

extern s32 gobjCollectDobjs(void *);
extern void battleShotMissPos(f32 *, void *, void *, s32, f32, f32);
extern u8 gProcDobjs[];

void battleShotFadeOut(battleShotFadeOut_Struct *arg0, s32 arg1) {
    f32 sp2C[3];
    extern void gobjDestroy();

    if (arg0->unk4C >= arg0->unk4E) {
        if ((void *) arg0 == (void *) gBattleFxObj) {
            gBattleFxObj = 0;
        }
        gobjDestroy(arg0);
        return;
    }
    if (!arg0->unk7C) {
        gobjCollectDobjs(arg0->unk90);
        battleShotMissPos(sp2C, arg0->unk90, gProcDobjs, arg0->unk6C, arg0->unk70, arg0->unk74);
        gobjCollectDobjs(arg0);
        arg0->unk80 = sp2C[0];
        arg0->unk84 = sp2C[1];
        arg0->unk88 = sp2C[2];
    }
}
