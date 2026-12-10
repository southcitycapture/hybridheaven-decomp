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
extern void func_801CEDBC(s32 a0);
extern void func_801CEDC8(s32 a0);
extern void func_801CC530(void);
extern u8 func_801DAC30[];
extern u8 D_801DAD14[];

s32 demo17Cut0Task4Thread0Act1(s32 arg0, s32 arg1) {
    gobjCreateChild((void *)((GObj **)func_801DAAF0)[9], func_801DAC30 + 0x2C);
    func_801CEDBC(0);
    func_801CEDC8(0);
    gobjCreateChild((void *)((GObj **)func_801DAAF0)[9]->child, D_801DAD14);
    func_801CC530();
    return 2;
}
