#include "context.h"
extern struct demo13Cut0Task4Thread1Act30Wait_A func_801DAAF0;
struct demo13Cut0Task4Thread1Act30Wait_A { u8 pad0[0x24]; struct demo13Cut0Task4Thread1Act30Wait_B *unk24; };
struct demo13Cut0Task4Thread1Act30Wait_B { u8 pad0[0x8]; struct demo13Cut0Task4Thread1Act30Wait_C *unk8; };
struct demo13Cut0Task4Thread1Act30Wait_C { u8 pad0[0x8]; struct demo13Cut0Task4Thread1Act30Wait_D *unk8; };
struct demo13Cut0Task4Thread1Act30Wait_D { u8 pad0[0x24]; struct demo13Cut0Task4Thread1Act30Wait_E *unk24; };
struct demo13Cut0Task4Thread1Act30Wait_E { u8 pad0[0x2C]; struct demo13Cut0Task4Thread1Act30Wait_F *unk2C; };
struct demo13Cut0Task4Thread1Act30Wait_F { u8 pad0[0x4]; f32 unk4; f32 unk8; f32 unkC; u8 pad10[2]; s16 unk12; };

extern void *gobjCreateChild(void *, s32 *);
extern void demoActorsStart(void);
extern void demo02Actor11BSetPropEnabled(s32 a0);
extern void demo02Actor11BSetPropVisible(s32 a0);
extern u8 func_801DAC30[];
extern u8 gDemo02Actor11BDesc[];

s32 demo13Cut0Task4Thread0Act1(s32 arg0, s32 arg1) {
    gobjCreateChild(func_801DAAF0.unk24, func_801DAC30 + 0x2C);
    demo02Actor11BSetPropEnabled(0);
    demo02Actor11BSetPropVisible(0);
    gobjCreateChild(func_801DAAF0.unk24->unk8, gDemo02Actor11BDesc);
    demoActorsStart();
    return 2;
}
