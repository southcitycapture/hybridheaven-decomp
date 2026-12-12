#include "common.h"

extern u8 gDemoTask4Obj[];
typedef struct demo18Cut0Task4Thread1Act47_StructF { u8 pad[4]; f32 unk4; f32 unk8; f32 unkC; } demo18Cut0Task4Thread1Act47_StructF;
typedef struct demo18Cut0Task4Thread1Act47_StructA { u8 pad[0x2C]; demo18Cut0Task4Thread1Act47_StructF *unk2C; } demo18Cut0Task4Thread1Act47_StructA;
typedef struct demo18Cut0Task4Thread1Act47_StructB { u8 pad[0x24]; demo18Cut0Task4Thread1Act47_StructA *unk24; } demo18Cut0Task4Thread1Act47_StructB;
typedef struct demo18Cut0Task4Thread1Act47_StructC { u8 pad[8]; demo18Cut0Task4Thread1Act47_StructB *unk8; } demo18Cut0Task4Thread1Act47_StructC;
typedef struct demo18Cut0Task4Thread1Act47_StructR { u8 pad[8]; demo18Cut0Task4Thread1Act47_StructC *unk8; } demo18Cut0Task4Thread1Act47_StructR;
#define ROOT (*(demo18Cut0Task4Thread1Act47_StructR **)gDemoTask4Obj)
#define CH ROOT->unk8->unk8->unk24->unk2C
extern f32 D_801ECFF8;
extern s32 demoFrameTimerElapsed(s32, s32, s32);
extern void demoFrameTimerStop(s32, s32);
extern s32 demoFrameTimerGet(s32, s32);
s32 demo18Cut0Task4Thread1Act47(s32 arg0, s32 arg1) {
    f32 t;

    t = (f32)(u32)demoFrameTimerGet(4, 1) / 25.0f;
    CH->unk4 = 3.40000916f * t + (-134.300003f);
    CH->unk8 = ((-18.7000008f) - D_801ECFF8) * t + D_801ECFF8;
    CH->unkC = (-1.80000114f) * t + 31.2000008f;
    if (demoFrameTimerElapsed(4, 1, 0x19) != 0) {
        demoFrameTimerStop(4, 1);
        return 0x30;
    }
    return 0x2F;
}
