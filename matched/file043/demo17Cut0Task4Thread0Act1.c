#include "context.h"
typedef struct demo17Cut0Task4Thread0Act6Wait_StructTop {
    u8 pad0[0x8];
    struct demo17Cut0Task4Thread0Act6Wait_StructMid *unk8;
} demo17Cut0Task4Thread0Act6Wait_StructTop;
typedef struct demo17Cut0Task4Thread0Act6Wait_StructMid {
    u8 pad0[0x24];
    struct demo17Cut0Task4Thread0Act6Wait_StructLow *unk24;
} demo17Cut0Task4Thread0Act6Wait_StructMid;
typedef struct demo17Cut0Task4Thread0Act6Wait_StructLow {
    u8 pad0[0x2C];
    struct demo17Cut0Task4Thread0Act6Wait_StructFl *unk2C;
} demo17Cut0Task4Thread0Act6Wait_StructLow;
typedef struct demo17Cut0Task4Thread0Act6Wait_StructFl {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
} demo17Cut0Task4Thread0Act6Wait_StructFl;
typedef struct demo17Cut0Task4Thread1Act5Wait_StructA {
    u8 pad0[0x8];
    struct demo17Cut0Task4Thread0Act6Wait_StructTop *unk8;
} demo17Cut0Task4Thread1Act5Wait_StructA;
typedef struct demo17Cut0Task4Thread1Act5Wait_StructG {
    demo17Cut0Task4Thread1Act5Wait_StructA *unk0;
    u8 pad0[0x20];
} demo17Cut0Task4Thread1Act5Wait_StructG;
extern demo17Cut0Task4Thread1Act5Wait_StructG func_801DAAF0[];

extern void *gobjCreateChild(void *, s32 *);
extern void demoActor2DSetChild(s32 a0);
extern void demoActor2DSetChildVisible(s32 a0);
extern void demoActorsStart(void);
extern u8 func_801DAC30[];
extern u8 gDemoActor2DDesc[];

s32 demo17Cut0Task4Thread0Act1(s32 arg0, s32 arg1) {
    gobjCreateChild((void *)((GObj **)func_801DAAF0)[9], func_801DAC30 + 0x2C);
    demoActor2DSetChild(0);
    demoActor2DSetChildVisible(0);
    gobjCreateChild((void *)((GObj **)func_801DAAF0)[9]->child, gDemoActor2DDesc);
    demoActorsStart();
    return 2;
}
