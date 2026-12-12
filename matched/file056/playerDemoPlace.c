#include "context.h"

typedef struct {
    u8 pad0[0x40];
    f32 unk40;
    f32 unk44;
    f32 unk48;
} playerDemoPlace_DC;

typedef struct {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x2];
    s16 unk12;
} playerDemoPlace_E0S;

typedef struct {
    u8 pad0[0x24];
    f32 unk24;
} playerDemoPlace_E8S;

typedef struct {
    u8 pad0[0x2C];
    playerDemoPlace_E0S *unk2C;
} playerDemoPlace_E0;

typedef struct {
    u8 pad0[0x2C];
    playerDemoPlace_E8S *unk2C;
} playerDemoPlace_E8;

typedef struct {
    u8 pad0[0xDC];
    playerDemoPlace_DC *unkDC;
    playerDemoPlace_E0 *unkE0;
    u8 padE4[4];
    playerDemoPlace_E8 *unkE8;
    u8 padEC[0xEF0 - 0xEC];
    u16 unkEF0;
} playerDemoPlace_Glob;

extern playerDemoPlace_Glob gGameWork;
extern f32 D_80389900;

typedef struct {
    s32 unk0;
    s16 unk4;
    s16 unk6;
    f32 unk8;
} playerDemoPlace_Arg;

typedef struct {
    u8 pad0[0x1C];
    playerDemoPlace_Arg unk1C;
} playerDemoPlace_S1;

typedef struct {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x54 - 0x30];
    s32 unk54;
    u8 pad58[0x5C - 0x58];
    playerDemoPlace_S1 *unk5C;
} playerDemoPlace_Arg0;

extern void humanoidSetBodyMotion(s32, playerDemoPlace_Arg);
extern void func_801C4A5C(void *, s32);
extern u16 motionPlay(u32 **, void *);
extern void gobjSetMidProc(s32, void (*)(void));
extern void playerDemoRun();

void playerDemoPlace(playerDemoPlace_Arg0 *arg0, s32 arg1) {
    playerDemoPlace_S1 *s1;

    arg0->unk2C |= 0xE0;
    s1 = arg0->unk5C;
    gGameWork.unkE0->unk2C->unk4 = 34.0f;
    gGameWork.unkE0->unk2C->unk8 = 0.200000003f;
    gGameWork.unkE0->unk2C->unkC = 308.0f;
    gGameWork.unkDC->unk40 = gGameWork.unkDC->unk44 =
        gGameWork.unkDC->unk48 = 0.0f;
    s1->unk1C.unk0 = 0x01680015;
    s1->unk1C.unk4 = 0;
    s1->unk1C.unk6 = 0;
    s1->unk1C.unk8 = 1.0f;
    humanoidSetBodyMotion(arg1, s1->unk1C);
    gGameWork.unkEF0 = gGameWork.unkEF0 & 0xFEFF;
    gGameWork.unkE0->unk2C->unk12 = 0x1E;
    arg0->unk54 = 0x181;
    func_801C4A5C(arg0, 0);
    motionPlay(arg1, s1);
    gGameWork.unkE8->unk2C->unk24 = 1.0f;
    gobjSetMidProc(arg0, playerDemoRun);
}
